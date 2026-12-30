// FUN_0c225af8 @ 0xc225af8  (thumb)

void FUN_0c225af8(int param_1)

{
  int iVar1;
  int unaff_r4;
  undefined4 unaff_r6;
  
  *(int *)(unaff_r4 + 0x5c) = param_1;
  if (param_1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = FUN_0c194b38();
    if (iVar1 != 0) {
      aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x5c));
      *(undefined4 *)(unaff_r4 + 0x5c) = unaff_r6;
      iVar1 = -0x16;
    }
  }
  *(int *)(unaff_r4 + 100) = iVar1;
  return;
}


