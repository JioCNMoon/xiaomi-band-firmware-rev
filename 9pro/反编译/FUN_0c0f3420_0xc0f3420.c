// FUN_0c0f3420 @ 0xc0f3420  (thumb)

void FUN_0c0f3420(void)

{
  barcode_pay_create_refresh();
  barcode_auto_refresh_timer_cb();
  FUN_0c0ef964(0x200bb315,1);
  set_current_alipay_settings_page_state(0x200bb315,5);
  func_0x0c5128a4(0x2c644dbd,0x200bb308);
  return;
}


