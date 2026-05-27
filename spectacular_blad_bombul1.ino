// declaração de variaveis
byte ledyellow = 3;
byte ledblue = 4;
byte ledgreen = 5;
byte ledwhite = 6;
byte ledorange = 7;
int potencia = A0; 
int valor = 0;

// inicialização das variaveis
void setup() {
  	pinMode(ledyellow, OUTPUT);
  	pinMode(ledblue, OUTPUT);
  	pinMode(ledgreen, OUTPUT);
  	pinMode(ledwhite, OUTPUT);
  	pinMode(ledorange, OUTPUT);
	pinMode(potencia, INPUT);
  	Serial.begin(9600);
}

// logica de funcionamento
void loop() {
 	valor = analogRead(A0);
  	// Serial.println(estado);
  
  if (valor >=0 & valor < 205){ 
    digitalWrite(ledyellow, 1);
     digitalWrite(ledblue, 0);
     digitalWrite(ledgreen, 0);
     digitalWrite(ledwhite, 0);
     digitalWrite(ledorange, 0);
  }
    if (valor >=205 & valor < 410){
    digitalWrite(ledyellow, 0);
     digitalWrite(ledblue, 1);
     digitalWrite(ledgreen, 0);
     digitalWrite(ledwhite, 0);
     digitalWrite(ledorange, 0);
  }
  	 if (valor >=410 & valor < 620){
     digitalWrite(ledyellow, 0);
     digitalWrite(ledblue, 0);
     digitalWrite(ledgreen, 1);
     digitalWrite(ledwhite, 0);
     digitalWrite(ledorange, 0);
  }
  	 if (valor >=620 & valor < 830){
    digitalWrite(ledyellow, 0);
     digitalWrite(ledblue, 0);
     digitalWrite(ledgreen, 0);
     digitalWrite(ledwhite, 1);
     digitalWrite(ledorange, 0);
  }
  	 if (valor >=830) {
     digitalWrite(ledyellow, 0);
     digitalWrite(ledblue, 0);
     digitalWrite(ledgreen, 0);
     digitalWrite(ledwhite, 0);
     digitalWrite(ledorange, 1);
  }
  
  
  
  
} 