/* eF @ 0xc129c1c */

int eF(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = database();
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      if (*(char *)(param_1 + 0x38) == '\0') {
        iVar1 = 0x16;
      }
      else {
        *(undefined1 *)(param_1 + 0x38) = 0;
        iVar1 = func_0x0c145014(param_1 + 0x1c);
      }
    }
    else {
      iVar2 = *(int *)(param_1 + 0x30) + -1;
      *(int *)(param_1 + 0x30) = iVar2;
      if (iVar2 == 0) {
        iVar1 = func_0x0c145014(param_1 + 0x1c);
      }
    }
    func_0x0c144f5c(param_1);
  }
  return iVar1;
}

