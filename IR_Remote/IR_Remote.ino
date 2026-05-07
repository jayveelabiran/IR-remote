#include <IRremote.hpp>

#define IR_RECEIVE_PIN 2  // IR receiver signal pin

void setup() {
  Serial.begin(115200);
  IrReceiver.begin(IR_RECEIVE_PIN, ENABLE_LED_FEEDBACK);
}

void loop() {
  if (IrReceiver.decode()) {
    unsigned long command = IrReceiver.decodedIRData.decodedRawData;

    if (command == 0xF30CBF00) Serial.println("Button 0 pressed");
    else if (command == 0xEF10BF00) Serial.println("Button 1 pressed");
    else if (command == 0xEE11BF00) Serial.println("Button 2 pressed");
    else if (command == 0xED12BF00) Serial.println("Button 3 pressed");
    else if (command == 0xEB14BF00) Serial.println("Button 4 pressed");
    else if (command == 0xEA15BF00) Serial.println("Button 5 pressed");
    else if (command == 0xE916BF00) Serial.println("Button 6 pressed");
    else if (command == 0xE718BF00) Serial.println("Button 7 pressed");
    else if (command == 0xE619BF00) Serial.println("Button 8 pressed");
    else if (command == 0xE51ABF00) Serial.println("Button 9 pressed");
    else if (command == 0xFF00BF00) Serial.println("Power ON/OFF pressed");
    else if (command == 0xFE01BF00) Serial.println("Volume + pressed");
    else if (command == 0xFD02BF00) Serial.println("Function/Stop pressed");
    else if (command == 0xFB04BF00) Serial.println("Backward pressed");
    else if (command == 0xFA05BF00) Serial.println("Play pressed");
    else if (command == 0xF906BF00) Serial.println("Forward pressed");
    else if (command == 0xF708BF00) Serial.println("Down pressed");
    else if (command == 0xF609BF00) Serial.println("Volume - pressed");
    else if (command == 0xF50ABF00) Serial.println("Up pressed");
    else if (command == 0xF20DBF00) Serial.println("EQ pressed");
    else if (command == 0xF10EBF00) Serial.println("ST/REPT pressed");
    else Serial.println("Unknown button");

    IrReceiver.resume();
  }
}