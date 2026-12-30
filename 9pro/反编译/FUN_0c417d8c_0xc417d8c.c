// FUN_0c417d8c @ 0xc417d8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c417d8c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c0ffea4(param_1,0xffffffff);
  if (iVar1 == 4) {
    uVar2 = FUN_0c0fff38(param_1,0xffffffff,0);
    iVar1 = func_0x0c434c78(0x2c743dcb,uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0c434c78(0x2c743e1c,uVar2);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = func_0x0c434c78(0x2c6985cd,uVar2);
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = func_0x0c434c78(_FUN_0c417e18,uVar2);
      if (iVar1 == 0) {
        return 3;
      }
      iVar1 = func_0x0c434c78(0x2c743e3c,uVar2);
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = func_0x0c434c78(0x2c743e2e,uVar2);
      if (iVar1 == 0) {
        return 5;
      }
    }
  }
  return 0;
}


