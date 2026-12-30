// bt_drv_reg_op_txpwr_conv_tbl_set @ 0xc47e864  (thumb)

void bt_drv_reg_op_txpwr_conv_tbl_set(int param_1)

{
  uint uVar1;
  undefined8 uVar2;
  uint auStack_68 [3];
  int iStack_5c;
  undefined1 auStack_4c [44];
  int iStack_20;
  undefined *puStack_1c;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c79ebde,0x2c689bcd);
  }
  else {
    FUN_0c03b094(0,auStack_68 + 2);
    if (*(uint *)(param_1 + 0x24) != 0 ||
        *(uint *)(param_1 + 0x24) < (uint)(5 < *(uint *)(param_1 + 0x20))) {
      FUN_0c06b0e8(6,0x2c79d066,0x2c695608,0x2c79ebde);
      dateYearDigit2(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x20) = 5;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    uVar1 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18) * -0x3c;
    if (-iStack_5c < (int)(uint)(uVar1 < auStack_68[2])) {
      FUN_0c06b0e8(4,0x2c79d080,0x2c695608,0x2c79ebde);
    }
    else {
      func_0x0c4349c0(auStack_4c,0,0x34);
      auStack_68[1] = 0;
      auStack_68[0] = uVar1;
      FUN_0c0712d4(auStack_68,auStack_4c);
      puStack_1c = &UNK_0c28ac5d;
      iStack_20 = param_1;
      uVar2 = FUN_0c3ba180(auStack_4c);
      *(undefined8 *)(param_1 + 0x20) = uVar2;
    }
  }
  return;
}


