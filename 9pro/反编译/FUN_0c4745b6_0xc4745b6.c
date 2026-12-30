// FUN_0c4745b6 @ 0xc4745b6  (thumb)

uint FUN_0c4745b6(uint param_1)

{
  uint uVar1;
  
  if ((int)(param_1 << 0x18) < 0) {
    if ((param_1 & 1) == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = param_1 & 0x20;
    if ((param_1 & 1) == 0) {
      if (uVar1 != 0) {
        uVar1 = 1;
      }
    }
    else if (uVar1 == 0) {
      uVar1 = 3;
    }
    else {
      uVar1 = 4;
    }
  }
  return uVar1;
}


