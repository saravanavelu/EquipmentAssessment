qt_add_executable(EquipmentUI
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui

)

target_link_libraries(EquipmentUI
    PRIVATE
        EquipmentAPI
        Qt6::Widgets
)