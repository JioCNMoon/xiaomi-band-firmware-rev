// FUN_0c6fcb60 @ 0xc6fcb60  (thumb)

undefined4 FUN_0c6fcb60(uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0x20) {
    return 5;
  }
  if (0x20 < param_1) {
    if (param_1 == 0x80) {
      return 7;
    }
    if (param_1 == 0x100) {
      return 8;
    }
    if (param_1 == 0x40) {
      uVar1 = 6;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_1 == 8) {
    return 3;
  }
  if (8 < param_1) {
    if (param_1 == 0x10) {
      uVar1 = 4;
    }
    else {
      uVar1 = 0;
    }
    return uVar1;
  }
  if (param_1 == 2) {
    return 1;
  }
  if (param_1 == 4) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


