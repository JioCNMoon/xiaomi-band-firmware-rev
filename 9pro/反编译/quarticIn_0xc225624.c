// quarticIn @ 0xc225624  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void quarticIn(void)

{
  int iVar1;
  
  func_0x0c4349c0(0x200cb473,0,0x40);
  iVar1 = iRam200cb678;
  uRam200a3ca5 = 1;
  uRam200cb40c = 0;
  *_FUN_0c2256b8 = 0;
  if (iVar1 != 0) {
    FUN_0c1d8698();
    iRam200cb678 = 0;
  }
  if (iRam200cb4e8 != 0) {
    FUN_0c1d8698();
    iRam200cb4e8 = 0;
  }
  if (iRam200cb6a0 != 0) {
    FUN_0c1d8698();
    iRam200cb6a0 = 0;
  }
  if (iRam200cb41c != 0) {
    dateMonthLow();
    iRam200cb41c = 0;
  }
  if (cRam200cb404 == '\0') {
    if (iRam200cb064 != 0) {
      dateMonthLow();
      iRam200cb064 = 0;
    }
    if (iRam200cb4d8 != 0) {
      FUN_0c3e6f20();
      iRam200cb4d8 = 0;
    }
    if (iRam200cb6b4 != 0) {
      dateMonthLow();
      iRam200cb6b4 = 0;
    }
  }
  return;
}


