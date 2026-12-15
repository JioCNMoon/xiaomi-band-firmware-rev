// FUN_0c8bda84 @ 0xc8bda84  (thumb)

int FUN_0c8bda84(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  if (param_1 != param_4) {
    if (param_1 <= param_4) {
      if ((param_1 - 0x2708 & 0xffff) < 0x19) {
        switch(param_1) {
        case 0x2708:
        case 10000:
          iVar1 = FUN_0c8bc2dc();
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          return iVar1;
        case 0x2718:
        case 0x2720:
          iVar1 = FUN_0c8bc2dc();
          iVar1 = iVar1 + -1;
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          return iVar1;
        }
      }
      return 0;
    }
    if (param_1 != 0x3220) {
      if (param_1 < 0x3221) {
        if (param_1 != 0x31d0) {
          if (param_1 != 0x3218) {
            return 0;
          }
          goto LAB_0c8bdb0e;
        }
      }
      else if ((param_1 != 0x3268) && (param_1 != 0x3270)) {
        return 0;
      }
      iVar1 = FUN_0c8bf3b0();
      iVar1 = iVar1 + -1;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
LAB_0c8bdb0e:
  iVar1 = FUN_0c8bf3b0();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


