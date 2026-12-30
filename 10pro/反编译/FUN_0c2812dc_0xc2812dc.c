// FUN_0c2812dc @ 0xc2812dc  (thumb)

char FUN_0c2812dc(char *param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar2 = param_1;
  if (1 < param_3) {
    pcVar3 = param_1;
    pcVar4 = param_2;
    do {
      pcVar2 = pcVar3;
      param_2 = pcVar4;
      if (*pcVar4 == '\0') break;
      pcVar2 = pcVar3 + 1;
      *pcVar3 = *pcVar4;
      pcVar3 = pcVar2;
      param_2 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
    } while (pcVar2 != param_1 + (param_3 - 1));
  }
  *pcVar2 = '\0';
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  return cVar1;
}


