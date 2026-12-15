// FUN_0c39fbb8 @ 0xc39fbb8  (thumb)

undefined4 FUN_0c39fbb8(byte *param_1)

{
  uint uVar1;
  byte *pbVar2;
  
  if (((uint)param_1 & 3) == 0) {
    uVar1 = (uint)*param_1;
    if (uVar1 == 9) {
      param_1 = *(byte **)(param_1 + 8);
      if (((uint)param_1 & 3) != 0) goto LAB_0c39fbe4;
      uVar1 = (uint)*param_1;
      if (uVar1 != 9) goto LAB_0c39fbc6;
      pbVar2 = *(byte **)(param_1 + 8);
      if (((uint)pbVar2 & 3) == 0) {
        pbVar2 = (byte *)(uint)*pbVar2;
      }
      if ((int)pbVar2 << 0x1e < 0) {
        return 4;
      }
    }
    else {
LAB_0c39fbc6:
      if ((int)(uVar1 << 0x1e) < 0) {
        return 4;
      }
      if (uVar1 == 0xd) {
        return 4;
      }
    }
    FUN_0c39fa84(2,0x2cc0a89c,0x2cc0a85c,0x9d);
  }
  else {
LAB_0c39fbe4:
    if ((int)param_1 << 0x1e < 0) {
      return 4;
    }
    if (param_1 < (byte *)0x3b) {
      if (param_1 < (byte *)0x1d) {
        if (param_1 == (byte *)0x1) {
          return 0;
        }
        if (param_1 + -5 < (byte *)0x15) {
          uVar1 = 1 << ((uint)(param_1 + -5) & 0xff);
          if ((uVar1 & 0x100001) != 0) {
            return 4;
          }
          if ((uVar1 & 0x11000) != 0) {
            return 2;
          }
          if ((uVar1 & 0x110) != 0) {
            return 1;
          }
        }
      }
      else {
        uVar1 = 1 << ((uint)(param_1 + -0x1d) & 0xff);
        if ((uVar1 & 0x22001001) != 0) {
          return 4;
        }
        if ((uVar1 & 0x10110) != 0) {
          return 8;
        }
        if (param_1 == (byte *)0x31) {
          return 1;
        }
      }
    }
    FUN_0c39fa84(2,0x2cc0a86c,0x2cc0a85c,0x93);
  }
  return 0;
}


