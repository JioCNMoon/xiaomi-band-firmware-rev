// FUN_0c5b3e90 @ 0xc5b3e90  (thumb)

void FUN_0c5b3e90(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x2c); param_1 + 0x28 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x14))(*(int **)(iVar1 + 8),param_2,param_3,param_4);
  }
  return;
}


