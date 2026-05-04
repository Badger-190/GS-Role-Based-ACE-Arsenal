params ["_class"];

if !(_class isEqualType "") exitWith { false };
if (_class isEqualTo "") exitWith { false };

(isClass (configFile >> "CfgWeapons" >> _class))
|| (isClass (configFile >> "CfgMagazines" >> _class))
|| (isClass (configFile >> "CfgVehicles" >> _class))
|| (isClass (configFile >> "CfgGlasses" >> _class))
