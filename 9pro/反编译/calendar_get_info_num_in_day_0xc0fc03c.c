// calendar_get_info_num_in_day @ 0xc0fc03c  (thumb)

void calendar_get_info_num_in_day(void)

{
  undefined1 uVar1;
  int iVar2;
  int unaff_r4;
  
  ble_notify_data_handle();
  draw_rebind();
  ble_notify_data_handle();
  draw_rebind();
  ble_notify_data_handle();
  draw_rebind();
  draw_rebind();
  query_result_timer_cb();
  func_0x0c0fd5f2();
  query_result_timer_cb();
  func_0x0c0fd5f2();
  iVar2 = lc_wxpay_secure_read();
  if (iVar2 == 0) {
    func_0x0c0ff660();
    func_0x0c0ff7a4();
  }
  else {
    func_0x0c0fd5f2();
  }
  FUN_0c0fac68();
  func_0x0c0fd634();
  get_next_next_solar_festival();
  wxpay_send2bt();
  iVar2 = *(int *)(unaff_r4 + 0x30);
  uVar1 = FUN_0c0f81c6(iVar2);
  *(undefined1 *)(iVar2 + 0x34) = uVar1;
  *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) = *(int *)(*(int *)(unaff_r4 + 0x34) + 0x60) + 1;
  return;
}


