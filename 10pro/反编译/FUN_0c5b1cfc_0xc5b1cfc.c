// FUN_0c5b1cfc @ 0xc5b1cfc  (thumb)

int * FUN_0c5b1cfc(void)

{
  int iVar1;
  int *unaff_r4;
  
  iVar1 = FUN_0c1760c8();
  if (iVar1 == 0) {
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
    unaff_r4 = (int *)0x0;
  }
  else {
    unaff_r4[9] = *(int *)(iVar1 + 0x18);
    png_set_keep_unknown_chunks();
  }
  return unaff_r4;
}


