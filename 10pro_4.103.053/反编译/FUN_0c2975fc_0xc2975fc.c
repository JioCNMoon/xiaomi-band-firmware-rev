// FUN_0c2975fc @ 0xc2975fc  (thumb)

void FUN_0c2975fc(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (0 < param_1[4]) {
        iVar2 = 0;
        do {
          FUN_0c2ada54(iVar1 + iVar2 * 0x10,param_1);
          iVar2 = iVar2 + 1;
          iVar1 = *param_1;
        } while (iVar2 < param_1[4]);
      }
      (*pcRam200d3014)();
      *param_1 = 0;
    }
    param_1[4] = 0;
    param_1[5] = 0;
    return;
  }
  return;
}


