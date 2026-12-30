// bts_ble_smp_reply @ 0xc208548  (thumb)

void bts_ble_smp_reply(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 != 0) && ((*(byte *)(param_1 + 8) & 0x7f) == 7)) {
    if (cRam200c8d28 == '\0') {
      FUN_0c06b0e8(6,0x2c695421,0x2c695608,0x2c696d5e,param_4);
      FUN_0c3e39a8(0x1b0000);
    }
    else {
      FUN_0c06b0e8(6,0x2c695402,0x2c695608,0x2c696d5e,param_4);
      iVar1 = *(int *)(param_1 + 0xc);
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + -10;
      bt_drv_reg_op_txpwr_conv_tbl_set(iVar1);
      FUN_0c2074b8(iVar1);
      if (cRam200ca83a == '\0') {
        btm_create_bond();
      }
    }
  }
  return;
}


