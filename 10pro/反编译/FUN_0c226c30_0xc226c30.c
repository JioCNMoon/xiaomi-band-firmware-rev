// FUN_0c226c30 @ 0xc226c30  (thumb)

undefined4 FUN_0c226c30(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 4) != 0) {
    fusion_center_page_control_next(param_1 + 0x58);
    FUN_0c12aea0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_0c21cdc4(param_1 + 0x58);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_0c130d20(7,0x2cb3ef64,0x1b8,param_1);
    iVar1 = *(int *)(param_1 + 0x20);
    **(int **)(param_1 + 0x24) = iVar1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    FUN_0c2267f0(param_1);
    return 0;
  }
  FUN_0c130d20(7,0x2cb3ef94,0x1bb,param_1);
  *(int *)(*(int *)(param_1 + 0x38) + 8) = *(int *)(*(int *)(param_1 + 0x38) + 8) + -1;
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    FUN_0c23471c(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  FUN_0c257668(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10),iVar1);
  FUN_0c2267f0(param_1);
  return 0;
}


