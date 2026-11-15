/* lv_btnm @ 0xc3f1378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 lv_btnm(void)

{
  undefined4 uVar1;
  int in_r3;
  
  if (in_r3 - 0x11U < 0x10) {
    uVar1 = *(undefined4 *)(_DAT_0c3f1390 + (in_r3 - 0x11U) * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

