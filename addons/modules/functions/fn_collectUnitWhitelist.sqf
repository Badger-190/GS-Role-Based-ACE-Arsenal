params ["_module", "_unit"];

private _items = [];

if (!isNull _unit) then {
    _items append ([getUnitLoadout _unit] call GSRA_fnc_flattenStrings);
};

private _synced = synchronizedObjects _module;

// synced cargo/helper objects
{
    if (_x isEqualTo _unit) then { continue };

    private _type = typeOf _x;

    if !([_type] call GSRA_fnc_isRegisteredQualModule) then {
        _items append ([_x] call GSRA_fnc_getCargoClassnames);
    };
} forEach _synced;

// synced qualification modules
_items append ([_synced] call GSRA_fnc_getSyncedQualificationItems);

// manual extra items from module attribute
private _extraRaw = _module getVariable ["GSRA_extraItemsRaw", "[]"];
private _extra = [];

try {
    _extra = call compile _extraRaw;
} catch {
    _extra = [];
};

if (_extra isEqualType []) then {
    _items append _extra;
};

_items = _items arrayIntersect _items;
_items = _items select { [_x] call GSRA_fnc_isValidItemClass };

_items
