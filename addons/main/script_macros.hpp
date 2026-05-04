#define _QUOTE(x) #x
#define QUOTE(x) _QUOTE(x)
#define CAT(a,b) a##b

#define MACRO_ARS_MEMBER(MEMBER) \
class CAT(GSRA_Module_DAU_,MEMBER): GSRA_Module_Base \
{ \
    scope = 2; \
    displayName = QUOTE(DAU - MEMBER); \
    icon = "z\GSRA\addons\modules\data\DAU_ca.paa"; \
    category = "GSRA_DAU_Modules";\
    class Attributes: AttributesBase \
    { \
        class ModuleDescription: ModuleDescription {}; \
    }; \
    class ModuleDescription: ModuleDescription \
    { \
        description = QUOTE(Dedicated Arsenal Unit for MEMBER. Internal role-definition module.); \
        sync[] = { "AnyVehicle", "AnyPerson" }; \
    }; \
};

#define MACRO_ARS_QUAL(QUALIFICATION) \
class CAT(GSRA_Module_Qual_,QUALIFICATION): GSRA_Module_Base\
{\
    scope = 2;\
    displayName = QUOTE(QUAL - QUALIFICATION);\
    icon = "z\GSRA\addons\modules\data\qual_ca.paa";\
    category = "GSRA_Qual_Modules";\
    class Attributes: AttributesBase\
    {\
        class ModuleDescription: ModuleDescription {};\
    };\
    class ModuleDescription: ModuleDescription\
    {\
        description = QUOTE(Qualification module for QUALIFICATION. Sync to Arsenal Units or DAU modules to append prefilled allowed items.);\
        sync[] = {};\
    };\
};

#define MACRO_ARS_COMMON(COMMON) \
class CAT(GSRA_Module_COM_,COMMON): GSRA_Module_Base\
{\
	scope = 2;\
	displayName = QUOTE(COM - COMMON);\
	icon = "z\GSRA\addons\modules\data\arsenal_common_ca.paa";\
    category = "GSRA_Common_Modules";\
	class Attributes: AttributesBase\
	{\
		class ModuleDescription: ModuleDescription {};\
	};\
	class ModuleDescription: ModuleDescription\
	{\
		description = "Common Arsenal preset module";\
		sync[] = {};\
	};\
};
