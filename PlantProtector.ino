
#define sensor A0
int water = 0; //random variable 

void setup() {
  Serial.begin(9600); 
  pinMode(3,OUTPUT); //output pin for relay board, this will sent signal to the relay
}

void loop() { 
  //water = digitalRead(6);  // reading the coming signal from the soil sensor
   water = map(analogRead(sensor), 0, 1023, 100, 0);
  Serial.print("Humedad: ");
  Serial.print(water);
  Serial.println("%");
 
  if(water < 20) // if water level is full then cut the relay 
 {
  digitalWrite(3,HIGH);
  delay(5000);
 }
 else
  {
 digitalWrite(3,LOW);//high to continue proving signal and water supply
  }
  
}
