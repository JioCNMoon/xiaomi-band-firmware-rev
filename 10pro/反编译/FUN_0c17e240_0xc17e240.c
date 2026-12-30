// FUN_0c17e240 @ 0xc17e240  (thumb)

char * FUN_0c17e240(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (iVar2 = FUN_0c1242c4(), iVar2 != 0))) {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  iVar2 = func_0x0c4c85b0(param_1);
  if (iVar2 != 0) {
    pcVar3 = param_1 + iVar2;
    do {
      pcVar3 = pcVar3 + -1;
      iVar2 = FUN_0c1242c4(*pcVar3);
      if (iVar2 == 0) {
        return param_1;
      }
      *pcVar3 = '\0';
    } while (pcVar3 != param_1);
  }
  return param_1;
}


