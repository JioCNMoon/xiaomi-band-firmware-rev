// bt_drv_rf_bt_txpwr_set @ 0xc47ae3c  (thumb)

void bt_drv_rf_bt_txpwr_set(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x15) {
    uVar1 = 0x2c6b052f;
  }
  else if (param_2 < 0x16) {
    if (param_2 == 0x10) {
      uVar1 = 0x2c6b57d7;
    }
    else {
      if (param_2 != 0x14) goto LAB_0c47ae52;
      uVar1 = 0x2c79b7d8;
    }
  }
  else {
    if (param_2 != 0x2a) {
LAB_0c47ae52:
      uVar1 = FUN_0c260900(0,param_2,9);
      goto LAB_0c47ae66;
    }
    uVar1 = 0x2c6b20cf;
  }
  uVar1 = FUN_0c0645e0(uVar1);
LAB_0c47ae66:
  FUN_0c47adf8(param_1,uVar1);
  return;
}


