// FUN_0c131610 @ 0xc131610  (thumb)

int FUN_0c131610(uint param_1)

{
  int iVar1;
  
  if ((param_1 * -0x3d70a3d7 + 0x51eb850 >> 4 | param_1 * -0x70000000) < 0xa3d70b) {
    return 1;
  }
  iVar1 = (int)param_1 % 100;
  if (iVar1 != 0) {
    if ((param_1 & 3) == 0) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


