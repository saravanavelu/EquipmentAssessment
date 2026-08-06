#include "MQTTClient.h"
#include "EquipmentAPI.h"

#include <iostream>

using namespace std;

MQTTClient::MQTTClient()
    : m_mosq(nullptr),
    m_api(nullptr)
{
    mosquitto_lib_init();

    m_mosq = mosquitto_new(nullptr, true, this);

    mosquitto_connect_callback_set(m_mosq, MQTTClient::onConnect);

    mosquitto_message_callback_set(m_mosq, MQTTClient::onMessage);
}

MQTTClient::~MQTTClient()
{
    stopLoop();
    disconnect();

    if(m_mosq)
    {
        mosquitto_destroy(m_mosq);
    }

    mosquitto_lib_cleanup();
}

bool MQTTClient::connect(const std::string& host, int port)
{
    int rc = mosquitto_connect(m_mosq, host.c_str(), port, 60);

    if(rc != MOSQ_ERR_SUCCESS)
    {
        std::cout<<"Connection Failed"<<std::endl;
        return false;
    }

    cout << "MQTTClient Connected" << endl;

    return true;
}

void MQTTClient::disconnect()
{
    mosquitto_disconnect(m_mosq);
}

bool MQTTClient::publish(const std::string& topic,
                         const std::string& payload)
{
    int rc = mosquitto_publish(
        m_mosq,
        nullptr,
        topic.c_str(),
        payload.length(),
        payload.c_str(),
        0,
        false);

    return rc == MOSQ_ERR_SUCCESS;
}


bool MQTTClient::subscribe(const std::string& topic)
{
    int rc = mosquitto_subscribe(
        m_mosq,
        nullptr,
        topic.c_str(),
        0);

    return rc == MOSQ_ERR_SUCCESS;
}

void MQTTClient::startLoop()
{
    mosquitto_loop_start(m_mosq);
}

void MQTTClient::stopLoop()
{
    mosquitto_loop_stop(m_mosq, true);
}

void MQTTClient::setAPI(EquipmentAPI* api)
{
    m_api = api;
}

void MQTTClient::onConnect(struct mosquitto*,
                           void*,
                           int rc)
{
    if(rc == 0)
    {
        std::cout<<"MQTT Connected"<<std::endl;
    }
    else
    {
        std::cout<<"MQTT Connection Failed"<<std::endl;
    }
}

void MQTTClient::onMessage(struct mosquitto*,
                           void* obj,
                           const struct mosquitto_message* message)
{
    MQTTClient* client = static_cast<MQTTClient*>(obj);

    std::string topic = message->topic;

    std::string payload(static_cast<char*>(message->payload), message->payloadlen);

    std::cout<<"Received Topic : " <<topic<<std::endl;

    std::cout<<"Received Payload : " <<payload<<std::endl;

    if(topic == "equipment/request")
    {
        if(client->m_api)
        {
            client->m_api->processMQTTRequest(payload);
        }
    }
}