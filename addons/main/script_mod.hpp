#define MAINPREFIX z
#define PREFIX GSRA

#define AUTHOR "Gunter Severloh, Badger-190"

#include "script_version.hpp"

#define VERSION     MAJOR.MINOR
#define VERSION_STR MAJOR.MINOR.PATCH.BUILD
#define VERSION_AR  MAJOR,MINOR,PATCH,BUILD

#define ADDON GSRA_##COMPONENT

#define SKIP skipWhenMissingDependencies = 1

// MINIMAL required version for the Mod. Components can specify others..
#define REQUIRED_VERSION 2.18

#ifdef COMPONENT_BEAUTIFIED
    #define COMPONENT_NAME QUOTE(GSRA - COMPONENT_BEAUTIFIED)
#else
    #define COMPONENT_NAME QUOTE(GSRA - COMPONENT)
#endif
