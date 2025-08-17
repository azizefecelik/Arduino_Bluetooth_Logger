char input_character;
int green_led = 2;
int yellow_led = 3;
int white_led = 4;
int red_led =5;
void setup() {
  pinMode(green_led,OUTPUT);
  pinMode(yellow_led,OUTPUT);
  pinMode(white_led,OUTPUT);
  pinMode(red_led,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  while(Serial.available() > 0) {
    input_character = Serial.read();
    if(input_character == '0') {
      digitalWrite(red_led,HIGH);
      Serial.println("The red LED turned on");
    }
    else if(input_character == '1') {
      digitalWrite(red_led,LOW);
      Serial.println("The red LED turned off");
    }
    else if(input_character == '2') {
      digitalWrite(yellow_led,HIGH);
      Serial.println("The yellow LED turned on");
    }
    else if(input_character == '3') {
      digitalWrite(yellow_led,LOW);
      Serial.println("The yellow LED turned off");
    }
    else if(input_character == '4') {
      digitalWrite(white_led,HIGH);
      Serial.println("The white LED turned on");
    }
    else if(input_character == '5') {
      digitalWrite(white_led,LOW);
      Serial.println("The white LED turned off");
    }
    else if(input_character == '6') {
      digitalWrite(green_led,HIGH);
      Serial.println("The green LED turned on");
    }
    else if(input_character == '7') {
      digitalWrite(green_led,LOW);
      Serial.println("The green LED turned off");
    }
  }
}
