
add_library(Notify STATIC)

add_library(CtrlC::Notify ALIAS Notify)

target_compile_features(Notify PUBLIC cxx_std_23)

if (WIN32)
    target_sources(Notify PRIVATE Windows.cpp)
elseif (UNIX)
    find_package(PkgConfig REQUIRED)
    pkg_check_modules(SYSTEMD REQUIRED IMPORTED_TARGET libsystemd)

    target_sources(Notify PRIVATE Posix.cpp)
    target_link_libraries(Notify PRIVATE PkgConfig::SYSTEMD)
else ()
    message(FATAL_ERROR "Unsupported platform")
endif ()

target_include_directories(Notify
    PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:include>
)
