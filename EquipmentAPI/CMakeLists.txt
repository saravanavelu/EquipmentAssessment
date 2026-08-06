add_library(EquipmentAPI SHARED
    EquipmentAPI.cpp
    EquipmentAPI.h
    MQTTClient.h
    MQTTClient.cpp
)

target_include_directories(EquipmentAPI
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}
        ${PROJECT_SOURCE_DIR}/EquipmentCore
        C:/msys64/mingw64/include
)

target_link_directories(EquipmentAPI PRIVATE
    C:/msys64/mingw64/lib
)

target_compile_features(EquipmentAPI
    PUBLIC
        cxx_std_17
)

set_target_properties(EquipmentAPI PROPERTIES
    OUTPUT_NAME "EquipmentAPI"
)

target_link_libraries(EquipmentAPI
    PRIVATE
        EquipmentCore
        mosquitto
)