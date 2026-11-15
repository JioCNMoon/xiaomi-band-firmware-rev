// FUN_0c2485c8 @ 0xc2485c8  (FUN_0c3a2658)

void FUN_0c2485c8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if (0 < param_1[4]) {
      iVar2 = 0;
      do {
        func_0x0c2504ac(iVar1 + iVar2 * 0x10,param_1);
        iVar2 = iVar2 + 1;
        iVar1 = *param_1;
      } while (iVar2 < param_1[4]);
    }
    (*pcRam200c9aec)();
    *param_1 = 0;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


