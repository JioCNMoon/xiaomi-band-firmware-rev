// ctrl_start_reminder @ 0xc109aa4  (thumb)

undefined4 ctrl_start_reminder(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  FUN_0c109120();
  FUN_0c0ffd9e();
  for (; 0 < unaff_r4; unaff_r4 = unaff_r4 + -1) {
    set_holidays_info_cb();
  }
  uVar1 = FUN_0c107540();
  control_btn_click_handler(uVar1,1,0x2c6d3f50);
  return 1;
}


