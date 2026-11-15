// cross_view @ 0xc226c34  (FUN_0c3a2658)

undefined4 cross_view(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) != 0) {
    getElementById(param_1 + 0x58);
    func_0x0c12aea0(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
    insertBefore(param_1 + 0x58);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    func_0x0c130d20(7,0x2cb3ef64,0x1b8,param_1);
    iVar1 = *(int *)(param_1 + 0x20);
    **(int **)(param_1 + 0x24) = iVar1;
    *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    FRF(param_1);
    return 0;
  }
  func_0x0c130d20(7,0x2cb3ef94,0x1bb,param_1);
  *(int *)(*(int *)(param_1 + 0x38) + 8) = *(int *)(*(int *)(param_1 + 0x38) + 8) + -1;
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    func_0x0c23471c(iVar1);
    iVar1 = *(int *)(param_1 + 0x18);
  }
  func_0x0c257668(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10),iVar1);
  FRF(param_1);
  return 0;
}


