if (!hasInterface) exitWith {};
if !(isClass (configFile >> "CfgPatches" >> "ace_arsenal")) exitWith {};
if (!alive player) exitWith {};

private _debug = missionNamespace getVariable ["GSRA_arsenal_debug", false];
private _boxIds = missionNamespace getVariable ["GSRA_arsenal_boxes", []];
private _allowedItems = [] call GSRA_fnc_buildPlayerWhitelist;

{
    private _box = objectFromNetId _x;
    if (isNull _box) then { continue };

    [_box, true, false] call ace_arsenal_fnc_removeVirtualItems;

    if ((count _allowedItems) > 0) then {
        [_box, _allowedItems, false] call ace_arsenal_fnc_initBox;
    };

    if (_debug) then {
        systemChat format [
            "GSRA Arsenal: applied %1 items to %2 for %3",
            count _allowedItems,
            str _box,
            typeOf player
        ];
    };
} forEach _boxIds;
