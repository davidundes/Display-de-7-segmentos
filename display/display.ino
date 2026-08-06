const int segmentos[] = {9, 8, 7, 6, 5, 4, 3}; //posições dos pinos dos botões
const int botao[] = {13, 12, 11, 10}; //posições dos pinos dos botões

int estadoB[4] = {HIGH, HIGH, HIGH, HIGH}; //estados dos botões
int anterior[4] = {HIGH, HIGH, HIGH, HIGH};//estados anteriores

//Estados dos Segmentos para cada número
int estadoS[10][7] = {{HIGH, LOW, LOW, LOW, LOW, LOW, LOW}, //0
                     {HIGH, HIGH, HIGH, LOW, HIGH, HIGH, LOW}, //1
                     {LOW, HIGH, LOW, LOW, LOW, LOW, HIGH},//2
                     {LOW, HIGH, LOW, LOW, HIGH, LOW, LOW},//3
                     {LOW, LOW, HIGH, LOW, HIGH, HIGH, LOW},//4
                     {LOW, LOW, LOW, HIGH, HIGH, LOW, LOW},//5
                     {LOW, LOW, LOW, HIGH, LOW, LOW, LOW},//6
                     {HIGH, HIGH, LOW, LOW, HIGH, HIGH, LOW},//7
                     {LOW, LOW, LOW, LOW, LOW, LOW, LOW},//8
                     {LOW, LOW, LOW, LOW, HIGH, LOW, LOW}};//9

void manter(){//Sistema que faz com que o botão seja acionado com um click em vez de nescessitar ser pressionado continuamente
  for(int i = 0; i < 4; i++){ 
    int atual = digitalRead(botao[i]);

    if(atual == LOW && atual != anterior[i])
    {
      estadoB[i] = !estadoB[i];
    }
    anterior[i] = atual;
  }
}

void mostrar(){ //Função que traduz o valor binario para decimal
  int soma = 0;
  for (int i = 0; i < 4; ++i){
    if (estadoB[i] == LOW){
      switch(i){ //tradução
        case 3:
          soma += 1;
          break;
        case 2:
          soma += 2;
          break;
        case 1:
          soma += 4;
          break;
        case 0:
          soma += 8;
          break;
        default:
          soma = 0;
          break;
      }
      
    }
  }

  if(soma > 9){ //caso atinja um valor impossivel retorne
    soma = 0;
  }

  for(int i = 0; i < 7; i++){ //mostrar
    digitalWrite(segmentos[i], estadoS[soma][i]);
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
  manter();
  mostrar();
}