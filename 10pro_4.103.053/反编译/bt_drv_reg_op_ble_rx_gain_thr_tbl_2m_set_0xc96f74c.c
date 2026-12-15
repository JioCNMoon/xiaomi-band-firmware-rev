// bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set @ 0xc96f74c  (thumb)

void bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set(int param_1,int param_2)

{
  if (param_1 != 0x100a) {
    return;
  }
  if (param_2 != 0) {
    if (iRam2ce0e954 != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e954 + 4) + 8) = 0;
    }
    if (iRam2ce0e958 != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e958 + 4) + 8) = 0;
    }
    if (iRam2ce0e968 != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e968 + 4) + 8) = 0;
    }
    if (iRam2ce0e96c != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e96c + 4) + 8) = 0;
    }
    if (iRam2ce0e974 != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e974 + 4) + 8) = 0;
    }
    if (iRam2ce0e98c != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e98c + 4) + 8) = 0;
    }
    if (iRam2ce0e950 != 0) {
      *(undefined1 *)(*(int *)(iRam2ce0e950 + 4) + 8) = 0;
    }
    FUN_0c970edc(0);
    uRam2011c172 = 0;
    return;
  }
  return;
}


