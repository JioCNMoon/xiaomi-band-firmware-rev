// update_charging_reminder_info @ 0xc175088  (thumb)

undefined8 update_charging_reminder_info(void)

{
  int extraout_r1;
  undefined4 unaff_r5;
  int unaff_r6;
  undefined8 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  char in_NG;
  char in_OV;
  undefined8 uVar1;
  
  if (in_NG == in_OV) {
    if (1 < unaff_r6 - 2U) {
      uVar1 = sports_stats_stop();
      return uVar1;
    }
    uVar1 = FUN_0c156764();
    *unaff_r7 = uVar1;
    if ((int)((ulonglong)uVar1 >> 0x20) == 6) {
      return 0x600000000;
    }
    *(undefined4 *)(unaff_r7 + 2) = unaff_r9;
    *(undefined4 *)((int)unaff_r7 + 0x14) = unaff_r5;
    if (unaff_r8 == 0xca) {
      uVar1 = FUN_0c14ea7a();
      if ((int)((ulonglong)uVar1 >> 0x20) == 6) goto LAB_0c17508e;
      unaff_r7[3] = uVar1;
    }
    pair_page_event_cb();
    FUN_0c14c0d0();
    if (extraout_r1 != 6) {
      uVar1 = finish_runcourse_default_page();
      FUN_0c14c0d0();
      return uVar1;
    }
  }
LAB_0c17508e:
  FUN_0c14c0d0();
  return 0x600000000;
}


