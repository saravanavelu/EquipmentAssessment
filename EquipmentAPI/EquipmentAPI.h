#ifndef EQUIPMENTAPI_H
#define EQUIPMENTAPI_H

#include <string>

#include "EquipmentManager.h"
#include "MQTTClient.h"

class EquipmentAPI
{
public:
    EquipmentAPI();

    void setEquipmentNo(const std::string& equipmentNo);
    void setEquipmentContractInfo(const std::string& contractInfo);
    void setEquipmentFailureInfo(const std::string& failureInfo);

    std::string getEquipmentNo() const;
    std::string getEquipmentContractInfo() const;
    std::string getEquipmentFailureInfo() const;

    bool fetchEquipment(const std::string& equipmentNo);
    void saveEquipment();

    void processMQTTRequest(const std::string& equipmentNo);

private:
    EquipmentManager m_manager;
    MQTTClient m_mqtt;

};

#endif // EQUIPMENTAPI_H
