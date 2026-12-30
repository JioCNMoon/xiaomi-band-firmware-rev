// bt_drv_rf_ble_txpwr_set @ 0xc478be2  (thumb)

void bt_drv_rf_ble_txpwr_set(undefined4 param_1,int param_2)

{
  byte bStack_11;
  
  gattc_discover_timeout(param_1,1,1,&bStack_11);
  bStack_11 = bStack_11 & 0xd2;
  if (param_2 != 0) {
    bStack_11 = bStack_11 | 0x25;
  }
  FUN_0c057d80(param_1,1,1,&bStack_11);
  return;
}


