// FUN_0c30e1d8 @ 0xc30e1d8  (thumb)

undefined4 FUN_0c30e1d8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    if ((param_2 == 0xff) || (param_3 == 0xff)) {
      return 1;
    }
    if (param_2 == 2) {
      if (param_3 == 1) {
        uVar1 = 0xd;
      }
      else {
        uVar1 = 9;
      }
    }
    else if (param_2 == 3) {
      if (param_3 == 1) {
        uVar1 = 0xc;
      }
      else {
        uVar1 = 8;
      }
    }
    else {
      if (param_2 != 0) {
        return 0;
      }
      if (param_3 == 1) {
        uVar1 = 0xe;
      }
      else {
        uVar1 = 10;
      }
    }
  }
  else if (param_2 == 0xff) {
    if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1e) < 0) {
      if (param_3 == 1) {
        uVar1 = 0x19;
      }
      else {
        uVar1 = 0x18;
      }
    }
    else if (param_3 == 1) {
      uVar1 = 0x1b;
    }
    else {
      uVar1 = 0x1a;
    }
  }
  else {
    if (param_3 != 0xff) {
      return 0;
    }
    if (param_2 == 2) {
      if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1e) < 0) {
        uVar1 = 0x13;
      }
      else {
        uVar1 = 0x15;
      }
    }
    else if (param_2 == 3) {
      if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1e) < 0) {
        uVar1 = 0x12;
      }
      else {
        uVar1 = 0x14;
      }
    }
    else {
      if (param_2 != 0) {
        return 0;
      }
      if ((int)((uint)*(byte *)(param_1 + 0x2a) << 0x1e) < 0) {
        uVar1 = 0x23;
      }
      else {
        uVar1 = 0x26;
      }
    }
  }
  uVar1 = FUN_0c30e17c(uVar1);
  return uVar1;
}


