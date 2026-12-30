// FUN_0c2ef254 @ 0xc2ef254  (thumb)

void FUN_0c2ef254(int param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  FUN_0c06b0e8(6,0x2c6ed3e6,uVar1,uVar2);
  if (*(int **)(param_1 + 0x28) != param_2) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
    *(int **)(param_1 + 0x28) = param_2;
    (**(code **)(*param_2 + 8))(param_2);
  }
  return;
}


