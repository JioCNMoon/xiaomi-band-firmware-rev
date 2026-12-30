// FUN_0c2fb658 @ 0xc2fb658  (thumb)

undefined4 FUN_0c2fb658(void)

{
  undefined4 uVar1;
  
  if (cRam20104630 != '\0') {
    return 0;
  }
  iRam200c9eb0 = aqH();
  if (-1 < iRam200c9eb0) {
    uVar1 = sport_play_notice();
    return uVar1;
  }
  return 1;
}


