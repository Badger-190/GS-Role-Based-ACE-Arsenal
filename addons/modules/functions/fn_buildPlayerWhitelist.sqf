private _roles = missionNamespace getVariable ["GSRA_arsenal_roles", []];
private _commonItems = missionNamespace getVariable ["GSRA_arsenal_commonItems", []];
private _defaultItems = missionNamespace getVariable ["GSRA_arsenal_defaultItems", []];
private _allowDefault = missionNamespace getVariable ["GSRA_arsenal_allowDefault", false];

private _unitClass = typeOf player;
private _match = _roles findIf { _unitClass in (_x select 1) };

private _items = [];

if (_match > -1) then {
    _items append ((_roles select _match) select 2);
} else {
    if (_allowDefault) then {
        _items append _defaultItems;
    };
};

_items append _commonItems;

_items = _items arrayIntersect _items;
_items = _items select { [_x] call GSRA_fnc_isValidItemClass };

_items
