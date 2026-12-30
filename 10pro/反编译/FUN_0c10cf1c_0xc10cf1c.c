// FUN_0c10cf1c @ 0xc10cf1c  (thumb)

bool FUN_0c10cf1c(char *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  if (param_1 == (char *)0x0) {
    return true;
  }
  cVar1 = *param_1;
  while (cVar1 == '/') {
    param_1 = param_1 + 1;
    cVar1 = *param_1;
  }
  uVar2 = func_0x0c4c85b0(param_1);
  if (1 < uVar2) {
    pcVar5 = param_1 + uVar2;
    do {
      pcVar5 = pcVar5 + -1;
      if (*pcVar5 != '/') break;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 1);
  }
  if (cVar1 == '\0') {
    return true;
  }
  if (param_2 != (char *)0x0) {
    cVar1 = *param_2;
    while (cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
    uVar3 = func_0x0c4c85b0(param_2);
    if (1 < uVar3) {
      pcVar5 = param_2 + uVar3;
      do {
        pcVar5 = pcVar5 + -1;
        if (*pcVar5 != '/') break;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 1);
    }
    if ((cVar1 != '\0') && (uVar2 == uVar3)) {
      iVar4 = FUN_0c130c48(param_1,param_2,uVar2);
      return iVar4 == 0;
    }
  }
  return false;
}


