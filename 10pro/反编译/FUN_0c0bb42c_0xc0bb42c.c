// FUN_0c0bb42c @ 0xc0bb42c  (thumb)

void FUN_0c0bb42c(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_0c076178(param_1,2);
  }
  *(int *)(param_1 + 0x50) = param_2;
  if (param_2 != 0) {
    FUN_0c076018(param_1,2);
  }
  return;
}


