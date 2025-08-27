// Pines de los 4 motores
int I1 = 2;   // Motor 1
int I2 = 3;
int I3 = 4;   // Motor 2
int I4 = 5;
int I5 = 6;   // Motor 3
int I6 = 7;
int I7 = 8;   // Motor 4
int I8 = 9;

void setup() {
  pinMode(I1, OUTPUT); pinMode(I2, OUTPUT);
  pinMode(I3, OUTPUT); pinMode(I4, OUTPUT);
  pinMode(I5, OUTPUT); pinMode(I6, OUTPUT);
  pinMode(I7, OUTPUT); pinMode(I8, OUTPUT);
}

// Función para escribir rápido
void dw(int pin, int val) {
  digitalWrite(pin, val);
}

// --- MOVIMIENTOS ---
// Frente = 0101 FUNCIONA
void Frente(int t) {
  dw(I1, LOW);  dw(I2, HIGH);   // M1
  dw(I3, HIGH);  dw(I4, LOW);   // M2
  dw(I5, HIGH);  dw(I6, LOW);   // M3
  dw(I7, LOW);  dw(I8, HIGH);   // M4
  delay(t);
}

// Atrás = 1010 FUNCIONA
void Atras(int t) {
  dw(I1, HIGH); dw(I2, LOW);
  dw(I3, LOW); dw(I4, HIGH);
  dw(I5, LOW); dw(I6, HIGH);
  dw(I7, HIGH); dw(I8, LOW);
  delay(t);
}

// Derecha = 0110 FUNCIONA
void Derecha(int t) {
  dw(I1, HIGH);  dw(I2, LOW);
  dw(I3, HIGH); dw(I4, LOW);
  dw(I5, HIGH); dw(I6, LOW);
  dw(I7, HIGH);  dw(I8, LOW);
  delay(t);
}

// Izquierda = 1001 FUNCIONA
void Izquierda(int t) {
  dw(I1, LOW); dw(I2, HIGH);
  dw(I3, LOW);  dw(I4, HIGH);
  dw(I5, LOW);  dw(I6, HIGH);
  dw(I7, LOW); dw(I8, );HIGH
  delay(t);
}

// Stop
void Stop(int t) {
  dw(I1, LOW); dw(I2, LOW);
  dw(I3, LOW); dw(I4, LOW);
  dw(I5, LOW); dw(I6, LOW);
  dw(I7, LOW); dw(I8, LOW);
  delay(t);
}

void loop() {
  // Frente(1000);
  // Stop(500);
  // Atras(1000);
  // Stop(500);
  // Derecha(1000);
  // Stop(500);
  Izquierda(1000);
  // Stop(1000);
}
