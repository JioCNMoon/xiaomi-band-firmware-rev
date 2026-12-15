// FUN_0c214824 @ 0xc214824  (thumb)

void FUN_0c214824(int param_1,int param_2)

{
  *(int *)(param_1 + 0x70) = param_2;
  if (param_2 != 0) {
    param_2 = *(int *)(param_1 + 0x74) - param_2;
  }
  *(int *)(param_1 + 0x78) = param_2;
  return;
}


