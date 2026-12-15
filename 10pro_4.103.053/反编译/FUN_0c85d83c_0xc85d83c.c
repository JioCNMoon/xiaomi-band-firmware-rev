// FUN_0c85d83c @ 0xc85d83c  (thumb)

undefined4 FUN_0c85d83c(int *param_1)

{
  int iVar1;
  
  if (((param_1 != (int *)0x0) && (param_1[1] != 0)) && (iVar1 = *param_1, 0 < iVar1)) {
    if (sRam20116654 == 0) {
      if (0xf < iVar1) {
        iVar1 = 0x10;
      }
      sRam20116654 = (short)iVar1;
      func_0x0c595e30(0x20116656);
    }
    return 0x20116654;
  }
  FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf8450,0x2cdf8444);
  return 0;
}


