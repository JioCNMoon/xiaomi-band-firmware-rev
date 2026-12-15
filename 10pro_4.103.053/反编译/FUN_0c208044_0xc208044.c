// FUN_0c208044 @ 0xc208044  (thumb)

char * FUN_0c208044(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  cVar3 = *param_1;
  while ((cVar3 != '\0' && (iVar4 = FUN_0ca3e14c(), iVar4 != 0))) {
    param_1 = param_1 + 1;
    cVar3 = *param_1;
  }
  iVar4 = func_0x0c5975d8(param_1);
  if (-1 < iVar4 + -1) {
    pcVar5 = param_1 + iVar4;
    do {
      pcVar1 = pcVar5 + -1;
      iVar4 = FUN_0ca3e14c(*pcVar1);
      if (iVar4 == 0) {
        return param_1;
      }
      pcVar2 = pcVar5 + (-2 - (int)param_1);
      *pcVar1 = '\0';
      pcVar5 = pcVar1;
    } while (-1 < (int)pcVar2);
  }
  return param_1;
}


