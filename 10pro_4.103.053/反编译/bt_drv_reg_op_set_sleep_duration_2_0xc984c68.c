// bt_drv_reg_op_set_sleep_duration_2 @ 0xc984c68  (thumb)

undefined4 bt_drv_reg_op_set_sleep_duration_2(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar4 + 0xc) != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      iVar1 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar4 + 8) + iVar2),param_2);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xc;
      if (iVar1 == 0) {
        return 1;
      }
    } while (uVar3 < *(uint *)(iVar4 + 0xc));
  }
  return 0;
}


