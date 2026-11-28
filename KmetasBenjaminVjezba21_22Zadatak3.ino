unsigned int adc = 612;
byte postotak;
unsigned int napon_mV;
byte donjiBajt;

void setup() {
  Serial.begin(9600);

    postotak = (adc * 100UL) / 1023;
   napon_mV = (adc * 5000UL) / 1023;
   donjiBajt = adc;

  Serial.print("Postotak skale: ");
  Serial.print(postotak);
  Serial.println(" %");

  Serial.print("Napon: ");
  Serial.print(napon_mV);
  Serial.println(" mV");

  Serial.print("DEC: ");
  Serial.println(donjiBajt, DEC);

  Serial.print("HEX: ");
  Serial.println(donjiBajt, HEX);

  Serial.print("BIN: ");
  Serial.println(donjiBajt, BIN);
}

void loop() {
}
