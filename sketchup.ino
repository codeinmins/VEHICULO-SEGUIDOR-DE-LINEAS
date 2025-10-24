int sLeft = A0;
int sCenter = A1;
int sRight = A2;

int ENA = 5;
int IN1 = 2;
int IN2 = 3;
int ENB = 6;
int IN3 = 4;
int IN4 = 7;

int baseSpeed = 160;
int TH = 500;

void setup() {
  Serial.begin(9600);
  pinMode(ENA, OUTPUT); pinMode(IN1, OUTPUT); pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT); pinMode(IN3, OUTPUT); pinMode(IN4, OUTPUT);
}

void loop() {
  int L = analogRead(sLeft);
  int C = analogRead(sCenter);
  int R = analogRead(sRight);

  bool lBlack = (L < TH);
  bool cBlack = (C > TH);
  bool rBlack = (R < TH);

  // 1) sólo izquierda negro -> girar izquierda
  if ( lBlack && !rBlack ) {
    girarIzquierda();
  }
  // 2) sólo derecha negro -> girar derecha
  else if ( rBlack && !lBlack ) {
    girarDerecha();
  }
  // 3) si el centro está en negro o ambos lados ven negro -> recto
  else if (cBlack) {
    avanzar();
  }
  // 4) nada detecta negro (en blanco) -> buscar (elige lo que prefieras)
  else {
    detener();
  }
}

// Motores: ajusta si tus cables invierten el sentido
void avanzar() {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  analogWrite(ENA, baseSpeed); analogWrite(ENB, baseSpeed);
}

void girarIzquierda() {
  // izquierda atrás, derecha adelante (giro sobre eje)
  digitalWrite(IN1, LOW);  digitalWrite(IN2, HIGH);
  digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
  analogWrite(ENA, baseSpeed); analogWrite(ENB, baseSpeed);
}

void girarDerecha() {
  digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);  digitalWrite(IN4, HIGH);
  analogWrite(ENA, baseSpeed); analogWrite(ENB, baseSpeed);
}

void detener() {
  digitalWrite(IN1, LOW); digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW); digitalWrite(IN4, LOW);
  analogWrite(ENA, 0); analogWrite(ENB, 0);
}