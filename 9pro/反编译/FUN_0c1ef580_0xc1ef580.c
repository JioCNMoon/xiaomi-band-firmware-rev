// FUN_0c1ef580 @ 0xc1ef580  (thumb)

void FUN_0c1ef580(void)

{
  int iVar1;
  
  if (iRam200c8d68 != 0) {
    dateMonthLow();
    iRam200c8d68 = 0;
  }
  if (iRam200c9364 != 0) {
    FUN_0c1d8498();
    iRam200c9364 = 0;
  }
  if (iRam200c8b50 != 0) {
    FUN_0c1d8498();
    iRam200c8b50 = 0;
  }
  if (iRam200c9180 != 0) {
    iRam200c9180 = 0;
  }
  if (iRam200c8ff4 != 0) {
    iRam200c8ff4 = 0;
  }
  if (iRam200c8d64 != 0) {
    iVar1 = 0;
    do {
      if (*(int *)(iRam200c8d64 + iVar1) != 0) {
        FUN_0c1d8498();
        *(undefined4 *)(iRam200c8d64 + iVar1) = 0;
      }
      iVar1 = iVar1 + 4;
    } while (iVar1 != 0x10);
    FUN_0c1d8498(iRam200c8d64);
    iRam200c8d64 = 0;
  }
  return;
}


