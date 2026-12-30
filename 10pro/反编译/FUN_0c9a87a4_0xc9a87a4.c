// FUN_0c9a87a4 @ 0xc9a87a4  (thumb)

void FUN_0c9a87a4(void)

{
  undefined1 *unaff_r4;
  int unaff_r5;
  int iVar1;
  int iVar2;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (unaff_r4 != *(undefined1 **)(unaff_r5 + 0x16c)) {
      FUN_0c130d20(3,0x2ccab964,0x2ccab8d0,0x2cdbaa60);
      return;
    }
    iVar2 = 9;
  }
  else {
    iVar2 = 8;
  }
  xfer_id(*unaff_r4);
  aod_alarm_cb();
  if (*(int *)(unaff_r5 + iVar2 * 0x28 + 8) != 0) {
    aod_alarm_cb();
  }
  iVar1 = unaff_r5 + iVar2 * 0x28;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(undefined4 *)(iVar1 + 0x24) = 0;
  *(undefined4 *)(iVar2 * 0x28 + 0x2013eb94) = 0;
  *(undefined4 *)(iVar2 * 0x28 + 0x2013eb98) = 0;
  return;
}


