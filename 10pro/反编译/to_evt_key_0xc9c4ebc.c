// to_evt_key @ 0xc9c4ebc  (FUN_0c3a2658)

int to_evt_key(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  if (param_1 != param_4) {
    if (param_1 <= param_4) {
      if ((param_1 - 0x2708 & 0xffff) < 0x19) {
        switch(param_1) {
        case 0x2708:
        case 10000:
          iVar1 = func_0x0c9c405c();
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          return iVar1;
        case 0x2718:
        case 0x2720:
          iVar1 = func_0x0c9c405c();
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
          goto LAB_0c9c4f46;
        }
      }
      else if ((param_1 != 0x3268) && (param_1 != 0x3270)) {
        return 0;
      }
      iVar1 = func_0x0c9c6160();
      iVar1 = iVar1 + -1;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
LAB_0c9c4f46:
  iVar1 = func_0x0c9c6160();
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  return iVar1;
}


