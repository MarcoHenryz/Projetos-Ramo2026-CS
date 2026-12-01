void checaProximidade(const byte led[], Servo &servo){
  static bool fora = false;
  static int intensidade = 100;
  float distancia = sensorCiclo();
 
  if (distancia > 0 && distancia <= LIMITE_ATIVACAO && fora){ // Se menor ou igual a 30cm, aciona o sistema
    geraRotina(led, servo);

    distancia = sensorCiclo();
    while (distancia < LIMITE_ATIVACAO + EPSILON){
    distancia = sensorCiclo();
    delay(100);
  }
    fora = false;
  }

  if (distancia > LIMITE_ATIVACAO + EPSILON){
    fora = true; // área livre: libera a próxima ativação
    // ... (pulsa o LED azul e mostra a distância)
  }
}
