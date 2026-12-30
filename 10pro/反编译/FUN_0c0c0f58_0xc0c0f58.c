// FUN_0c0c0f58 @ 0xc0c0f58  (thumb)

void FUN_0c0c0f58(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x38) != param_2) {
    *(int *)(param_1 + 0x38) = param_2;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 8;
    FUN_0c078744();
    FUN_0c077df8(param_1);
  }
  return;
}


