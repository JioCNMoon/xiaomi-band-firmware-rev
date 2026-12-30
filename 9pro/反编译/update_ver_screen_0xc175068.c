// update_ver_screen @ 0xc175068  (thumb)

undefined8 update_ver_screen(undefined4 param_1,int param_2)

{
  int iVar1;
  int extraout_r1;
  undefined4 unaff_r5;
  undefined8 *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined8 uVar2;
  
  if (param_2 == 6) {
    return 0x600000000;
  }
  if ((unaff_r8 != 0xca) || (iVar1 = draw_battery_ver(), -1 < iVar1)) {
    if (1 < param_2 - 2U) {
      uVar2 = sports_stats_stop();
      return uVar2;
    }
    uVar2 = FUN_0c156764();
    *unaff_r7 = uVar2;
    if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
      return 0x600000000;
    }
    *(undefined4 *)(unaff_r7 + 2) = unaff_r9;
    *(undefined4 *)((int)unaff_r7 + 0x14) = unaff_r5;
    if (unaff_r8 == 0xca) {
      uVar2 = FUN_0c14ea7a();
      if ((int)((ulonglong)uVar2 >> 0x20) == 6) goto LAB_0c17508e;
      unaff_r7[3] = uVar2;
    }
    pair_page_event_cb();
    FUN_0c14c0d0();
    if (extraout_r1 != 6) {
      uVar2 = finish_runcourse_default_page();
      FUN_0c14c0d0();
      return uVar2;
    }
  }
LAB_0c17508e:
  FUN_0c14c0d0();
  return 0x600000000;
}


