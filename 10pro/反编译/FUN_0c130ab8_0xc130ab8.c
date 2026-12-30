// FUN_0c130ab8 @ 0xc130ab8  (thumb)

char * FUN_0c130ab8(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar4 = param_2;
  if (param_3 != 0) {
    param_3 = param_3 + -1;
    if (param_3 != 0) {
      do {
        pcVar3 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar2 = param_1 + 1;
        *param_1 = cVar1;
        if (cVar1 == '\0') {
          return pcVar3 + (-1 - (int)param_2);
        }
        param_3 = param_3 + -1;
        param_1 = pcVar2;
        pcVar4 = pcVar3;
      } while (param_3 != 0);
      *pcVar2 = '\0';
      do {
        pcVar4 = pcVar3 + 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar4;
      } while (cVar1 != '\0');
      return pcVar4 + (-1 - (int)param_2);
    }
    *param_1 = '\0';
  }
  do {
    pcVar3 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar3;
  } while (cVar1 != '\0');
  return pcVar3 + (-1 - (int)param_2);
}


