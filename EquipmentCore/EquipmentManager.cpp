#include "equipmentmanager.h"

#include <iostream>

using namespace std;

EquipmentManager::EquipmentManager()
{

}

void EquipmentManager::setEquipmentNo(const std::string& equipmentNo)
{
    m_equipment.setEquipmentNo(equipmentNo);
}

void EquipmentManager::setEquipmentContractInfo(const std::string& contractInfo)
{
    m_equipment.setContractInfo(contractInfo);
}

void EquipmentManager::setEquipmentFailureInfo(const std::string& failureInfo)
{
    m_equipment.setFailureInfo(failureInfo);
}

std::string EquipmentManager::getEquipmentNo() const
{
    return m_equipment.getEquipmentNo();
}

std::string EquipmentManager::getEquipmentContractInfo() const
{
    return m_equipment.getContractInfo();
}

std::string EquipmentManager::getEquipmentFailureInfo() const
{
    return m_equipment.getFailureInfo();
}

void EquipmentManager::saveEquipment()
{
    m_equipmentDatabase[m_equipment.getEquipmentNo()] = m_equipment;
}

bool EquipmentManager::fetchEquipment(const std::string &equipmentNo)
{
    auto it = m_equipmentDatabase.find(equipmentNo);

    if(it == m_equipmentDatabase.end())
        return false;

    m_equipment = it->second;

    return true;
}