params ["_input"];

private _out = [];

{
    if (_x isEqualType "") then {
        if (_x != "") then {
            _out pushBack _x;
        };
    } else {
        if (_x isEqualType []) then {
            _out append ([_x] call GSRA_fnc_flattenStrings);
        };
    };
} forEach _input;

_out
