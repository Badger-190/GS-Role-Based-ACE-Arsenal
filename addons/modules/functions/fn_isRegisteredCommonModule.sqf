params ["_moduleType"];

private _cfgRoot = configFile >> "CfgGSRAArsenalCommon";
private _found = false;

for "_i" from 0 to ((count _cfgRoot) - 1) do {
    private _entry = _cfgRoot select _i;
    if (!isClass _entry) then { continue };

    if (getText (_entry >> "moduleClass") isEqualTo _moduleType) exitWith {
        _found = true;
    };
};

_found
