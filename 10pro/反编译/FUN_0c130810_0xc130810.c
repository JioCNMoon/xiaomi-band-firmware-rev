// FUN_0c130810 @ 0xc130810  (thumb)

int FUN_0c130810(char *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if (*param_1 == '\0') {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      iVar1 = FUN_0c130bb0(param_2);
      if (iVar1 == 0) {
        return iVar2;
      }
      param_1 = param_1 + 1;
      iVar2 = iVar2 + 1;
    } while (*param_1 != '\0');
  }
  return iVar2;
}


