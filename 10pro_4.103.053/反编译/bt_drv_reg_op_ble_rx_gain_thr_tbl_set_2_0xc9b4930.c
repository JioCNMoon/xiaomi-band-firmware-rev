// bt_drv_reg_op_ble_rx_gain_thr_tbl_set_2 @ 0xc9b4930  (thumb)

undefined1 * bt_drv_reg_op_ble_rx_gain_thr_tbl_set_2(undefined1 *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  uVar2 = uRam2cbbcec8;
  uVar1 = uRam2cbbcec4;
  *param_1 = 10;
  *(undefined4 *)(param_1 + 1) = uVar1;
  param_1[5] = uVar2;
  param_1[6] = 0;
  return param_1;
}


