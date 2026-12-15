// lv_obj_move_foreground @ 0xc41ed65  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lv_obj_move_foreground(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = _LAB_0c41ed8c;
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  param_2[1] = *(undefined4 *)(param_1 + 4);
  param_2[2] = uVar1;
  param_2[3] = uVar2;
  param_2[4] = uVar3;
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}


