void setup() {
  pinMode(13, OUTPUT); 
}

void loop() {
   digitalWrite(13, HIGH); // Turn On
   delay(1000); 
   digitalWrite(13, LOW); //Turn Off
   delay(1000);
}
