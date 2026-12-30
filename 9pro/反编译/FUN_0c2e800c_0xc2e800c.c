// FUN_0c2e800c @ 0xc2e800c  (thumb)

undefined4 FUN_0c2e800c(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x10) {
    uVar1 = 1;
  }
  else {
    if (param_1 < 0x11) {
      if (param_1 < 2) {
        return 0;
      }
    }
    else if (param_1 - 0x11 < 2) {
      return 2;
    }
    FUN_0c06b0e8(3,0x2c6e93cd,0x2c6e92a0,0x2c6ebef2,param_1);
    uVar1 = 3;
  }
  return uVar1;
}


