// FUN_0c2d1a48 @ 0xc2d1a48  (thumb)

undefined4 FUN_0c2d1a48(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    return 0xffffffed;
  }
  if (1 < param_1) {
    if (param_1 < 0x26) {
      if (param_1 < 0xb) {
        if (param_1 == 4) {
          uVar1 = 0xfffffff2;
        }
        else {
          uVar1 = 0xffffffb4;
        }
      }
      else {
        if ((1 << (param_1 - 0xbU & 0xff) & 0x4000025U) != 0) {
          return 0xfffffff2;
        }
        if (param_1 == 0x23) {
          uVar1 = 0xfffffffe;
        }
        else {
          uVar1 = 0xffffffb4;
        }
      }
    }
    else if (param_1 == 0x6e) {
      uVar1 = 0xfffffff2;
    }
    else {
      uVar1 = 0xffffffb4;
    }
    return uVar1;
  }
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffb4;
  }
  return uVar1;
}


