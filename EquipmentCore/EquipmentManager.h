#ifndef EQUIPMENTMANAGER_H
#define EQUIPMENTMANAGER_H

#include <map>
#include <string>

#include "Equipment.h"

class EquipmentManager
{
public:
    EquipmentManager();

    void setEquipmentNo(const std::string& equipmentNo);
    void setEquipmentContractInfo(const std::string& contractInfo);
    void setEquipmentFailureInfo(const std::string& failureInfo);

    std::string getEquipmentNo() const;
    std::string getEquipmentContractInfo() const;
    std::string getEquipmentFailureInfo() const;

    void saveEquipment();
    bool fetchEquipment(const std::string& equipmentNo);

private:
    Equipment m_equipment;
    std::map<std::string, Equipment> m_equipmentDatabase;

};

#endif // EQUIPMENTMANAGER_H
