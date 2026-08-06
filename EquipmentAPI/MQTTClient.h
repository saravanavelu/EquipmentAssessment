#ifndef MQTTCLIENT_H
#define MQTTCLIENT_H

#include <string>
#include <mosquitto.h>

class EquipmentAPI;

class MQTTClient
{
public:
    MQTTClient();
    ~MQTTClient();

    bool connect(const std::string& host = "localhost", int port = 1883);
    void disconnect();

    bool publish(const std::string& topic, const std::string& payload);
    bool subscribe(const std::string& topic);

    void startLoop();
    void stopLoop();

    void setAPI(EquipmentAPI* api);

private:
    struct mosquitto* m_mosq;
    EquipmentAPI* m_api;

    static void onConnect(struct mosquitto* mosq, void* obj, int rc);
    static void onMessage(struct mosquitto* mosq, void* obj, const struct mosquitto_message* message);
};

#endif