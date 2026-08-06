const int segmentos[] = {9, 8, 7, 6, 5, 4, 3};
const int botao[] = {13, 12, 11, 10};
const int luz[] = {2, 1, 0};

int estadoB[4] = {HIGH, HIGH, HIGH, HIGH};
int anterior[4] = {HIGH, HIGH, HIGH, HIGH};

void mostrar(int a, int b, int c, int d){ //Função que traduz o valor binario para decimal

   if(a == HIGH && b == HIGH && c == HIGH && d == HIGH){ //0
    digitalWrite(segmentos[0], HIGH);
    digitalWrite(segmentos[1], LOW);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], LOW);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], LOW);
  }
   if(a == LOW && b == HIGH && c == HIGH && d == HIGH){ //1
    digitalWrite(segmentos[0], HIGH);
    digitalWrite(segmentos[1], HIGH);
    digitalWrite(segmentos[2], HIGH);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], HIGH);
    digitalWrite(segmentos[5], HIGH);
    digitalWrite(segmentos[6], LOW);
  }
  if(a == HIGH && b == LOW && c == HIGH && d == HIGH){//2
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], HIGH);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], LOW);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], HIGH);
  }
  if(a == LOW && b == LOW && c == HIGH && d == HIGH){//3
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], HIGH);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], HIGH);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], LOW);
  }
  if(a == HIGH && b == HIGH && c == LOW && d == HIGH){//4
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], LOW);
    digitalWrite(segmentos[2], HIGH);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], HIGH);
    digitalWrite(segmentos[5], HIGH);
    digitalWrite(segmentos[6], LOW);
  }

  if(a == LOW && b == HIGH && c == LOW && d == HIGH){//5
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], LOW);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], HIGH);
    digitalWrite(segmentos[4], HIGH);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], LOW);
  }

  if(a == HIGH && b == LOW && c == LOW && d == HIGH){//6
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], LOW);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], HIGH);
    digitalWrite(segmentos[4], LOW);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], LOW);
  }

  if(a == LOW && b == LOW && c == LOW && d == HIGH){//7
    digitalWrite(segmentos[0], HIGH);
    digitalWrite(segmentos[1], HIGH);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], HIGH);
    digitalWrite(segmentos[5], HIGH);
    digitalWrite(segmentos[6], LOW);
  }

  if(a == HIGH && b == HIGH && c == HIGH && d == LOW){//8
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], LOW);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], LOW);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], LOW);
  }

  if(a == LOW && b == HIGH && c == HIGH && d == LOW){//9
    digitalWrite(segmentos[0], LOW);
    digitalWrite(segmentos[1], LOW);
    digitalWrite(segmentos[2], LOW);
    digitalWrite(segmentos[3], LOW);
    digitalWrite(segmentos[4], HIGH);
    digitalWrite(segmentos[5], LOW);
    digitalWrite(segmentos[6], LOW);
  }
}

void setup() {
  
  pinMode(segmentos[0], OUTPUT);
  pinMode(segmentos[1], OUTPUT);
  pinMode(segmentos[2], OUTPUT);
  pinMode(segmentos[3], OUTPUT);
  pinMode(segmentos[4], OUTPUT);
  pinMode(segmentos[5], OUTPUT);
  pinMode(segmentos[6], OUTPUT);

  pinMode(botao[0], INPUT_PULLUP);
  pinMode(botao[1], INPUT_PULLUP);
  pinMode(botao[2], INPUT_PULLUP);
  pinMode(botao[3], INPUT_PULLUP);

}

void loop() {

  digitalWrite(0, HIGH);

  for(int i = 0; i < 4; i++){ //Sistema que faz com que o botão seja acionado com um click em vez de nescessitar ser pressionado continuamente
    int atual = digitalRead(botao[i]);

    if(atual == LOW && atual != anterior[i])
    {
      estadoB[i] = !estadoB[i];
    }
    anterior[i] = atual;

  }
  
  mostrar(estadoB[3], estadoB[2], estadoB[1], estadoB[0] );

}