// bt_drv_reg_op_data_backup_write @ 0xc47d59c  (thumb)

int bt_drv_reg_op_data_backup_write(int param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined4 uStack_18;
  ushort uStack_14;
  undefined1 uStack_12;
  
  uStack_18 = *(undefined4 *)(param_1 + 8);
  uStack_14 = (ushort)*(byte *)(param_1 + 4);
  uStack_12 = 7;
  uStack_1c = param_2;
  uStack_1b = param_3;
  iVar1 = FUN_0c03ae20(*(undefined4 *)(param_1 + 0xc),&uStack_18,&uStack_1c,2);
  if (iVar1 < 0) {
    FUN_0c06b0e8(1,0x2c79c981,iVar1);
  }
  FUN_0c06b0e8(1,0x2c79c99c,uStack_1b);
  return iVar1;
}


