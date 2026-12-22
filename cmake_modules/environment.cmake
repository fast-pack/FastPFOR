include(CheckCXXCompilerFlag)

if (CMAKE_SYSTEM_PROCESSOR MATCHES "^(arm64|aarch64|ARM64)$")
    set(SUPPORT_NEON ON)
endif ()

# Check if the Visual Studio build is targeting 64-bit ARM
if (CMAKE_GENERATOR_PLATFORM MATCHES "^(ARM64|arm64)$")
    set(SUPPORT_NEON ON)
endif ()