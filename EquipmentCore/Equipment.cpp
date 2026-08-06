#include "equipment.h"

#include <iostream>

using namespace std;

Equipment::Equipment() {}

Equipment::Equipment(const std::string &equipmentNo, const std::string &contractInfo, const std::string &failureInfo)
    : m_equipmentNo(equipmentNo)
    , m_contractInfo(contractInfo)
    , m_failureInfo(failureInfo)
{

}

void Equipment::setEquipmentNo(const std::string &equipmentNo)
{
    if (m_equipmentNo == equipmentNo)
        return;

    m_equipmentNo = equipmentNo;
}

void Equipment::setContractInfo(const std::string &contractInfo)
{
    if (m_contractInfo == contractInfo)
        return;

    m_contractInfo = contractInfo;
}

void Equipment::setFailureInfo(const std::string &failureInfo)
{
    if (m_failureInfo == failureInfo)
        return;

    m_failureInfo = failureInfo;
}

std::string Equipment::getEquipmentNo() const
{
    return m_equipmentNo;
}

std::string Equipment::getContractInfo() const
{
    return m_contractInfo;
}

std::string Equipment::getFailureInfo() const
{
    return m_failureInfo;
}
