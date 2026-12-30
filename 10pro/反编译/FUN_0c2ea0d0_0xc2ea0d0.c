// FUN_0c2ea0d0 @ 0xc2ea0d0  (thumb)

void FUN_0c2ea0d0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(*(int *)(param_1 + 8) + 0xc))();
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = param_2;
  (**(code **)(param_2 + 8))(param_1);
  return;
}


