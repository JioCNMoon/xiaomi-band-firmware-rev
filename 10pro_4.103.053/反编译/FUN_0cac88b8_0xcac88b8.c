// FUN_0cac88b8 @ 0xcac88b8  (thumb)

float FUN_0cac88b8(float param_1,int param_2)

{
  return ((float)(longlong)*(int *)(param_2 + 0x2c) +
         (float)(longlong)*(int *)(param_2 + 0x20) * param_1 * param_1 * param_1 +
         (float)(longlong)*(int *)(param_2 + 0x1c) * param_1 * param_1 * param_1 * param_1 +
         (float)(longlong)*(int *)(param_2 + 0x24) * param_1 * param_1 +
         (float)(longlong)*(int *)(param_2 + 0x28) * param_1) / 10000.0;
}


