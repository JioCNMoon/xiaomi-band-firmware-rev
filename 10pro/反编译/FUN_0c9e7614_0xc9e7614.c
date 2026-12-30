// FUN_0c9e7614 @ 0xc9e7614  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9e7614(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6093a8(param_1,0xffffffff);
  if (iVar1 == 4) {
    uVar2 = FUN_0c609a48(param_1,0xffffffff,0);
    iVar1 = func_0x0ca00a48(0x2cca60a4,uVar2);
    if (iVar1 != 0) {
      iVar1 = func_0x0ca00a48(0x2cca6080,uVar2);
      if (iVar1 == 0) {
        return 1;
      }
      iVar1 = func_0x0ca00a48(0x2cc853e0,uVar2);
      if (iVar1 == 0) {
        return 2;
      }
      iVar1 = func_0x0ca00a48(0x2cca73d4,uVar2);
      if (iVar1 == 0) {
        return 3;
      }
      iVar1 = func_0x0ca00a48(_FUN_0c9e76a0,uVar2);
      if (iVar1 == 0) {
        return 4;
      }
      iVar1 = func_0x0ca00a48(0x2cca6290,uVar2);
      if (iVar1 == 0) {
        return 5;
      }
    }
  }
  return 0;
}


