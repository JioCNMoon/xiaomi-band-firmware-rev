// ble_rf_txpwr_reg_get @ 0xc7575cc  (FUN_0c3a2658)

void ble_rf_txpwr_reg_get
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = func_0x0c72ac14(0x118);
  func_0x0c4c8db0(iVar1,param_1,0x108);
  uVar2 = *(uint *)(iVar1 + 0x108) | 1;
  *(uint *)(iVar1 + 0x108) = uVar2;
  func_0x0c7522c0(1,&UNK_0c812645,iVar1,uVar2,param_4);
  return;
}


