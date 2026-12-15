// bt_drv_reg_op_ecc_rx_gain_thr_tbl_set @ 0xc96f76d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(int param_1,undefined2 param_2)

{
  if (param_1 == 0x1100) {
    *_DAT_0c970eec = param_2;
    return;
  }
  return;
}


