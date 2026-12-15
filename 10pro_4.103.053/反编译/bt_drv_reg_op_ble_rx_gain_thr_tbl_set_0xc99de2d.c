// bt_drv_reg_op_ble_rx_gain_thr_tbl_set @ 0xc99de2d  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7bf2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bt_drv_reg_op_ble_rx_gain_thr_tbl_set(void)

{
  int iVar1;
  
  iVar1 = _DAT_0c99de70;
  func_0x0c9a95cc(0);
  func_0x0c99dbc4();
  if ((*(int *)(iVar1 + 0xac) << 0x1f < 0) && (*(short *)(iVar1 + 0xb6) != -1)) {
    func_0x0c99faa8();
    *(undefined2 *)(iVar1 + 0xb6) = 0xffff;
  }
  iVar1 = _DAT_0c9a7c08;
  *(undefined1 *)(_DAT_0c9a7c08 + 0x24) = 0;
  if (((((*(char *)(iVar1 + 0x22) == '\0' && *(char *)(iVar1 + 0x23) == '\0') &&
        *(char *)(iVar1 + 0x24) == '\0') && *(char *)(iVar1 + 0x25) == '\0') &&
       *(char *)(iVar1 + 0x26) == '\0') && (*(char *)(iVar1 + 0x21) != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 8) + 8))();
    return;
  }
  return;
}


