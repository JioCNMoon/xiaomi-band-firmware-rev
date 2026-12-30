// FUN_0c043ba6 @ 0xc043ba6  (thumb)

int FUN_0c043ba6(uint param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((int)(param_1 << 0x1f) < 0) {
      if (param_1 == 1) {
        return iVar1;
      }
      return -0x26;
    }
    iVar1 = iVar1 + 1;
    param_1 = param_1 >> 1;
  } while (iVar1 != 0x1f);
  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = -7;
  }
  return iVar1;
}


