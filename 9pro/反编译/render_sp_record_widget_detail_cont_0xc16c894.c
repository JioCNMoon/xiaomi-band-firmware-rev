// render_sp_record_widget_detail_cont @ 0xc16c894  (thumb)

undefined8 render_sp_record_widget_detail_cont(void)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int *unaff_r7;
  undefined4 unaff_r11;
  
  while( true ) {
    iVar1 = FUN_0c14d7a0();
    if (iVar1 < 0) break;
    if ((iVar1 != 0) && (on_language_changed(), unaff_r7[6] << 0x1d < 0)) goto LAB_0c16c8c2;
    iVar1 = unaff_r7[2];
    while( true ) {
      unaff_r7[1] = unaff_r7[1] + 1;
      unaff_r7[2] = iVar1;
      if ((uint)unaff_r7[4] <= (uint)unaff_r7[1]) goto LAB_0c16c85e;
      if (*unaff_r7 != 0) break;
LAB_0c16c8c2:
      if (unaff_r7[0x1d] == 1) {
        FUN_0c14ec14();
        iVar1 = extraout_r1_00;
LAB_0c16c8d4:
        if (iVar1 == 6) goto LAB_0c16c8dc;
      }
      else {
        if (unaff_r7[0x1d] != 2) {
          FUN_0c14eb9c();
          iVar1 = extraout_r1;
          goto LAB_0c16c8d4;
        }
        FUN_0c14dd98();
        if (extraout_r1_01 == 6) goto LAB_0c16c8dc;
        FUN_0c14eb9c();
        if ((((extraout_r1_02 == 6) || (iVar1 = reset_setting(), iVar1 < 0)) ||
            (FUN_0c14ec14(), extraout_r1_03 == 6)) || (iVar1 = reset_setting(), iVar1 < 0)) {
          FUN_0c14c0d0();
          goto LAB_0c16c8dc;
        }
      }
      iVar1 = unaff_r7[2] + 1;
      iVar2 = version_click_cb();
      if (iVar2 < 0) goto LAB_0c16c8dc;
    }
  }
LAB_0c16c8dc:
  FUN_0c14c0d0();
  unaff_r11 = 6;
  unaff_r7[3] = 0;
LAB_0c16c85e:
  FUN_0c14bca0();
  FUN_0c14c0d0();
  return CONCAT44(unaff_r11,unaff_r7[3]);
}


