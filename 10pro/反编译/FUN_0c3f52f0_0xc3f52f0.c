// FUN_0c3f52f0 @ 0xc3f52f0  (thumb)

undefined4 FUN_0c3f52f0(void)

{
  int iVar1;
  uint uVar2;
  int unaff_r5;
  
  aod_alarm_cb();
  iVar1 = *(int *)(unaff_r5 + 0x10);
  if (iVar1 != 0) {
    if (*(char *)(unaff_r5 + 0xc) != '\0') {
      uVar2 = 0;
      do {
        aod_alarm_cb(*(undefined4 *)(iVar1 + uVar2 * 0x44 + 0x40));
        uVar2 = uVar2 + 1;
        iVar1 = *(int *)(unaff_r5 + 0x10);
      } while ((uVar2 & 0xff) < (uint)*(byte *)(unaff_r5 + 0xc));
    }
    aod_alarm_cb();
  }
  aod_alarm_cb();
  return 0;
}


