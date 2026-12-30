// FUN_0c9c8af0 @ 0xc9c8af0  (thumb)

void FUN_0c9c8af0(void)

{
  int unaff_r4;
  int iVar1;
  
  FUN_0c9d54f4();
  iVar1 = *(int *)(unaff_r4 + 0x80);
  if (iVar1 != 0) {
    aod_alarm_cb(*(undefined4 *)(iVar1 + 0x10));
    aod_alarm_cb(iVar1);
    *(undefined4 *)(unaff_r4 + 0x80) = 0;
  }
  return;
}


