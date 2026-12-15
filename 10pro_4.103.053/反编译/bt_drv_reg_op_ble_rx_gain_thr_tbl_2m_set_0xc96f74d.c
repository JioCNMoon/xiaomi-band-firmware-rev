// bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set @ 0xc96f74d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_drv_reg_op_ble_rx_gain_thr_tbl_2m_set(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = _DAT_0c970cb8;
  if (param_1 != 0x100a) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (_DAT_0c970cb8[1] != 0) {
    *(undefined1 *)(*(int *)(_DAT_0c970cb8[1] + 4) + 8) = 0;
  }
  if (piVar1[2] != 0) {
    *(undefined1 *)(*(int *)(piVar1[2] + 4) + 8) = 0;
  }
  if (piVar1[6] != 0) {
    *(undefined1 *)(*(int *)(piVar1[6] + 4) + 8) = 0;
  }
  if (piVar1[7] != 0) {
    *(undefined1 *)(*(int *)(piVar1[7] + 4) + 8) = 0;
  }
  if (piVar1[9] != 0) {
    *(undefined1 *)(*(int *)(piVar1[9] + 4) + 8) = 0;
  }
  if (piVar1[0xf] != 0) {
    *(undefined1 *)(*(int *)(piVar1[0xf] + 4) + 8) = 0;
  }
  if (*piVar1 != 0) {
    *(undefined1 *)(*(int *)(*piVar1 + 4) + 8) = 0;
  }
  func_0x0c970edc(0);
  *_DAT_0c970cbc = 0;
  return;
}


