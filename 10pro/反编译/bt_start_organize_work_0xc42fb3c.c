// bt_start_organize_work @ 0xc42fb3c  (FUN_0c3a2658)

void bt_start_organize_work(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_2 + 1 != (undefined4 *)(param_1 + 0x1d4)) {
    uVar1 = param_2[1];
    *(undefined4 *)(param_1 + 0x1d4) = *param_2;
    *(undefined4 *)(param_1 + 0x1d8) = uVar1;
    uVar1 = param_2[3];
    *(undefined4 *)(param_1 + 0x1dc) = param_2[2];
    *(undefined4 *)(param_1 + 0x1e0) = uVar1;
    uVar1 = param_2[5];
    *(undefined4 *)(param_1 + 0x1e4) = param_2[4];
    *(undefined4 *)(param_1 + 0x1e8) = uVar1;
    *(undefined4 *)(param_1 + 0x1ec) = param_2[6];
    func_0x0c4c7ab8();
    return;
  }
  *(undefined4 *)(param_1 + 0x1d4) = *param_2;
  *(undefined4 *)(param_1 + 0x1d8) = param_2[1];
  *(undefined4 *)(param_1 + 0x1dc) = param_2[2];
  *(undefined4 *)(param_1 + 0x1e0) = param_2[3];
  *(undefined4 *)(param_1 + 0x1e4) = param_2[4];
  *(undefined4 *)(param_1 + 0x1e8) = param_2[5];
  *(undefined4 *)(param_1 + 0x1ec) = param_2[6];
  func_0x0c4c7ab8();
  return;
}


