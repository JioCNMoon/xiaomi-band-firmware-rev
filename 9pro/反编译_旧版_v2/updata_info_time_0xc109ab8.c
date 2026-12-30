// updata_info_time @ 0xc109ab8  (thumb)

undefined4 updata_info_time(void)

{
  undefined4 uVar1;
  int unaff_r4;
  
  for (; 0 < unaff_r4; unaff_r4 = unaff_r4 + -1) {
    set_holidays_info_cb();
  }
  uVar1 = FUN_0c107540();
  control_btn_click_handler(uVar1,1,0x2c6d3f50);
  return 1;
}


