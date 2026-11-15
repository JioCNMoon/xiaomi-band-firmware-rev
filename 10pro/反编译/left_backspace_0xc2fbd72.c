// left_backspace @ 0xc2fbd72  (FUN_0c3a2658)

undefined4 left_backspace(void)

{
  undefined4 uVar1;
  
  iRam200c9eb0 = aqH();
  if (-1 < iRam200c9eb0) {
    uVar1 = sport_play_notice();
    return uVar1;
  }
  return 1;
}


