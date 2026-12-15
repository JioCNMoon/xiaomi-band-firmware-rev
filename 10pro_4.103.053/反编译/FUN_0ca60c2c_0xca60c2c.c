// FUN_0ca60c2c @ 0xca60c2c  (thumb)

void FUN_0ca60c2c(int param_1)

{
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
  *(uint *)(param_1 + 0x4c) =
       *(int *)(param_1 + 0x44) + *(byte *)(*(int *)(param_1 + 0x44) + 5) + 0x38;
  return;
}


