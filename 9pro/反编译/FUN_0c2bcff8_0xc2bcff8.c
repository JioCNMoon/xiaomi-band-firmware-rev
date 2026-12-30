// FUN_0c2bcff8 @ 0xc2bcff8  (thumb)

void FUN_0c2bcff8(void)

{
  if (iRam200cf824 != 0) {
    dateMonthLow();
    iRam200cf824 = 0;
  }
  if (iRam200cfe24 != 0) {
    FUN_0c1d8498(*(undefined4 *)(iRam200cfe24 + 4));
    FUN_0c1d8498(iRam200cfe24);
    iRam200cfe24 = 0;
  }
  FUN_0c1d8498(uRam200cfe1c);
  FUN_0c1c2cf2(uRam200cf8f4);
  uRam200cfe1c = 0;
  uRam200cf8f4 = 0;
  return;
}


