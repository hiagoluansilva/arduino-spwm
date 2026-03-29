int valores_PWM[89] = {1, 11, 31, 61,
100, 149, 207, 274, 350, 434, 526, 625, 731, 844, 962, 1086, 1215, 1347, 1483, 1622,
1763, 1905, 2048, 2190, 2332, 2473, 2612, 2748, 2880, 3009,
3133, 3251, 3364, 3470, 3569, 3661, 3745, 3821,3888, 3946, 3995, 4034, 4064, 4084, 
4094, 4084, 4064, 4034, 3995, 3946, 3888, 3821, 3745, 3661, 3569, 3470, 3364, 3251, 
3133, 3009, 2880, 2748, 2612, 2473, 2332, 2190, 2048, 1905, 1763, 1622, 1483, 1347, 
1215, 1086, 962, 844, 731, 625, 526, 434, 350, 274, 207, 149, 100, 61, 31, 11, 1
};
void setup()
{
  pinMode(2, OUTPUT);//Definimos o pino 23 como saída.
  pinMode(22, OUTPUT);//Definimos o pino 22 como saída.
 
  ledcAttachPin(2, 0);//Atribuimos o pino 2 ao canal 0.
  ledcSetup(0, 100, 12);//Atribuimos ao canal 0 a frequencia de 1000Hz com resolucao de 10bits.

  ledcAttachPin(23, 1);//Atribuimos o pino 2 ao canal 0.
  ledcSetup(1, 100, 12);//Atribuimos ao canal 1 a frequencia de 1000Hz com resolucao de 10bits.
  
}
 
void loop()
{
  for (int i = 0; i < 90; i++)
  {
    ledcWrite(0, valores_PWM[i]);
    delay(2);
  }
 delay(5000);
 // for (int i = 0; i < 90; i++)
  //{
    //ledcWrite(0, valores_PWM[i]);
    //delay(2);
//  }
}
