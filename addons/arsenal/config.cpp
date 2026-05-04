#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        units[] = {};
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
    // class Module_F;
    // class AttributesBase;
    // class ModuleDescription;

    // Dedicated Arsenal Unit Modules
    //#include "DAU.hpp"

    // Qualification Modules
    //#include "quals.hpp"

    // Common Preset Modules
    //#include "common.hpp"
};

class CfgGSRAArsenalDAU
{
    class Default;

    class Badger: Default
    {
        displayName = "Badger";
        moduleClass = "GSRA_Module_DAU_NAME";
        unitClassnames[] = { "GSRA_Badger" };
        items[] = {};
        function = "";
    };
};

class CfgGSRAArsenalQuals
{
    class Default;

    class AutoRifleman: Default
    {
        displayName = "Auto Rifleman";
        moduleClass = "GSRA_Module_Qual_NAME";
        items[] = {};
        function = "";
    };
};

class CfgGSRAArsenalCommon
{
    class Default;

    class Medical: Default
    {
        displayName = "Medical";
        moduleClass = "GSRA_Module_COM_NAME";
        items[] = {};
        function = "";
    };
};
