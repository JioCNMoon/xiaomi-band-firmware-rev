// btm_ble_get_connected_devices @ 0xc20b260  (thumb)

void btm_ble_get_connected_devices(void)

{
  int unaff_r7;
  
  FUN_0c068350(unaff_r7 + 0xd0,0x40);
  async_cb();
  FUN_0c1c303a();
  vibrate_custom_timer_cb();
  return;
}


