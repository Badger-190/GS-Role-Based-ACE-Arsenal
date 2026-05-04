#include "script_component.hpp"
class CfgPatches
{
    class ADDON
    {
        units[] =
        {
            "GSRA_Module_Arsenal_Core", 
            "GSRA_Module_Arsenal_Unit", 
            "GSRA_Module_Arsenal_CommonItems", 
            "GSRA_Module_Arsenal_Boxes",
        };
        weapons[] = {};
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"A3_Modules_F"};
        author = AUTHOR;
    };
};

class CfgFactionClasses
{
    class GSRA_Arsenal_Modules
    {
        displayName = "[GSRA] Arsenal Modules";
        priority = 2;
        side = 7;
    };
};

class CfgFunctions
{
    class GSRA
    {
        class ArsenalModules
        {
            file = "z\GSRA\addons\modules\functions";
            class moduleCore {};
            class moduleStub {};
            class collectUnitWhitelist {};
            class flattenStrings {};
            class isValidItemClass {};
            class getCargoClassnames {};
            class getSyncedQualificationItems {};
            class buildPlayerWhitelist {};
            class applyRoleArsenal {};
            class getDedicatedRoleData {};
            class getQualificationRoleData {};
            class getCommonRoleData {};
            class isRegisteredDAUModule {};
            class isRegisteredQualModule {};
            class isRegisteredCommonModule {};
            class clientInit { postInit = 1; };
        };
    };
};

class CfgVehicles
{
    class Logic;
    class Module_F: Logic
    {
        class AttributesBase
        {
            //class Default;
            class Edit;
            class Combo;
            class Checkbox;
            class ModuleDescription;
        };
        class ModuleDescription
        {
            //class AnyBrain;
            //class AnyVehicle;
            //class AnyPerson;
            //class EmptyDetector;
        };
    };
    
    class GSRA_Module_Base: Module_F
    {
        scope = 0;
        isGlobal = 1;
        isTriggerActivated = 0;
        curatorCanAttach = 1;
        category = "GSRA_Qual_Modules";
        function = "GSRA_fnc_moduleStub";
        functionPriority = 1;
        icon = "\a3\Modules_F_Curator\Data\iconLogic_ca.paa";

        class ModuleDescription: ModuleDescription
        {
            description = "GSRA Arsenal Module";
            sync[] = {};
        };
    };
    class GSRA_Arsenal_Module_Base: Module_F
    {
        scope = 0;
        isGlobal = 1;
        isTriggerActivated = 0;
        curatorCanAttach = 1;
        category = "GSRA_Arsenal_Modules";
        function = "GSRA_fnc_moduleStub";
        functionPriority = 1;
        icon = "\a3\Modules_F_Curator\Data\iconLogic_ca.paa";

        class ModuleDescription: ModuleDescription
        {
            description = "GSRA Arsenal Module";
            sync[] = {};
        };
    };
    // Arsenal
    #include "arsenal.hpp"
};
