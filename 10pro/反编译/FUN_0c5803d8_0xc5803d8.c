// FUN_0c5803d8 @ 0xc5803d8  (thumb)

undefined4 FUN_0c5803d8(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == -1) {
    uRam2011d610 = 0;
    uVar1 = FUN_0c125c38(0x2cbde088);
    return uVar1;
  }
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0x2cb31d9c;
    }
    uRam2011d610 = 1;
    uVar1 = FUN_0c125c38(0x2cbdee74);
    return uVar1;
  }
  uRam2011d610 = 2;
  uVar1 = FUN_0c125c38(0x2cbde0a0);
  return uVar1;
}


