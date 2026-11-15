//  @ 0xc109ae6  (thumb)

undefined4 FUN_0c109ae6(void)

{
  undefined4 uVar1;
  int unaff_r8;
  
  while( true ) {
    unaff_r8 = unaff_r8 + -1;
    if (unaff_r8 < 1) break;
    set_holidays_info_cb();
  }
  uVar1 = FUN_0c107540();
  control_btn_click_handler(uVar1,1,0x2c6d3f50);
  return 1;
}


