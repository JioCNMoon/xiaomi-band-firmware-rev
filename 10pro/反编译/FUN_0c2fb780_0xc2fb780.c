// FUN_0c2fb780 @ 0xc2fb780  (thumb)

undefined4 FUN_0c2fb780(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 7;
  }
  iVar1 = bt_drv_rf_ble_txpwr_set();
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = FUN_0c3042a4(3);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb5531c,0x2ccff544,iVar1,param_4);
  }
  return 1;
}


