// FUN_0c5f0094 @ 0xc5f0094  (thumb)

undefined4 FUN_0c5f0094(void)

{
  int iVar1;
  int *unaff_r8;
  
  aod_alarm_cb();
  iVar1 = *unaff_r8;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x20) != 0) {
      aod_alarm_cb();
    }
    if (*(int *)(iVar1 + 0x24) != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(iVar1);
    *unaff_r8 = 0;
  }
  uRam201246d0 = 0;
  return 1;
}


