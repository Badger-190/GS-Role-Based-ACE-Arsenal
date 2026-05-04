params ["_moduleType"];

private _result = [];
private _cfgRoot = configFile >> "CfgGSRAArsenalDAU";

for "_i" from 0 to ((count _cfgRoot) - 1) do {
    private _entry = _cfgRoot select _i;

    if (!isClass _entry) then {
        continue;
    };

    private _registeredModuleClass = getText (_entry >> "moduleClass");

    if (_registeredModuleClass isEqualTo _moduleType) exitWith {
        private _fncName = getText (_entry >> "function");

        if (_fncName isNotEqualTo "") then {
            private _fnc = missionNamespace getVariable [_fncName, {}];
            _result = call _fnc;
        } else {
            _result = [
                getText (_entry >> "displayName"),
                getArray (_entry >> "unitClassnames"),
                getArray (_entry >> "items")
            ];
        };
    };
};

_result
