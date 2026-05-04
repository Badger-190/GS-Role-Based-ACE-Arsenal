params ["_logic", "_units", "_activated"];

if (!isServer) exitWith {};
if (isNull _logic) exitWith {};

private _debug = _logic getVariable ["GSRA_debug", false];
private _allowDefault = _logic getVariable ["GSRA_allowDefaultAccess", false];

private _defaultItemsRaw = _logic getVariable ["GSRA_defaultItemsRaw", "[]"];
private _defaultItems = [];
try {
    _defaultItems = call compile _defaultItemsRaw;
} catch {
    _defaultItems = [];
};

if !(_defaultItems isEqualType []) then {
    _defaultItems = [];
};

private _roleDefinitions = [];
private _commonItems = [];
private _arsenalNetIds = [];

private _unitModules = [];
_unitModules append (allMissionObjects "GSRA_Module_Arsenal_Unit");

{
    private _type = typeOf _x;
    if ([_type] call GSRA_fnc_isRegisteredDAUModule) then {
        _unitModules pushBackUnique _x;
    };
} forEach allMissionObjects "Logic";

private _commonModules = [];
_commonModules append (allMissionObjects "GSRA_Module_Arsenal_CommonItems");

{
    private _type = typeOf _x;
    if ([_type] call GSRA_fnc_isRegisteredCommonModule) then {
        _commonModules pushBackUnique _x;
    };
} forEach allMissionObjects "Logic";
private _boxModules    = allMissionObjects "GSRA_Module_Arsenal_Boxes";

// ==============================
// UNIT MODULES
// ==============================
{
    private _module = _x;
    private _moduleType = typeOf _module;
    private _synced = synchronizedObjects _module;
    private _cargoHelpers = _synced select { !(_x isKindOf "CAManBase") };
    private _templateUnits = _synced select { _x isKindOf "CAManBase" };

    private _roleName = "";
    private _allowedItems = [];
    private _roleClassnames = [];

    switch (true) do {

        // original flexible unit module
        case (_moduleType isEqualTo "GSRA_Module_Arsenal_Unit"): {
            if (_templateUnits isEqualTo []) then {
                if (_debug) then {
                    systemChat format [
                        "GSRA Arsenal: skipped flexible unit module %1 because no template unit was synced.",
                        str _module
                    ];
                };
            } else {
                private _firstUnit = _templateUnits select 0;
                private _unitClass = typeOf _firstUnit;

                _roleName = _module getVariable ["GSRA_roleName", ""];
                if (_roleName isEqualTo "") then {
                    _roleName = getText (configFile >> "CfgVehicles" >> _unitClass >> "displayName");
                };

                _allowedItems = [_module, _firstUnit] call GSRA_fnc_collectUnitWhitelist;
                _roleClassnames = [_unitClass];

                // cleanup for original flexible Arsenal Units module
                private _cleanupMode = _module getVariable ["GSRA_unitCleanupMode", 1];

                {
                    switch (_cleanupMode) do {
                        case 1: {
                            hideObjectGlobal _x;
                            _x enableSimulationGlobal false;
                        };
                        case 2: {
                            deleteVehicle _x;
                        };
                    };
                } forEach _templateUnits;

                {
                    switch (_cleanupMode) do {
                        case 1: {
                            hideObjectGlobal _x;
                            _x enableSimulationGlobal false;
                        };
                        case 2: {
                            deleteVehicle _x;
                        };
                    };
                } forEach _cargoHelpers;
            };
        };

        // dedicated arsenal unit modules
        case ([_moduleType] call GSRA_fnc_isRegisteredDAUModule): {
            private _roleData = [_moduleType] call GSRA_fnc_getDedicatedRoleData;

            if (_roleData isNotEqualTo []) then {
                _roleName = _roleData param [0, ""];
                _roleClassnames = _roleData param [1, []];
                _allowedItems = _roleData param [2, []];

                {
                    private _type = typeOf _x;
                    if !([_type] call GSRA_fnc_isRegisteredQualModule) then {
                        _allowedItems append ([_x] call GSRA_fnc_getCargoClassnames);
                    };
                } forEach _synced;

                _allowedItems append ([_synced] call GSRA_fnc_getSyncedQualificationItems);
            };
        };
    };

    _allowedItems = _allowedItems arrayIntersect _allowedItems;
    _allowedItems = _allowedItems select { [_x] call GSRA_fnc_isValidItemClass };

    _roleClassnames = _roleClassnames arrayIntersect _roleClassnames;
    _roleClassnames = _roleClassnames select { _x isEqualType "" && {_x != ""} };

    if (_roleClassnames isNotEqualTo []) then {
        _roleDefinitions pushBack [
            _roleName,
            _roleClassnames,
            _allowedItems
        ];

        if (_debug) then {
            systemChat format [
                "GSRA Arsenal: built role %1 for %2 with %3 items.",
                _roleName,
                str _roleClassnames,
                count _allowedItems
            ];
        };
    };

} forEach _unitModules;

// ==============================
// COMMON ITEMS MODULES
// ==============================
{
    private _module = _x;
    private _moduleType = typeOf _module;

    switch (true) do {

        // manual common items module
        case (_moduleType isEqualTo "GSRA_Module_Arsenal_CommonItems"): {
            private _synced = synchronizedObjects _module;

            private _raw = _module getVariable ["GSRA_commonItemsRaw", "[]"];
            private _parsed = [];
            try {
                _parsed = call compile _raw;
            } catch {
                _parsed = [];
            };

            if (_parsed isEqualType []) then {
                _commonItems append _parsed;
            };

            {
                _commonItems append ([_x] call GSRA_fnc_getCargoClassnames);
            } forEach _synced;

            private _cleanupMode = _module getVariable ["GSRA_commonCleanupMode", 1];

            {
                switch (_cleanupMode) do {
                    case 1: {
                        hideObjectGlobal _x;
                        _x enableSimulationGlobal false;
                    };
                    case 2: {
                        deleteVehicle _x;
                    };
                };
            } forEach _synced;
        };

        // preset common modules
        case ([_moduleType] call GSRA_fnc_isRegisteredCommonModule): {
            private _commonData = [_moduleType] call GSRA_fnc_getCommonRoleData;

            if (_commonData isNotEqualTo []) then {
                _commonItems append (_commonData param [1, []]);
            };
        };
    };

} forEach _commonModules;

_commonItems = _commonItems arrayIntersect _commonItems;
_commonItems = _commonItems select { [_x] call GSRA_fnc_isValidItemClass };

// ==============================
// ARSENAL BOX MODULES
// ==============================
{
    {
        if (!isNull _x) then {
            _arsenalNetIds pushBackUnique (netId _x);
        };
    } forEach (synchronizedObjects _x);
} forEach _boxModules;

// ==============================
// STORE COMPILED DATA
// ==============================
missionNamespace setVariable ["GSRA_arsenal_debug", _debug, true];
missionNamespace setVariable ["GSRA_arsenal_allowDefault", _allowDefault, true];
missionNamespace setVariable ["GSRA_arsenal_defaultItems", _defaultItems, true];
missionNamespace setVariable ["GSRA_arsenal_commonItems", _commonItems, true];
missionNamespace setVariable ["GSRA_arsenal_roles", _roleDefinitions, true];
missionNamespace setVariable ["GSRA_arsenal_boxes", _arsenalNetIds, true];
missionNamespace setVariable ["GSRA_arsenal_ready", true, true];

publicVariable "GSRA_arsenal_debug";
publicVariable "GSRA_arsenal_allowDefault";
publicVariable "GSRA_arsenal_defaultItems";
publicVariable "GSRA_arsenal_commonItems";
publicVariable "GSRA_arsenal_roles";
publicVariable "GSRA_arsenal_boxes";
publicVariable "GSRA_arsenal_ready";
