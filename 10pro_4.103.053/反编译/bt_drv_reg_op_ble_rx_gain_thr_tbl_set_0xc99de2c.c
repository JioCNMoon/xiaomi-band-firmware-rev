// bt_drv_reg_op_ble_rx_gain_thr_tbl_set @ 0xc99de2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7bf2) */

void bt_drv_reg_op_ble_rx_gain_thr_tbl_set(void)

{
  FUN_0c9a95cc(0);
  FUN_0c99dbc4();
  if ((iRam2011e74c << 0x1f < 0) && (sRam2011e756 != -1)) {
    FUN_0c99faa8();
    sRam2011e756 = -1;
  }
  uRam200ec2a4 = 0;
  if ((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a5 == '\0') &&
       cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iRam200ec288 + 8))();
    return;
  }
  return;
}


