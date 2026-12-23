const int pir= 13; /* sensor de sonido*/
int val= 0; /* varible del pir */
int movimiento= 0; /* contador */
int vueltas=0;
int banderaMov=0;

void setup() {
  Serial.begin(9600);
  pinMode(pir, INPUT);
}

void loop() {
  val= digitalRead(pir);
  
  Serial.print(val);
  if(val==HIGH){
  Serial.println("   MOVIMIENTO");  

  }
  else{
  Serial.println("   QUIETO");      
    }
  delay(100);
  
}
