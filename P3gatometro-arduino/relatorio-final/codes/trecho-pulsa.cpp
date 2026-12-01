bool pulsaLed(const byte pinosLed[3], const byte cor[3], int &intensidade){ 
  static bool subindo = false;

  int divisor = mdc(mdc(cor[0], cor[1]), cor[2]);
  if (divisor == 1){
    return false;
  }
  int passoR = cor[0]/divisor;
  int passoG = cor[1]/divisor;
  int passoB = cor[2]/divisor;

  if (subindo){
    intensidade++;

    if (intensidade >= divisor ) {
      subindo = false;
    }

  } else {
    intensidade--;
    if (intensidade <= 0){
      subindo = true;
    }
  }

  int redAtual = passoR * intensidade;
  int greenAtual = passoG * intensidade;
  int blueAtual = passoB * intensidade;
  analogWrite(pinosLed[0], redAtual);
  analogWrite(pinosLed[1], greenAtual);
  analogWrite(pinosLed[2], blueAtual);
  // ... (saída serial)
  return true;
}
