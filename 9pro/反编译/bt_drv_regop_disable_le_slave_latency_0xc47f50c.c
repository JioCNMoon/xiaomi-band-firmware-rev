// bt_drv_regop_disable_le_slave_latency @ 0xc47f50c  (thumb)

void bt_drv_regop_disable_le_slave_latency
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c06a1e0();
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c1242c4();
    }
    *(int *)(*(int *)(param_1 + 0x38) + 8) = *(int *)(*(int *)(param_1 + 0x38) + 8) + -1;
    if (*(int *)(param_1 + 0x20) == 0) {
      FUN_0c130954(*(int *)(param_1 + 0x18) + 0x914);
      FUN_0c06b0e8(6,0x2c79d2b3,0x1a0,param_1,param_4);
      FUN_0c475c2c(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10),*(undefined4 *)(param_1 + 0x18))
      ;
      work_cb(*(undefined4 *)(param_1 + 0x18));
      if (*(int *)(param_1 + 0x44) != 0) {
        FUN_0c070790();
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_0c070790();
      }
      if (*(int *)(param_1 + 0x50) != 0) {
        share_device_current_id_index_set();
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
      }
    }
    else {
      FUN_0c06b0e8(6,0x2c79d286,0x196,param_1,param_4);
      work_cb(*(undefined4 *)(param_1 + 0x18));
      iVar1 = *(int *)(param_1 + 0x20);
      **(int **)(param_1 + 0x24) = iVar1;
      *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_0c070790(param_1);
  }
  return;
}


