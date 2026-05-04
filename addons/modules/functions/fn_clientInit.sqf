if (!hasInterface) exitWith {};

[] spawn {
    waitUntil {
        !isNull player
        && {time > 0}
        && {!isNil "ace_arsenal_fnc_initBox"}
        && {!isNil "ace_arsenal_fnc_removeVirtualItems"}
        && {missionNamespace getVariable ["GSRA_arsenal_ready", false]}
    };

    uiSleep 0.5;
    [] call GSRA_fnc_applyRoleArsenal;
};

addMissionEventHandler ["EntityRespawned", {
    params ["_newUnit", "_oldUnit"];

    if (_newUnit isEqualTo player) then {
        [] spawn {
            waitUntil { !isNull player && {alive player} };
            uiSleep 0.5;
            [] call GSRA_fnc_applyRoleArsenal;
        };
    };
}];
