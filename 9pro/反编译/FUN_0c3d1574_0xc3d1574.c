// FUN_0c3d1574 @ 0xc3d1574  (thumb)

uint FUN_0c3d1574(uint param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = bRam200d6c61;
  if (param_1 == 0x3120) {
LAB_0c3d15ea:
    uVar2 = (uint)bVar1;
  }
  else {
    if (param_1 < 0x3121) {
      bVar1 = bRam200d6c08;
      if (param_1 != 0x2718) {
        if (param_1 < 0x2719) {
          if ((param_1 != 0x2708) && (param_1 != 10000)) {
            return 0;
          }
          goto LAB_0c3d15ea;
        }
        if (param_1 != 0x2720) {
          return 0;
        }
      }
    }
    else {
      if (param_1 == 0x3220) goto LAB_0c3d15ea;
      if (param_1 < 0x3221) {
        if (param_1 != 0x31d0) {
          if (param_1 != 0x3218) {
            return 0;
          }
          goto LAB_0c3d15ea;
        }
      }
      else if ((param_1 != 0x3268) && (param_1 != 0x3270)) {
        return 0;
      }
    }
    uVar2 = bVar1 - 1;
  }
  if (uVar2 != 0) {
    uVar2 = 1;
  }
  return uVar2;
}


