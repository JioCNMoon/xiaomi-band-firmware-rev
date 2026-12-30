// FUN_0c0c8d88 @ 0xc0c8d88  (thumb)

void FUN_0c0c8d88(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iStack_14;
  
  iVar1 = lv_chart_get_point_pos_by_id(*(undefined4 *)(param_3 + 0x34),0x120,&iStack_14);
  if (iStack_14 == 0) {
    *(undefined4 *)(iVar1 + 0x14) = *param_2;
    *(undefined4 *)(iVar1 + 0x18) = param_2[1];
    *(uint *)(iVar1 + 0x1c) = param_2[2] & 0xffffff80;
    puVar2 = (undefined2 *)(iVar1 + 0x1e);
    do {
      puVar2 = puVar2 + 1;
      *puVar2 = 0xffff;
    } while ((undefined2 *)(iVar1 + 0x11e) != puVar2);
  }
  *param_1 = iVar1;
  return;
}


