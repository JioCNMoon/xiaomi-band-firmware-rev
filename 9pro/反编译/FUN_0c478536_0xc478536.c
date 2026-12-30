// FUN_0c478536 @ 0xc478536  (thumb)

void FUN_0c478536(char *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    if (param_1 + param_3 == pcVar3) break;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  param_3 = param_3 - ((int)pcVar3 - (int)param_1);
  iVar1 = param_3 + -1;
  if (param_3 == 0) {
    func_0x0c434888(param_2);
  }
  else {
    pcVar2 = (char *)(param_2 + -1);
    while( true ) {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') break;
      if (iVar1 != 0) {
        *pcVar3 = *pcVar2;
        iVar1 = iVar1 + -1;
        pcVar3 = pcVar3 + 1;
      }
    }
    *pcVar3 = '\0';
  }
  return;
}


