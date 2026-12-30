// FUN_0c1337cc @ 0xc1337cc  (thumb)

bool FUN_0c1337cc(uint param_1)

{
  bool bVar1;
  bool bVar2;
  
  if (param_1 == 0x5f) {
LAB_0c133806:
    bVar1 = true;
  }
  else {
    if (0x5f < param_1) {
      if (0x7a < param_1) {
        return param_1 == 0x7e;
      }
      if (param_1 == 0x60) {
        return false;
      }
      return true;
    }
    if (param_1 < 0x3a) {
      if (0x2f < param_1) goto LAB_0c133806;
      bVar2 = param_1 != 0x2d;
      bVar1 = param_1 == 0x2e;
    }
    else {
      bVar2 = 0x18 < param_1 - 0x41;
      bVar1 = param_1 - 0x41 == 0x19;
    }
    if (bVar2 && !bVar1) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}


