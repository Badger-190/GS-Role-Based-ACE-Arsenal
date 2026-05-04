#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        units[] = {
                "GSRA_Module_DAU_SquadLeader",
                "GSRA_Module_DAU_TeamLeader",
                "GSRA_Module_DAU_Rifleman",
                "GSRA_Module_DAU_UAVOperator",
                "GSRA_Module_DAU_Pilot",
                "GSRA_Module_DAU_HelicopterPilot",
                "GSRA_Module_Qual_ExplosivesSpecialist",
                "GSRA_Module_Qual_Grenadier",
                "GSRA_Module_Qual_Marksman",
                "GSRA_Module_COM_Medical"
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {};
        author = AUTHOR;
    };
};

class CfgFactionClasses
{
    class GSRA_DAU_Modules
    {
        displayName = "[GSRA] DAU Modules";
        priority = 2;
        side = 7;
    };
    class GSRA_Qual_Modules
    {
        displayName = "[GSRA] Qual Modules";
        priority = 2;
        side = 7;
    };
    class GSRA_Common_Modules
    {
        displayName = "[GSRA] Common Modules";
        priority = 2;
        side = 7;
    };
};

class CfgVehicles
{
    class GSRA_Module_Base;
    class AttributesBase;
    class ModuleDescription;

    // Dedicated Arsenal Unit Modules
    MACRO_ARS_MEMBER(SquadLeader)
    MACRO_ARS_MEMBER(TeamLeader)
    MACRO_ARS_MEMBER(Rifleman)
    MACRO_ARS_MEMBER(UAVOperator)
    MACRO_ARS_MEMBER(Pilot)
    MACRO_ARS_MEMBER(HelicopterPilot)

    // Qualification Modules
    MACRO_ARS_QUAL(ExplosivesSpecialist)
    MACRO_ARS_QUAL(Grenadier)
    MACRO_ARS_QUAL(Marksman)

    // Common Preset Modules
    MACRO_ARS_COMMON(Medical)
};

class CfgGSRAArsenalDAU
{
    class Default;

    class Squad_Leader: Default
    {
        displayName = "Squad Leader";
        moduleClass = "GSRA_Module_DAU_SquadLeader";
        unitClassnames[] = { "B_Soldier_SL_F" };
        items[] = {
            "arifle_MX_Hamr_pointer_F",
            "hgun_P07_F",
            "Binocular",
            "30Rnd_65x39_caseless_mag",
            "30Rnd_65x39_caseless_mag_Tracer",
            "16Rnd_9x21_Mag",
            "HandGrenade",
            "B_IR_Grenade",
            "SmokeShell",
            "SmokeShellGreen",
            "SmokeShellBlue",
            "SmokeShellOrange",
            "Chemlight_green",
            "acc_pointer_IR",
            "optic_Hamr",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_CombatUniform_mcam_vest",
            "V_PlateCarrierGL_rgr",
            "H_HelmetB_desert",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "ItemGPS",
            "NVGoggles"
        };
        function = "";
    };
    class Team_Leader: Default
    {
        displayName = "Team Leader";
        moduleClass = "GSRA_Module_DAU_TeamLeader";
        unitClassnames[] = { "B_Soldier_TL_F" };
        items[] = {
            "arifle_MX_GL_Hamr_pointer_F",
            "hgun_P07_F",
            "Binocular",
            "30Rnd_65x39_caseless_mag",
            "30Rnd_65x39_caseless_mag_Tracer",
            "16Rnd_9x21_Mag",
            "MiniGrenade",
            "1Rnd_HE_Grenade_shell",
            "SmokeShell",
            "SmokeShellGreen",
            "SmokeShellBlue",
            "SmokeShellOrange",
            "Chemlight_green",
            "1Rnd_Smoke_Grenade_shell",
            "1Rnd_SmokeBlue_Grenade_shell",
            "1Rnd_SmokeGreen_Grenade_shell",
            "1Rnd_SmokeOrange_Grenade_shell",
            "acc_pointer_IR",
            "optic_Hamr",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_CombatUniform_mcam_vest",
            "V_PlateCarrierGL_rgr",
            "H_HelmetSpecB",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "ItemGPS",
            "NVGoggles"
        };
        function = "";
    };
    class Rifleman: Default
    {
        displayName = "Rifleman";
        moduleClass = "GSRA_Module_DAU_Rifleman";
        unitClassnames[] = { "B_Soldier_F" };
        items[] = {
            "arifle_MX_ACO_pointer_F",
            "hgun_P07_F",
            "30Rnd_65x39_caseless_mag",
            "16Rnd_9x21_Mag",
            "SmokeShell",
            "SmokeShellGreen",
            "Chemlight_green",
            "HandGrenade",
            "acc_pointer_IR",
            "optic_Aco",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_CombatUniform_mcam",
            "V_PlateCarrier1_rgr",
            "H_HelmetB",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "NVGoggles"
        };
        function = "";
    };
    class UAV_Operator: Default
    {
        displayName = "UAV Operator";
        moduleClass = "GSRA_Module_DAU_UAVOperator";
        unitClassnames[] = { "B_soldier_UAV_F" };
        items[] = {
            "arifle_MX_ACO_pointer_F",
            "hgun_P07_F",
            "30Rnd_65x39_caseless_mag",
            "HandGrenade",
            "16Rnd_9x21_Mag",
            "SmokeShell",
            "SmokeShellGreen",
            "Chemlight_green",
            "acc_pointer_IR",
            "optic_Aco",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_CombatUniform_mcam",
            "V_PlateCarrierSpec_rgr",
            "B_UAV_01_backpack_F",
            "H_HelmetB",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "B_UavTerminal",
            "NVGoggles"
        };
        function = "";
    };
    class Pilot: Default
    {
        displayName = "Pilot";
        moduleClass = "GSRA_Module_DAU_Pilot";
        unitClassnames[] = { "B_Pilot_F" };
        items[] = {
            "SMG_01_Holo_F",
            "30Rnd_45ACP_Mag_SMG_01",
            "SmokeShell",
            "SmokeShellBlue",
            "Chemlight_green",
            "optic_Holosight_smg",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_PilotCoveralls",
            "ACE_NonSteerableParachute",
            "H_PilotHelmetFighter_B",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio"
        };
        function = "";
    };
    class Helicopter_Pilot: Default
    {
        displayName = "Helicopter Pilot";
        moduleClass = "GSRA_Module_DAU_HelicopterPilot";
        unitClassnames[] = { "B_Helipilot_F" };
        items[] = {
            "SMG_01_Holo_F",
            "30Rnd_45ACP_Mag_SMG_01",
            "SmokeShellGreen",
            "Chemlight_green",
            "SmokeShellBlue",
            "SmokeShellOrange",
            "optic_Holosight_smg",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_HeliPilotCoveralls",
            "V_TacVest_blk",
            "H_PilotHelmetHeli_B",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "NVGoggles"
        };
        function = "";
    };
};

class CfgGSRAArsenalQuals
{
    class Default;

    class Explosives_Specialist: Default
    {
        displayName = "Explosives Specialist";
        moduleClass = "GSRA_Module_Qual_ExplosivesSpecialist";
        unitClassnames[] = { "B_soldier_exp_F" };
        items[] = {
            "arifle_MXC_Holo_pointer_F",
            "hgun_P07_F",
            "30Rnd_65x39_caseless_mag",
            "Chemlight_green",
            "16Rnd_9x21_Mag",
            "APERSMine_Range_Mag",
            "HandGrenade",
            "SmokeShell",
            "SmokeShellGreen",
            "APERSBoundingMine_Range_Mag",
            "ClaymoreDirectionalMine_Remote_Mag",
            "SLAMDirectionalMine_Wire_Mag",
            "DemoCharge_Remote_Mag",
            "acc_pointer_IR",
            "optic_Holosight",
            "ACE_Clacker",
            "ACE_DefusalKit",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "MineDetector",
            "U_B_CombatUniform_mcam",
            "V_PlateCarrierGL_rgr",
            "B_Kitbag_rgr_Exp",
            "H_HelmetSpecB",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "NVGoggles"
        };
        function = "";
    };
    class Grenadier: Default
    {
        displayName = "Grenadier";
        moduleClass = "GSRA_Module_Qual_Grenadier";
        unitClassnames[] = { "B_Soldier_GL_F" };
        items[] = {
            "arifle_MX_GL_ACO_F",
            "hgun_P07_F",
            "30Rnd_65x39_caseless_mag",
            "16Rnd_9x21_Mag",
            "1Rnd_HE_Grenade_shell",
            "HandGrenade",
            "MiniGrenade",
            "SmokeShell",
            "SmokeShellGreen",
            "Chemlight_green",
            "1Rnd_Smoke_Grenade_shell",
            "1Rnd_SmokeBlue_Grenade_shell",
            "1Rnd_SmokeGreen_Grenade_shell",
            "1Rnd_SmokeOrange_Grenade_shell",
            "optic_Aco",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_CombatUniform_mcam",
            "V_PlateCarrierGL_rgr",
            "H_HelmetSpecB_blk",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "NVGoggles"
        };
        function = "";
    };
    class Marksman: Default
    {
        displayName = "Marksman";
        moduleClass = "GSRA_Module_Qual_Marksman";
        unitClassnames[] = { "B_soldier_M_F" };
        items[] = {
            "arifle_MXM_Hamr_LP_BI_F",
            "hgun_P07_F",
            "30Rnd_65x39_caseless_mag",
            "16Rnd_9x21_Mag",
            "HandGrenade",
            "SmokeShell",
            "SmokeShellGreen",
            "Chemlight_green",
            "acc_pointer_IR",
            "optic_Hamr",
            "bipod_01_F_snd",
            "ACE_fieldDressing",
            "ACE_packingBandage",
            "ACE_morphine",
            "ACE_tourniquet",
            "U_B_CombatUniform_mcam",
            "V_PlateCarrier1_rgr",
            "H_HelmetB_grass",
            "ItemMap",
            "ItemCompass",
            "ItemWatch",
            "ItemRadio",
            "NVGoggles"
        };
        function = "";
    };
};

class CfgGSRAArsenalCommon
{
    class Default;

    class Medical: Default
    {
        displayName = "Medical";
        moduleClass = "GSRA_Module_COM_Medical";
        items[] = {
            "ACE_painkillers",
            "ACE_adenosine",
            "ACE_fieldDressing",
            "ACE_elasticBandage",
            "ACE_packingBandage",
            "ACE_quikclot",
            "ACE_bloodIV",
            "ACE_bloodIV_250",
            "ACE_bloodIV_500",
            "ACE_bodyBag",
            "ACE_bodyBag_blue",
            "ACE_bodyBag_white",
            "ACE_epinephrine",
            "ACE_morphine",
            "ACE_personalAidKit",
            "ACE_plasmaIV",
            "ACE_plasmaIV_250",
            "ACE_plasmaIV_500",
            "ACE_salineIV",
            "ACE_salineIV_250",
            "ACE_salineIV_500",
            "ACE_splint",
            "ACE_suture",
            "ACE_tourniquet",
            "ACE_surgicalKit",
            "B_Bergen_dgtl_F"
        };
        function = "";
    };
};
