// FUN_0c3b1990 @ 0xc3b1990  (thumb)

void FUN_0c3b1990(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x24); param_1 + 0x20 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x14))(*(int **)(iVar1 + 8),param_2,param_3,param_4);
  }
  return;
}


