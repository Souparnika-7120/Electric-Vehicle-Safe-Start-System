const int acceleratorPin = A0;  
const int ignitionPin = 2;  
const int brakePin = 3;  
const int relayPin = 7;  
const int neutralPin = 4;  
const int timerPin = 6;  
const int hv = 5;  
const int hvcharge = 10;  
const int powerIndicatorPin = 8;  
const int groundcontrolPin = 9;  
bool start = false;  
bool relayState = false;  
bool brakePressed = false;  
bool brakeBeforeIgnition = false;  
bool relayOn = false;  
bool neutralPressed = false;  
bool hvConnected = false;  
bool hvchargeConnected = false;  
bool timerState = false;  
unsigned long timerStart = 0;  
bool relayActivated = false;  
bool swtch;  
bool cont;  
bool ignitionState = false;  
bool lastIgnitionButtonState = HIGH;  
bool ignitionButtonState;  
void setup() {  
31 
swtch = true;  
cont = true;  
pinMode(acceleratorPin, INPUT);  
pinMode(ignitionPin, INPUT);  
pinMode(brakePin, INPUT_PULLUP);  
pinMode(relayPin, OUTPUT);  
pinMode(neutralPin, INPUT_PULLUP);  
pinMode(timerPin, OUTPUT);  
pinMode(groundcontrolPin, OUTPUT);  
pinMode(hv, INPUT_PULLUP);  
pinMode(hvcharge, INPUT_PULLUP);  
pinMode(powerIndicatorPin, OUTPUT);  
digitalWrite(relayPin, relayState);  
digitalWrite(timerPin, timerState);  
digitalWrite(powerIndicatorPin, HIGH);  
digitalWrite(groundcontrolPin, HIGH);  
Serial.begin(9600);  
}  
void loop() {  
Serial.print("condition  ");  
Serial.print(cont);  
while (cont == true) {  
int acceleratorValue = analogRead(acceleratorPin);  
bool acceleratorPressed = acceleratorValue >= 300;  
ignitionButtonState = digitalRead(ignitionPin);  
if (ignitionButtonState == LOW && lastIgnitionButtonState == HIGH) {  
ignitionState = !ignitionState;  
delay(200);  
}  
32 
lastIgnitionButtonState = ignitionButtonState;  
bool ignitionPressed = ignitionState;  
if (digitalRead(brakePin) == LOW) {  
brakePressed = true;  
if (ignitionPressed) {  
brakeBeforeIgnition = true;  
}  
} else {  
brakePressed = false;  
brakeBeforeIgnition = false;  
}  
if (digitalRead(neutralPin) == LOW) {  
neutralPressed = true;  
} else {  
neutralPressed = false;  
}  
if (digitalRead(hv) == LOW) {  
hvConnected = true;  
} else {  
hvConnected = false;  
}  
if (digitalRead(hvcharge) == LOW) {  
hvchargeConnected = true;  
} else {  
hvchargeConnected = false;  
}  
33 
if (brakeBeforeIgnition && ignitionPressed && !acceleratorPressed && neutralPressed 
&& hvConnected  
&& hvchargeConnected && !relayActivated) {  
relayState = true;  
if (!relayActivated) {  
timerStart = millis();  
relayActivated = true;  
start = true;  
digitalWrite(powerIndicatorPin, LOW);  
digitalWrite(groundcontrolPin, LOW);  
}  
} else {  
relayState = relayOn;  
}  
if (relayActivated && millis() - timerStart >= 1000) {  
timerState = false;  
} else {  
timerState = relayActivated;  
}  
digitalWrite(relayPin, relayState);  
digitalWrite(timerPin, timerState);  
relayOn = relayState;  
Serial.print("START: ");  
Serial.print(start);  
Serial.print("Brake: ");  
34 
Serial.print(brakePressed);  
Serial.print(" | Ignition: ");  
Serial.print(ignitionPressed);  
Serial.print(" | Accelerator: ");  
Serial.print(acceleratorPressed);  
Serial.print(" | HV: ");  
Serial.print(hvConnected);  
Serial.print(" | HVcharge: ");  
Serial.print(hvchargeConnected);  
Serial.print(" | Neutral: ");  
Serial.print(neutralPressed);  
Serial.print(" | Relay: ");  
Serial.print(relayState);  
Serial.print(" | Timer: ");  
Serial.println(timerState); 
if (start == true && ignitionPressed == LOW && relayState == true) {  
cont = false;  
relayState = false;  
relayOn = false;  
digitalWrite(relayPin, relayState);  
}  
if (brakePressed == false && ignitionPressed == true && start == false) {  
cont = false;  
break;  
}  
if (neutralPressed == false && ignitionPressed == true && start == false) {  
cont = false;  
break;  
}  
if (hvConnected == false && ignitionPressed == true && start == false) {  
cont = false;  
35 
break;  
}  
if (!hvchargeConnected == false && ignitionPressed == true && start == false) {  
cont = false;  
break;  
}  
delay(100);  
}  
} 
