// lv_obj_move_foreground_44 @ 0xc41ed64  (thumb)

void lv_obj_move_foreground_44(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdac7d8;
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
  return;
}


