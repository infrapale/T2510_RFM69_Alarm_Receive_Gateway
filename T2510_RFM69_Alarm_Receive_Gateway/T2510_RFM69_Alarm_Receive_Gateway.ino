/*
https://github.com/infrapale/T2510_RFM69_Alarm_Receive_Gateway.git

*/

#include <Arduino.h>
#include "main.h"
#ifdef ADAFRUIT_FEATHER_M0
#include <wdt_samd21.h>
#endif
#ifdef PRO_MINI_RFM69
#include "avr_watchdog.h"
#endif
#include "secrets.h"
#include <RH_RF69.h>
#include <VillaAstridCommon.h>
#include "atask.h"
// #include "json.h"
// #include "rfm69.h"
#include "uart.h"
// #include "rfm_receive.h"
// #include "rfm_send.h"
#include "io.h"


void setup() {
    //while (!Serial); // wait until serial console is open, remove if not tethered to computer
    delay(2000);
    Serial.begin(9600);
    Serial.print(F("T2510_RFM69_Alarm_Receive_Gateway")); Serial.print(F(" Compiled: "));
    Serial.print(F(__DATE__)); Serial.print(F(" "));
    Serial.print(F(__TIME__)); Serial.println();


}

void loop() {
  // put your main code here, to run repeatedly:
  if (uart_read_uart()){
      Serial.println("<G1H0:4>");
      delay(5000);
  }
}
