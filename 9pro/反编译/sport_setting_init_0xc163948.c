// sport_setting_init @ 0xc163948  (thumb)

undefined4 sport_setting_init(int param_1)

{
  int iVar1;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r7;
  int iStack00000000;
  int iStack00000004;
  int iStack00000008;
  
  if (param_1 == 0) {
    iStack00000008 = 1;
    iStack00000000 = unaff_r7 + 0xc;
    iStack00000004 = param_1;
    iVar1 = ship_mode_timer_refresh();
    if (iVar1 == 0) {
      FUN_0c1584be();
      iStack00000004 = 2;
      iStack00000000 = *(undefined4 *)(unaff_r7 + 0xc);
      iStack00000008 = iVar1;
      sport_stats_control_behavior();
      if ((unaff_r5 & 0x18) == 0) {
        return 0;
      }
      if (unaff_r4[4] != -0x5d) {
        return 0;
      }
      if ((int)(unaff_r5 << 0x1b) < 0) {
        FUN_0c14d1d6(*unaff_r4,0x2c662a0a);
      }
      else {
        iVar1 = FUN_0c157794();
        if ((iVar1 == 0) && (iVar1 = join_course_cb(), iVar1 == 0)) {
          FUN_0c1584be();
          return 0;
        }
      }
    }
  }
  return 0xffffffff;
}


