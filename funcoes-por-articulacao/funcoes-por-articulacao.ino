#include <Servo.h>

const int PINO_BASE = 6;
const int PINO_OMBRO = 5;
const int PINO_COTOVELO = 4;

Servo servoBase;
Servo servoOmbro;
Servo servoCotovelo;

const int x = 0;
int posAtualBase = 0;
int posAtualOmbro = 0;
int posAtualCotovelo = 0;
int passos = 0;


void setup() {
  Serial.begin(9600);
  servoBase.attach(PINO_BASE);
  servoOmbro.attach(PINO_OMBRO);
  servoCotovelo.attach(PINO_COTOVELO);

  servoCotovelo.write(160);
  servoOmbro.write(180);
  servoBase.write(40);


  posAtualBase = servoBase.read();
  posAtualOmbro = servoOmbro.read();
  posAtualCotovelo = servoCotovelo.read();

  Serial.println(posAtualBase);
  Serial.println(posAtualOmbro);
  Serial.println(posAtualCotovelo);

  


}

void loop() {
  posAtualBase = moverSuaveBase(posAtualBase, 90);
  posAtualOmbro = moverSuaveOmbro(posAtualOmbro, 90);
  posAtualCotovelo = moverSuaveCotovelo(posAtualCotovelo, 40);

}

int moverSuaveBase(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoBase.write(posAtual);
      delay(50);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoBase.write(posAtual);
      delay(50);
      return posAtual;
    }
  }
}


int moverSuaveOmbro(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoOmbro.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoOmbro.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}

int moverSuaveCotovelo(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoCotovelo.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoCotovelo.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}
