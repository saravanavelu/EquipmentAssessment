#include "EquipmentAPI.h"

#include <iostream>

using namespace std;

EquipmentAPI::EquipmentAPI() {

    m_mqtt.setAPI(this);
    m_mqtt.connect("localhost", 1883);

    m_mqtt.subscribe("equipment/request");
    m_mqtt.startLoop();
}

void EquipmentAPI::setEquipmentNo(const std::string &equipmentNo)
{
    m_manager.setEquipmentNo(equipmentNo);
}

void EquipmentAPI::setEquipmentContractInfo(const std::string &contractInfo)
{
    m_manager.setEquipmentContractInfo(contractInfo);
}

void EquipmentAPI::setEquipmentFailureInfo(const std::string &failureInfo)
{
    m_manager.setEquipmentFailureInfo(failureInfo);
}

std::string EquipmentAPI::getEquipmentNo() const
{
    return m_manager.getEquipmentNo();
}

std::string EquipmentAPI::getEquipmentContractInfo() const
{
    return m_manager.getEquipmentContractInfo();
}

std::string EquipmentAPI::getEquipmentFailureInfo() const
{
    return m_manager.getEquipmentFailureInfo();
}

bool EquipmentAPI::fetchEquipment(const std::string &equipmentNo)
{
    return m_manager.fetchEquipment(equipmentNo);
}

void EquipmentAPI::saveEquipment()
{
    m_manager.saveEquipment();

    std::string msg =
        m_manager.getEquipmentNo() + "," +
        m_manager.getEquipmentContractInfo() + "," +
        m_manager.getEquipmentFailureInfo();

    m_mqtt.publish("equipment/response", msg);
}

void EquipmentAPI::processMQTTRequest(const std::string& equipmentNo)
{
    bool found = m_manager.fetchEquipment(equipmentNo);

    if (!found)
    {
        m_mqtt.publish(
            "equipment/response",
            "Equipment Not Found");

        return;
    }

    std::string response =
        m_manager.getEquipmentNo() + "," +
        m_manager.getEquipmentContractInfo() + "," +
        m_manager.getEquipmentFailureInfo();

    m_mqtt.publish(
        "equipment/response",
        response);
}