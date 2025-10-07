#include "main.h"
#include "io.h"



void io_initialize(void)
{
    pinMode(RFM69_RST,OUTPUT);
    pinMode(PIN_LED_ONBOARD, OUTPUT);
    digitalWrite(PIN_LED_ONBOARD, LOW);


}


