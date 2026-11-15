// widget32_update @ 0xc19f184  (thumb)

void widget32_update(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x14); iVar1 != param_1 + 0x10; iVar1 = *(int *)(iVar1 + 4)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x14))(*(int **)(iVar1 + 8),param_2,param_3,param_4);
  }
  return;
}


