// FUN_0ca4e84c @ 0xca4e84c  (thumb)

int FUN_0ca4e84c(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar1 = FUN_0ca4edf8(param_2);
      if (iVar1 != 0) {
        return iVar2;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (*param_1 != '\0');
  }
  return iVar2;
}


