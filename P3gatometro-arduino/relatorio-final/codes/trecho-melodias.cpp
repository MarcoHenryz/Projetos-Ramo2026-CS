static int melJigglypuff[] = {NOTA_D5,-4, NOTA_A5,8, NOTA_FS5,8, NOTA_D5,8, NOTA_E5,-4};
static int melDoisBeeps[] = {NOTA_A5,16, NOTA_PAUSA,16, NOTA_A5,16, NOTA_PAUSA,16};
static int melSucesso[] = {NOTA_C5,16, NOTA_D5,16, NOTA_E5,16, NOTA_F5,8, NOTA_PAUSA,16, NOTA_F5,16, NOTA_F5,4};
void tocaMelodia(int melodia[], int numNotas, int tempo){
  int semibreve = (60000 * 4) / tempo;
  int divisor = 0, notaDuracao = 0;
  for (int notaAtual = 0; notaAtual < numNotas * 2; notaAtual += 2) {

    divisor = melodia[notaAtual + 1];
    if (divisor > 0) { 
      notaDuracao = (semibreve) / divisor;
    } else if (divisor < 0) {
      notaDuracao = (semibreve) / abs(divisor);
      notaDuracao *= 1.5; 
    }

    tone(BUZZER_PIN, melodia[notaAtual], notaDuracao * 0.9);
    delay(notaDuracao);
    noTone(BUZZER_PIN);
  }
}
void tocaMelodia(byte numeroMusica){
  switch (numeroMusica){
    case 1: tocaMelodia(melJigglypuff, TAMANHO_MELODIA(melJigglypuff), 144); break;
    case 2: tocaMelodia(melDoisBeeps, TAMANHO_MELODIA(melDoisBeeps), 120); break;
    case 3: tocaMelodia(melSucesso, TAMANHO_MELODIA(melSucesso), 144); break;
    default: tocaMelodia(melJigglypuff, TAMANHO_MELODIA(melJigglypuff), 144);
  }
}