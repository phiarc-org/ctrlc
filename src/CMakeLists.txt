
option(BUILD_EXIT "Build Exit Module" ON)
option(BUILD_NOTIFY "Build Notify Module" ON)

if (BUILD_EXIT)
    add_subdirectory(exit)
endif ()

if (BUILD_NOTIFY)
    add_subdirectory(notify)
endif ()
