// FUN_0c1b89e8 @ 0xc1b89e8  (thumb)

void FUN_0c1b89e8(int param_1,int param_2)

{
  int iVar1;
  
  if (0xfffffff4 < *(uint *)(param_2 + 0xc)) {
    iVar1 = **(int **)(param_2 + 8) + -1;
    **(int **)(param_2 + 8) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0();
    }
  }
  if (0xfffffff4 < *(uint *)(param_2 + 0x14)) {
    iVar1 = **(int **)(param_2 + 0x10) + -1;
    **(int **)(param_2 + 0x10) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(param_1);
    }
  }
  if (0xfffffff4 < *(uint *)(param_2 + 0x1c)) {
    iVar1 = **(int **)(param_2 + 0x18) + -1;
    **(int **)(param_2 + 0x18) = iVar1;
    if (iVar1 < 1) {
      FUN_0c1b81e0(param_1);
      (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
      return;
    }
  }
  (**(code **)(param_1 + 4))(param_1 + 0x10,param_2);
  return;
}


