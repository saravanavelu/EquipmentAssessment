Equipment Assessment

A C++ application implementing a layered architecture:

• EquipmentCore (Business Logic Shared Library)
• EquipmentAPI (Shared Library Wrapper)
• EquipmentUI (Qt Widgets)
• MQTT Integration using Mosquitto

# Equipment Assessment

## Requirements

- Qt 6.x
- CMake
- MinGW (Windows)
- Mosquitto MQTT

## MQTT Test

Start broker:

mosquitto -v

Subscribe:

mosquitto_sub -h localhost -t equipment/response -v

Publish request:

mosquitto_pub -h localhost -t equipment/request -m "EQ001"


## Design

EquipmentUI
     │
     ▼
EquipmentAPI.dll
     │
     ├── MQTTClient
     ▼
EquipmentCore.dll