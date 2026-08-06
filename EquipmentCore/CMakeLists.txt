add_library(EquipmentCore SHARED
    EquipmentManager.cpp
    EquipmentManager.h
    Equipment.cpp
    Equipment.h
)

target_include_directories(EquipmentCore
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
)

target_compile_features(EquipmentCore
    PUBLIC
        cxx_std_17
)

set_target_properties(EquipmentCore PROPERTIES
    OUTPUT_NAME "EquipmentCore"
)