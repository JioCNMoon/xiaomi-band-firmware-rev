// FUN_0c4314f8 @ 0xc4314f8  (thumb)

int FUN_0c4314f8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((iRam2010f064 - 1U < 2) || (iRam2010f064 == 0x1c)) {
    if (param_2 == 1) {
      if (param_3 == 1) {
        return 1;
      }
      return (uint)(param_3 == 0xf) << 1;
    }
    if (param_2 == 5) {
      if (param_3 == 5) {
        iVar1 = 3;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (param_2 == 7) {
      if (param_3 == 7) {
        return 4;
      }
      if (param_3 != 0xf) {
        return 0;
      }
      return 5;
    }
    if (param_2 == 8) {
      if (param_3 != 0xf) {
        return 0;
      }
      return 6;
    }
    if (param_2 == 9) {
      if (param_3 == 9) {
        iVar1 = 7;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
    if (param_2 == 0xc) {
      if (param_3 == 8) {
        return 8;
      }
      if (param_3 == 0x17) {
        return 9;
      }
      if (param_3 == 0x1e) {
        iVar1 = 10;
      }
      else {
        iVar1 = 0;
      }
      return iVar1;
    }
  }
  return 0;
}


