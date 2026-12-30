// FUN_0c1a6b62 @ 0xc1a6b62  (thumb)

void FUN_0c1a6b62(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int iVar2;
  
  aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x3c));
  iVar2 = *(int *)(unaff_r4 + 0x38);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x68) != 0) {
      FUN_0c1ada68();
      aod_alarm_cb(*(undefined4 *)(iVar2 + 0x68));
      *(undefined4 *)(iVar2 + 0x68) = 0;
    }
    aod_alarm_cb(*(undefined4 *)(iVar2 + 0x70));
    FUN_0c1996f0(iVar2,0x80);
    aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x38));
  }
  iVar2 = *(int *)(unaff_r4 + 0xf4);
  if (iVar2 != 0) {
    uVar1 = func_0x0c4c85b0(iVar2);
    FUN_0c1996f0(iVar2,uVar1);
    aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0xf4));
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0xfc));
  FUN_0c1996f0();
  return;
}


