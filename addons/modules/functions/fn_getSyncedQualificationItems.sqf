params ["_syncedObjects"];

private _items = [];

{
    private _obj = _x;
    private _type = typeOf _obj;

    if ([_type] call GSRA_fnc_isRegisteredQualModule) then {
        private _qualData = [_type] call GSRA_fnc_getQualificationRoleData;

        if (_qualData isNotEqualTo []) then {
            _items append (_qualData param [1, []]);
        };
    };
} forEach _syncedObjects;

_items = _items arrayIntersect _items;
_items = _items select { [_x] call GSRA_fnc_isValidItemClass };

_items
