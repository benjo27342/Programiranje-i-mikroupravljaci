// Blok 1


#define PIN_ZELENA  10
#define PIN_ZUTA    11
#define PIN_CRVENA  12
#define PIN_TIPKALO_1 2
#define PIN_TIPKALO_2 3




// Blok 2


byte stanjeTipkalo1;
byte stanjeTipkalo2;
byte zadnjeStanjeTipkalo1 = HIGH;
byte rezimRada;




// Blok 3


void setup() {


  Serial.begin(9600);


  pinMode(PIN_ZELENA, OUTPUT);
  pinMode(PIN_ZUTA, OUTPUT);
  pinMode(PIN_CRVENA, OUTPUT);


  pinMode(PIN_TIPKALO_1, INPUT_PULLUP);
  pinMode(PIN_TIPKALO_2, INPUT_PULLUP);


  digitalWrite(PIN_ZELENA, LOW);
  digitalWrite(PIN_ZUTA, LOW);
  digitalWrite(PIN_CRVENA, LOW);
}




// Blok 4


void loop() {


  stanjeTipkalo1 = digitalRead(PIN_TIPKALO_1);
  stanjeTipkalo2 = digitalRead(PIN_TIPKALO_2);


  if (stanjeTipkalo2 == LOW) {

  rezimRada; 0;
  }

 if (stanjeTipkalo1 == LOW && zadnjeStanjeTipkalo1 == HIGH) {
  rezimRada = (rezimRada + 1) % 4;
 }
  zadnjeStanjeTipkalo1 = zadnjeStanjeTipkalo1;
  Serial.print("Rezim rada: ");
  Serial.println(rezimRada);
  delay(150);

// Blok 1


#define TipkaloPovecanje 2
#define TipkaloSTOP 3
#define ZelenaLED 10
#define ZutaLED 11
#define CrvenaLED 9




// Blok 2


bool stanjeTipkaloPovecanje;
bool stanjeTipkaloSTOP;
byte zadnjeStanjePovecanje = HIGH;
bool rezimRada = 0;




// Blok 3


void setup() {


  Serial.begin(9600);


  pinMode(ZelenaLED, OUTPUT);
  pinMode(CrvenaLED, OUTPUT);
  pinMode(ZutaLED, OUTPUT);


  pinMode(TipkaloPovecanje, INPUT_PULLUP);
  pinMode(TipkaloSTOP, INPUT_PULLUP);


  analogWrite(ZelenaLED, 0);
  analogWrite(ZutaLED, 0);
  analogWrite(CrvenaLED, 0);


}




// Blok 4


void loop() {


  stanjeTipkaloPovecanje = digitalRead(TipkaloPovecanje);
  stanjeTipkaloSTOP = digitalRead(TipkaloSTOP);


  if (stanjeTipkaloSTOP == LOW) {
    rezimRada = 0;
  }


  if (stanjeTipkaloPovecanje == LOW && zadnjeStanjePovecanje == HIGH) {
    rezimRada = (rezimRada + 1) % 4;


    delay(250);
  }


  zadnjeStanjePovecanje = stanjeTipkaloPovecanje;


  Serial.print("Rezim rada: ");
  Serial.println(rezimRada);
  


  // Blok 1


#define TipkaloPovecanje 2
#define TipkaloSTOP 3
#define ZelenaLED 10
#define ZutaLED 11
#define CrvenaLED 9




// Blok 2


byte stanjeTipkaloPovecanje;
byte stanjeTipkaloSTOP;
byte zadnjeStanjePovecanje = HIGH;
byte rezimRada = 0;




// Blok 3


 void setup()  {


  Serial.begin(9600);


  pinMode(ZelenaLED, OUTPUT);
  pinMode(CrvenaLED, OUTPUT);
  pinMode(ZutaLED, OUTPUT);


  pinMode(TipkaloPovecanje, INPUT_PULLUP);
  pinMode(TipkaloSTOP, INPUT_PULLUP);


  analogWrite(ZelenaLED, 0);
  analogWrite(ZutaLED, 0);
  analogWrite(CrvenaLED, 0);


}




// Blok 4


void loop() 


  stanjeTipkaloPovecanje = digitalRead(TipkaloPovecanje);
  stanjeTipkaloSTOP = digitalRead(TipkaloSTOP);


  if (stanjeTipkaloSTOP == LOW) {
    rezimRada = 0;
  }


  if (stanjeTipkaloPovecanje == LOW && zadnjeStanjePovecanje == HIGH) {


    rezimRada = (rezimRada + 1) % 4;


    delay(250);
  }


  zadnjeStanjePovecanje = stanjeTipkaloPovecanje;
  if (Serial.available() > 0) {
    char naredba = Serial.read();


    if (naredba >= '0' && naredba <= '3') {
      rezimRada = naredba - '0';
    }
  }


  if (rezimRada != prethodniRezim) {


    switch (rezimRada) {
      case 0:


        analogWrite(ZelenaLED, 0);
        analogWrite(ZutaLED, 0);
        analogWrite(CrvenaLED, 0);
        Serial.println("Rezim 0: ISKLJUCENO");
        break;


      case 1:


        analogWrite(ZelenaLED, 64);
        analogWrite(ZutaLED, 0);
        analogWrite(CrvenaLED, 0);
        Serial.println("Rezim 1: EKO RAD (25 % PWM)");
        break;


      case 2:


        analogWrite(ZelenaLED, 0);
        analogWrite(ZutaLED, 128);
        analogWrite(CrvenaLED, 0);
        Serial.println("Rezim 2: POJACANI RAD (50 % PWM)");
        break;


      case 3:


        analogWrite(ZelenaLED, 0);
        analogWrite(ZutaLED, 0);
        analogWrite(CrvenaLED, 255);
        Serial.println("Rezim 3: MAKSIMALNO OPTERECENJE (100 % PWM)");
        break;


      default:


        analogWrite(ZelenaLED, 0);
        analogWrite(ZutaLED, 0);
        analogWrite(CrvenaLED, 0);
        Serial.println("Greska: Nepoznat rezim!");
        break;
    }
    prethodniRezim = rezimRada;
  }
  delay(50);
}


}
  
}

  
