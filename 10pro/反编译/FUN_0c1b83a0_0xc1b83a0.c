// FUN_0c1b83a0 @ 0xc1b83a0  (thumb)

void FUN_0c1b83a0(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 extraout_r1;
  int *piVar1;
  int iVar2;
  
  iVar2 = **(int **)(param_3 + 0x24) + -1;
  **(int **)(param_3 + 0x24) = iVar2;
  if (iVar2 < 1) {
    FUN_0c1b81e0();
    param_2 = extraout_r1;
  }
  piVar1 = *(int **)(param_3 + 0x20);
  iVar2 = *piVar1;
  *piVar1 = iVar2 + -1;
  if (0 < iVar2 + -1) {
    return;
  }
  FUN_0c1b81e0(param_1,param_2,piVar1,0xfffffff9);
  return;
}


