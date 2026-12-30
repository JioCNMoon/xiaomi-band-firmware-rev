// gap_if_ble_phy_update_callback @ 0xc2084dc  (thumb)

void gap_if_ble_phy_update_callback(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  
  if (param_3 != 0) {
    FUN_0c3ddeac(0x1b0000);
    iVar1 = FUN_0c3db5ce(0x1b0000,0x200a2ff4);
    if ((iVar1 != 0) || (iVar1 = FUN_0c3db5ce(0x1b0000,0x200a3028), iVar1 != 0)) {
      FUN_0c3dc588();
    }
    uRam200a2fe8 = 5;
    uRam200a2fec = 0;
    *(int *)(param_3 + 0x18) = *(int *)(param_3 + 0x18) + -10;
    bVar2 = *(char *)(param_3 + 0x28) + 1;
    *(byte *)(param_3 + 0x28) = bVar2;
    if (bVar2 < 3) {
      bt_drv_reg_op_txpwr_conv_tbl_set(param_3);
      btm_create_bond();
    }
    else {
      FUN_0c207cb8();
    }
  }
  return;
}


