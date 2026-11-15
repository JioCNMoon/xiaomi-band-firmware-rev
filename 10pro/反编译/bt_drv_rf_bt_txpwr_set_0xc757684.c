// bt_drv_rf_bt_txpwr_set @ 0xc757684  (FUN_0c3a2658)

undefined4 bt_drv_rf_bt_txpwr_set(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uStack_c;
  undefined1 uStack_a;
  
  uStack_c = (undefined2)param_1;
  uStack_a = (undefined1)((uint)param_1 >> 0x10);
  func_0x0c7512d4(param_3,&uStack_c);
  return 0;
}


