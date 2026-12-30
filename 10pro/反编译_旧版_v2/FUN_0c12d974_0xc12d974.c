// FUN_0c12d974 @ 0xc12d974  (FUN_0c3a2658)

void FUN_0c12d974(int param_1,undefined1 param_2)

{
  undefined1 auStack_11 [5];
  
  if (0x40 < *(int *)(param_1 + 0x1c) + 1U) {
    auStack_11[0] = param_2;
    (**(code **)(param_1 + 0x10))();
    (**(code **)(*(int *)(param_1 + 0x18) + 0xc))(*(int *)(param_1 + 0x18),auStack_11,1);
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 0x1c) + param_1 + 0x20) = param_2;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}


