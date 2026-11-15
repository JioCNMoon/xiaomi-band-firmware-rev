// sport_set_algo_pause_args @ 0xc15f72e  (thumb)

undefined4 sport_set_algo_pause_args(void)

{
  int iVar1;
  undefined4 *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r10;
  int unaff_r11;
  char in_ZR;
  
  if (in_ZR == '\0') {
    FUN_0c1584be();
    FUN_0c1584be();
    repeat_end_tc_alarm_callback();
    update_row_from_list();
  }
  system_pick_language();
  system_pick_language();
  if (unaff_r10 == 0) {
    if (unaff_r11 == 0) {
      FUN_0c1584be();
      create_pwd_set_row_to_list();
    }
LAB_0c15f792:
    if ((*(int *)(unaff_r7 + 0x20) == 0) || (iVar1 = func_0x0c161ae4(*unaff_r4), iVar1 != 0)) {
      FUN_0c14ae90();
      FUN_0c14ae90();
      goto LAB_0c15f7aa;
    }
  }
  else {
    iVar1 = FUN_0c1593a0();
    if (-1 < iVar1) {
      FUN_0c1584be();
      repeat_end_tc_alarm_callback();
      update_row_from_list();
      goto LAB_0c15f792;
    }
  }
  FUN_0c14ae90();
  FUN_0c14ae90();
  FUN_0c14ae90();
  unaff_r8 = 0xffffffff;
LAB_0c15f7aa:
  *(char *)(unaff_r5 + 0x6e) = (char)*(undefined4 *)(unaff_r7 + 0x1c);
  return unaff_r8;
}


