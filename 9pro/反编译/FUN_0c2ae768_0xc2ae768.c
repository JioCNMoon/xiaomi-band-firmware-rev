// FUN_0c2ae768 @ 0xc2ae768  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ae768(void)

{
  int *piVar1;
  undefined4 in_r3;
  int unaff_r4;
  
  FUN_0c06b0e8(6,0x2c6d3496,0x2c6923b3,0x2c6d4f36,in_r3,unaff_r4 + 0x110);
  if (iRam200cf474 != 0) {
    FUN_0c1d8498();
    iRam200cf474 = 0;
  }
  piVar1 = _FUN_0c2ae7b8;
  if (*_FUN_0c2ae7b8 != 0) {
    dateMonthLow();
    *piVar1 = 0;
  }
  return;
}


