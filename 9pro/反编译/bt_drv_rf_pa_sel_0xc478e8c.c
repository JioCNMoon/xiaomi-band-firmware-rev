// bt_drv_rf_pa_sel @ 0xc478e8c  (thumb)

void bt_drv_rf_pa_sel(undefined4 param_1,undefined1 param_2,undefined4 param_3)

{
  undefined1 uStack_11;
  
  uStack_11 = param_2;
  bluelet_register_hid_device(param_1,0x2f,&uStack_11);
  add_valid_device_with_rssi(param_1,0x30,param_3,0x10);
  return;
}


