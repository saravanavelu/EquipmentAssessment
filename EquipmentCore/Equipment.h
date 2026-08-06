#ifndef EQUIPMENT_H
#define EQUIPMENT_H

#include <string>

class Equipment
{
public:
    Equipment();

    Equipment(const std::string& equipmentNo, const std::string& contractInfo, const std::string& failureInfo);

    void setEquipmentNo(const std::string& equipmentNo);
    void setContractInfo(const std::string& contractInfo);
    void setFailureInfo(const std::string& failureInfo);

    std::string getEquipmentNo() const;
    std::string getContractInfo() const;
    std::string getFailureInfo() const;

private:
    std::string m_equipmentNo;
    std::string m_contractInfo;
    std::string m_failureInfo;
};

#endif // EQUIPMENT_H
