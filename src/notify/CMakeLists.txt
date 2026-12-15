
add_library(Notify STATIC)

add_library(CtrlC::Notify ALIAS Notify)

target_compile_features(Notify PUBLIC cxx_std_23)

if (UNIX)
    find_package(PkgConfig REQUIRED)
    pkg_check_modules(SYSTEMD REQUIRED IMPORTED_TARGET libsystemd)

    target_sources(Notify PRIVATE Posix.cpp)
    target_link_libraries(Notify PRIVATE PkgConfig::SYSTEMD)
else ()
    message("Unsupported platform")
endif ()

target_include_directories(Notify
    PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)
