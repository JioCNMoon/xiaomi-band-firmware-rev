// bt_drv_reg_op_set_sleep_duration @ 0xc47ea20  (thumb)

void bt_drv_reg_op_set_sleep_duration(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  
  param_1[3] = 0;
  param_1[4] = param_4;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    uVar2 = param_2;
    if (0x9249249 < param_2) {
      FUN_0c064b80();
      uVar2 = extraout_r1;
    }
    iVar1 = FUN_0c4916d8(uVar2 * 0x1c);
  }
  iVar3 = param_3 * 0x1c + iVar1;
  param_1[1] = iVar3;
  param_1[2] = iVar3;
  *param_1 = iVar1;
  param_1[3] = param_2 * 0x1c + iVar1;
  return;
}


