// bt_drv_reg_op_ecc_rx_gain_thr_tbl_set @ 0xc47df04  (thumb)

void bt_drv_reg_op_ecc_rx_gain_thr_tbl_set(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    uVar4 = FUN_0c064b8a(0x2c5d8cb7,0x160);
  }
  puVar1 = *(undefined4 **)((int)uVar4 + 0x14);
  puVar2 = (undefined4 *)0x0;
  do {
    puVar3 = puVar2;
    puVar2 = puVar1;
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    puVar1 = (undefined4 *)*puVar2;
  } while (puVar2[2] != (int)((ulonglong)uVar4 >> 0x20));
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x14) = puVar1;
  }
  else {
    *puVar3 = puVar1;
  }
  *puVar2 = 0;
  return;
}


