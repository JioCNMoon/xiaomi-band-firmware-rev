// PromiseResolveFunction @ 0xc5c5aac  (thumb)

void PromiseResolveFunction(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x10))();
  uVar2 = (**(code **)(*param_2 + 0x10))(param_2);
  FUN_0c130d20(6,0x2cbf15ac,uVar1,uVar2,param_4);
  if (*(int **)(param_1 + 0x28) != param_2) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0xc))();
    *(int **)(param_1 + 0x28) = param_2;
    (**(code **)(*param_2 + 8))(param_2);
  }
  return;
}


