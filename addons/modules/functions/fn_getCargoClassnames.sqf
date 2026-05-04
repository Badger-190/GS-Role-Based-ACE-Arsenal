params ["_container"];

private _items = [];

if (isNull _container) exitWith { _items };

_items append ((getWeaponCargo _container) param [0, []]);
_items append ((getMagazineCargo _container) param [0, []]);
_items append ((getItemCargo _container) param [0, []]);
_items append ((getBackpackCargo _container) param [0, []]);

_items = _items arrayIntersect _items;

_items
