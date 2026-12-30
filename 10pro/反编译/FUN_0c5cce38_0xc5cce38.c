// FUN_0c5cce38 @ 0xc5cce38  (thumb)

void FUN_0c5cce38(int param_1,undefined4 param_2,code *param_3,code *param_4)

{
  code *pcVar1;
  
  if (param_4 != param_3) {
    (*param_4)();
    return;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 4) + 0x1c);
  if (pcVar1 == param_4) {
    (**(code **)(*(int *)(*(int **)(param_1 + 4))[1] + 0x1c))();
    return;
  }
  (*pcVar1)();
  return;
}


