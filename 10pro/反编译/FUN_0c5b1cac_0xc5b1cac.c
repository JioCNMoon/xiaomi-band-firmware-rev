// FUN_0c5b1cac @ 0xc5b1cac  (thumb)

int * FUN_0c5b1cac(int param_1)

{
  int iVar1;
  int iVar2;
  int *unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    iVar1 = FUN_0c1306b4(*(undefined4 *)(param_1 + 0x10));
    unaff_r4[2] = iVar1;
    iVar1 = FUN_0c1760c8();
    if (iVar1 != 0) {
      iVar1 = FUN_0c1306b4(*(undefined4 *)(iVar1 + 0x10));
      unaff_r4[1] = iVar1;
      iVar1 = FUN_0c1760c8();
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 0x24);
        unaff_r4[4] = *(int *)(iVar1 + 0x20);
        unaff_r4[5] = iVar2;
        iVar1 = FUN_0c1760c8();
        if (iVar1 != 0) {
          *(bool *)(unaff_r4 + 8) = *(int *)(iVar1 + 0x18) != 0 || *(int *)(iVar1 + 0x1c) != 0;
          iVar1 = FUN_0c1760c8();
          if (iVar1 != 0) {
            unaff_r4[9] = *(int *)(iVar1 + 0x18);
            png_set_keep_unknown_chunks();
            return unaff_r4;
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f5e8);
  png_set_keep_unknown_chunks();
  if (*unaff_r4 != 0) {
    aod_alarm_cb();
  }
  if (unaff_r4[1] != 0) {
    aod_alarm_cb();
  }
  if (unaff_r4[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb();
  return (int *)0x0;
}


