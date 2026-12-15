// leds @ 0xc7f8c53  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 leds(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint *unaff_r4;
  int unaff_r7;
  
  func_0x0c8f8cd0(_DAT_0c7f8d24,*(undefined1 *)(_DAT_0c7f8d10 + 0x17));
  uVar2 = *unaff_r4 + 1;
  *unaff_r4 = uVar2;
  if (3 < (int)uVar2) {
    uVar1 = func_0x0ca4ef40(6,0,_DAT_0c7f8d1c,_DAT_0c7f8d08);
    return uVar1;
  }
  if (uVar2 < 4) {
    uVar1 = *(undefined4 *)(_DAT_0c7f8d20 + uVar2 * 4);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x10);
  return uVar1;
}


