const int LED_PIN = 5;
const int BTN_PIN = 3;

bool ledState = false;


void setup() {
  pinMode(LED_PIN, OUTPUT);
  pinMode(BTN_PIN, INPUT_PULLUP);

}

void loop() {
  if (digitalRead(BTN_PIN) == LOW) {     
    ledState = !ledState;                 
    digitalWrite(LED_PIN, ledState);
    delay(50);                            
    while (digitalRead(BTN_PIN) == LOW);  
    delay(50);                            
  }
}