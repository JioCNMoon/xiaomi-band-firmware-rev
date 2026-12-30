// FUN_0c49d972 @ 0xc49d972  (thumb)

undefined4 FUN_0c49d972(undefined4 param_1,uint param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    return 0xffffffff;
  }
  if (param_3 < 0x20) {
    return 0xfffffffe;
  }
  if ((param_2 & 0x1f) != 0) {
    return 0xfffffffd;
  }
  if (param_4 < 6) {
    uVar1 = param_4;
    if (param_4 != 0) {
      if (param_4 == 3) {
        uVar1 = 0;
      }
      else {
        if (param_4 < 4) {
          if (param_4 == 3) {
            return 0xfffffffb;
          }
        }
        else if (param_4 != 4) {
          return 0xfffffffb;
        }
        uVar1 = 1;
      }
    }
    uVar1 = (uint)(2 < param_4) | uVar1 << 2;
    FUN_0c49d92c(param_1,param_2 & 0xffffffe0 | uVar1 | 2,
                 (param_3 - 1) + param_2 & 0xffffffe0 | (param_5 & 7) << 1 | 1,uVar1,param_4);
    return 0;
  }
  return 0xfffffffc;
}


