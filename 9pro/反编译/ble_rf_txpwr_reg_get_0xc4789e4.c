// ble_rf_txpwr_reg_get @ 0xc4789e4  (thumb)

void ble_rf_txpwr_reg_get(undefined4 *param_1,uint param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((param_1 != (undefined4 *)0x0) && (param_3 != 0)) {
    if (((param_2 | (uint)param_1) & 3) == 0) {
      uVar2 = param_3 & 0xfffffffc;
      puVar3 = (undefined4 *)(param_2 - 4);
      puVar4 = (undefined4 *)((int)param_1 + uVar2);
      for (; param_1 != puVar4; param_1 = param_1 + 1) {
        puVar3 = puVar3 + 1;
        *param_1 = *puVar3;
      }
      param_3 = param_3 - uVar2;
      param_2 = param_2 + uVar2;
    }
    puVar1 = (undefined1 *)(param_2 - 1);
    puVar3 = (undefined4 *)(param_3 + (int)param_1);
    for (; param_1 != puVar3; param_1 = (undefined4 *)((int)param_1 + 1)) {
      puVar1 = puVar1 + 1;
      *(undefined1 *)param_1 = *puVar1;
    }
  }
  return;
}


