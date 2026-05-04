class GSRA_Module_Arsenal_Core: GSRA_Arsenal_Module_Base
{
    scope = 2;
    displayName = "Arsenal Core";
    icon = "z\GSRA\addons\modules\data\arsenal_core_ca.paa";
    function = "GSRA_fnc_moduleCore";
    class Attributes: AttributesBase
    {
        class Debug: Checkbox
        {
            property = "GSRA_ArsenalCore_Debug";
            displayName = "Debug";
            tooltip = "Enable system chat debug.";
            typeName = "BOOL";
            defaultValue = "false";
            expression = "_this setVariable ['GSRA_debug', _value, true];";
        };
        class AllowDefaultAccess: Checkbox
        {
            property = "GSRA_ArsenalCore_AllowDefault";
            displayName = "Allow Default Access";
            tooltip = "If no role matches, use Default Items.";
            typeName = "BOOL";
            defaultValue = "false";
            expression = "_this setVariable ['GSRA_allowDefaultAccess', _value, true];";
        };
        class DefaultItems: Edit
        {
            property = "GSRA_ArsenalCore_DefaultItems";
            displayName = "Default Items";
            tooltip = "Array of classnames. Example: [""ACE_EarPlugs"",""ItemMap""]";
            typeName = "STRING";
            defaultValue = "'[]'";
            expression = "_this setVariable ['GSRA_defaultItemsRaw', _value, true];";
        };
        class ModuleDescription: ModuleDescription {};
    };
    class ModuleDescription: ModuleDescription
    {
        description = "Required. Reads all placed Arsenal modules and builds the system.";
    };
};

class GSRA_Module_Arsenal_Unit: GSRA_Arsenal_Module_Base
{
    scope = 2;
    displayName = "Arsenal Units";
    icon = "z\GSRA\addons\modules\data\arsenal_units_ca.paa";
    class Attributes: AttributesBase
    {
        class RoleName: Edit
        {
            property = "GSRA_ArsenalUnit_RoleName";
            displayName = "Role Name";
            tooltip = "Optional override role name.";
            typeName = "STRING";
            defaultValue = """";
            expression = "_this setVariable ['GSRA_roleName', _value, true];";
        };
        class ExtraItems: Edit
        {
            property = "GSRA_ArsenalUnit_ExtraItems";
            displayName = "Extra Items";
            tooltip = "Array of classnames. Example: [""ACE_CableTie"",""ToolKit""]";
            typeName = "STRING";
            defaultValue = "'[]'";
            expression = "_this setVariable ['GSRA_extraItemsRaw', _value, true];";
        };
        class CleanupMode: Combo
        {
            property = "GSRA_ArsenalUnit_CleanupMode";
            displayName = "Template Unit Cleanup";
            tooltip = "What to do with synced template unit(s) after reading.";
            typeName = "NUMBER";
            defaultValue = "1";
            expression = "_this setVariable ['GSRA_unitCleanupMode', _value, true];";
            class Values
            {
                class None   { name = "None"; value = 0; };
                class Hide   { name = "Hide"; value = 1; };
                class Delete { name = "Delete"; value = 2; };
            };
        };
        class ModuleDescription: ModuleDescription {};
    };
    class ModuleDescription: ModuleDescription
    {
        description = "Sync template unit(s). Optional: sync cargo crates for extra whitelisted items for that role.";
        sync[] = { "AnyPerson", "AnyVehicle" };
    };
};

class GSRA_Module_Arsenal_CommonItems: GSRA_Arsenal_Module_Base
{
    scope = 2;
    displayName = "Common Items";
    icon = "z\GSRA\addons\modules\data\arsenal_common_ca.paa";
    class Attributes: AttributesBase
    {
        class Items: Edit
        {
            property = "GSRA_CommonItems_Items";
            displayName = "Common Items";
            tooltip = "Array of classnames shared to all roles.";
            typeName = "STRING";
            defaultValue = "'[]'";
            expression = "_this setVariable ['GSRA_commonItemsRaw', _value, true];";
        };
        class CleanupMode: Combo
        {
            property = "GSRA_CommonItems_CleanupMode";
            displayName = "Helper Object Cleanup";
            tooltip = "What to do with synced helper objects after reading their cargo.";
            typeName = "NUMBER";
            defaultValue = "1";
            expression = "_this setVariable ['GSRA_commonCleanupMode', _value, true];";
            class Values
            {
                class None   { name = "None"; value = 0; };
                class Hide   { name = "Hide"; value = 1; };
                class Delete { name = "Delete"; value = 2; };
            };
        };
        class ModuleDescription: ModuleDescription {};
    };
    class ModuleDescription: ModuleDescription
    {
        description = "Optional. Sync cargo crates and fill the inventory with the common items to be shared across all roles.";
        sync[] = { "AnyVehicle", "AnyPerson" };
    };
};
class GSRA_Module_Arsenal_Boxes: GSRA_Arsenal_Module_Base
{
    scope = 2;
    displayName = "Arsenal Boxes";
    icon = "z\GSRA\addons\modules\data\arsenal_boxes_ca.paa";
    class Attributes: AttributesBase
    {
        class ModuleDescription: ModuleDescription {};
    };
    class ModuleDescription: ModuleDescription
    {
        description = "Sync all arsenal boxes or objects to this module. These objects will be registered as role-based ACE arsenals.";
        sync[] = { "AnyVehicle" };
    };
};
