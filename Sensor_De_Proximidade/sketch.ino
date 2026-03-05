const int TRIG = 34;
const int ECHO = 35;
const int PERTO = 32;

void setup() {
  Serial.begin(115200);
  pinMode(PERTO, OUTPUT);
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
}

void loop() {

  digitalWrite(TRIG, LOW);
  delay(2);
  digitalWrite(TRIG, HIGH);
  delay(10);
  digitalWrite(TRIG, LOW);

  int duracao = pulseIn(ECHO, HIGH);

  float distancia = (duracao * 0.0343) / 2.0;

  Serial.print("a distancia do alvo é: ");
  Serial.println(distancia);

  if(distancia > 10){
    Serial.print("AAAAAAAAAAAAAAAAAAAAAAAAAAA");
    digitalWrite(PERTO, HIGH);
    delay(2000);
  }else{
    Serial.println("Não detecto nenhum ser vivo no perimetro");
    digitalWrite(PERTO, LOW);
  }
  delay(3000);
}
