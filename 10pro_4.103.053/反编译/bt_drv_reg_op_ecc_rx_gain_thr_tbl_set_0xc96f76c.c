// bt_drv_reg_op_ecc_rx_gain_thr_tbl_set @ 0xc96f76c  (thumb)

void bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(int param_1,undefined2 param_2)

{
  if (param_1 != 0x1100) {
    return;
  }
  uRam2011c186 = param_2;
  return;
}


