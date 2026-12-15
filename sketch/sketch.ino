#include <Norvi.h>

int motorSpeed = 0;
float temperature = 23.5f;
unsigned long lastPublish = 0;

void setup() {
  Norvi.begin(115200);
}

void loop() {
  Norvi.loop();

  if (millis() - lastPublish >= 5000) {
    lastPublish = millis();

    Norvi.publish("count", 42);                       // whole number
    Norvi.publish("flow_rate", 3.8f);                 // decimal
    Norvi.publish("running", true);                   // true/false
    Norvi.publish("status", String("ready"));         // text
    Norvi.publish("room_temp", 23.5f, "C");           // number with unit
    Norvi.publish(String("{\"pressure\":1012,\"alarm\":false}"));  // several at once

    // sent by hand instead of watch
    Norvi.publish("motor_speed", motorSpeed);
    Norvi.publish("temperature", temperature, "C");

    // change the values so you can see them update
    motorSpeed += 10;
    temperature += 0.6f;
  }
}