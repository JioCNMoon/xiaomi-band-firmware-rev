// FUN_0c276cb4 @ 0xc276cb4  (thumb)

void FUN_0c276cb4(char *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  if (0 < param_2) {
    cVar4 = *param_3;
    if ((cVar4 != '\0') &&
       (pcVar2 = param_1 + param_2 + -1, pcVar1 = param_1, pcVar3 = param_3 + 1, param_1 < pcVar2))
    {
      do {
        param_1 = pcVar1 + 1;
        *pcVar1 = cVar4;
        cVar4 = *pcVar3;
        if (cVar4 == '\0') break;
        pcVar1 = param_1;
        pcVar3 = pcVar3 + 1;
      } while (param_1 != pcVar2);
    }
    *param_1 = '\0';
  }
  return;
}


