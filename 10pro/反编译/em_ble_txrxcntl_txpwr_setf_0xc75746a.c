// em_ble_txrxcntl_txpwr_setf @ 0xc75746a  (FUN_0c3a2658)

undefined4 em_ble_txrxcntl_txpwr_setf(undefined4 *param_1)

{
  undefined4 uStack_14;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  
  uStack_14 = *param_1;
  uStack_10 = *(undefined2 *)(param_1 + 1);
  uStack_e = 0x200;
  uStack_c = 2;
  func_0x0c75115c(0,&uStack_14);
  return 0;
}


