// FUN_0ca24130 @ 0xca24130  (thumb)

bool FUN_0ca24130(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  if (param_1 == (char *)0x0) {
    return true;
  }
  cVar1 = *param_1;
  while (cVar1 == '/') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  iVar2 = func_0x0cbbb1f8(param_1);
  if (1 < iVar2) {
    pcVar4 = param_1 + iVar2;
    do {
      pcVar4 = pcVar4 + -1;
      if (*pcVar4 != '/') break;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 1);
  }
  if (*param_1 == '\0') {
    return true;
  }
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    iVar3 = func_0x0cbbb1f8(param_2);
    if (1 < iVar3) {
      pcVar4 = param_2 + iVar3;
      do {
        pcVar4 = pcVar4 + -1;
        if (*pcVar4 != '/') break;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 1);
    }
    if ((*param_2 != '\0') && (iVar2 == iVar3)) {
      iVar2 = FUN_0ca4eea8(param_1,param_2,iVar2,*param_2,param_4);
      return iVar2 == 0;
    }
  }
  return false;
}


