// FUN_0c4f77b4 @ 0xc4f77b4  (thumb)

undefined4 FUN_0c4f77b4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_1 < 0x1d) {
    if ((1 << (param_1 & 0xff) & 0x11dec03fU) == 0) {
      if (param_1 == 0xb) {
        FUN_0c12a8bc(param_2,param_3,0x2cbbe0ec);
        uVar1 = 0;
      }
      else {
        uVar1 = 0x16;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    param_1 = param_1 - 0x22;
    if (param_1 < 0x1c) {
      if ((1 << (param_1 & 0xff) & 0xaf787c3U) == 0) {
        if (param_1 == 0x18) {
          FUN_0c12a8bc(param_2,param_3,0x2cbbe120);
          uVar1 = 0;
        }
        else {
          uVar1 = 0x16;
        }
      }
      else {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0x16;
    }
  }
  return uVar1;
}


