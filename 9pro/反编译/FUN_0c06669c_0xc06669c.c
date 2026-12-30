// FUN_0c06669c @ 0xc06669c  (thumb)

char * FUN_0c06669c(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    param_1 = (char *)0x2c62b00f;
  }
  else {
    iVar1 = func_0x0c434888();
    pcVar2 = param_1 + iVar1;
    while( true ) {
      pcVar3 = pcVar2 + -1;
      if (pcVar2[-1] != '/') break;
      if ((int)pcVar2 - (int)param_1 < 2) {
        return (char *)0x2c65f041;
      }
      *pcVar3 = '\0';
      pcVar2 = pcVar3;
    }
    iVar1 = FUN_0c066682(param_1,0x2f,pcVar2[-1],pcVar3,param_4);
    if (iVar1 != 0) {
      param_1 = (char *)(iVar1 + 1);
    }
  }
  return param_1;
}


