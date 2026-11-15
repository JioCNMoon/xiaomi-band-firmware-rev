/* bt_drv_rf_ble_txpwr_set @ 0xc757600 */

void bt_drv_rf_ble_txpwr_set(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int unaff_r5;
  
  uVar1 = *(undefined4 *)(unaff_r5 + 4);
  uVar2 = *(undefined4 *)(unaff_r5 + 8);
  uVar3 = *(undefined4 *)(unaff_r5 + 0xc);
  *(undefined4 *)(param_2 + 7) = unaff_r4;
  *(undefined4 *)(param_2 + 0xb) = uVar1;
  *(undefined4 *)(param_2 + 0xf) = uVar2;
  *(undefined4 *)(param_2 + 0x13) = uVar3;
  func_0x0c7521c0(uRam0c75761c);
  return;
}

