// FUN_0c6521f8 @ 0xc6521f8  (thumb)

void FUN_0c6521f8(undefined4 param_1)

{
  int unaff_r4;
  int unaff_r5;
  
  if ((unaff_r5 != 0) && (*(code **)(unaff_r4 + 0x10) != (code *)0x0)) {
    (**(code **)(unaff_r4 + 0x10))(param_1,*(undefined4 *)(unaff_r4 + 0x14));
  }
  aod_alarm_cb();
  return;
}


