int LED = 13;
int RED = 2;
int YELLOW = 4;
int GREEN = 6;
int counter=0;
void setup() {
  // put your setup code here, to run once:
pinMode(LED,OUTPUT);
pinMode(RED,OUTPUT);
pinMode(YELLOW,OUTPUT);
pinMode(GREEN,OUTPUT);
digitalWrite(RED,LOW);
digitalWrite(YELLOW,LOW);
digitalWrite(GREEN,LOW);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
counter = counter + 1;
digitalWrite(RED,LOW);
digitalWrite(YELLOW,HIGH);
digitalWrite(GREEN,LOW);
Serial.println("Light Mode: Yield");
digitalWrite(LED,LOW);
delay(1000);
digitalWrite(RED,HIGH);
digitalWrite(YELLOW,LOW);
digitalWrite(GREEN,LOW);
digitalWrite(LED,HIGH);
Serial.println("Light Mode: Stop");
delay(3000);
digitalWrite(RED,LOW);
digitalWrite(YELLOW,LOW);
digitalWrite(GREEN,HIGH);
digitalWrite(LED,HIGH);
Serial.println("Light Mode: Go");
delay(2000);
}
