// bt_drv_reg_op_ble_rx_gain_thr_tbl_set @ 0xc9b4931  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * bt_drv_reg_op_ble_rx_gain_thr_tbl_set(undefined1 *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = *_LAB_0c9b4958;
  uVar1 = *(undefined1 *)(_LAB_0c9b4958 + 1);
  *param_1 = 10;
  *(undefined4 *)(param_1 + 1) = uVar2;
  param_1[5] = uVar1;
  param_1[6] = 0;
  return param_1;
}


