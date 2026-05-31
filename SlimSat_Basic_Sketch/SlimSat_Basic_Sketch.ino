#include <Adafruit_TinyUSB.h> // for Serial

void setup() {
	// Put your setup code here, to run once:
	
    // Initialize serial communication:
    Serial.begin(115200);
    while (!Serial) {
		delay(10);   
	}

	Serial.println(" ~ Running Setup ...");

	return;
}


void loop() {  
	// Put your main code here, to run repeatedly:
	Serial.println(" ~ Looping ...");

	delay(1000);

	return;
}