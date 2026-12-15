// FUN_0ca60c4c @ 0xca60c4c  (thumb)

void FUN_0ca60c4c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x88);
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 0x10;
  *(uint *)(iVar1 + 0x4c) = *(int *)(iVar1 + 0x44) + *(byte *)(*(int *)(iVar1 + 0x44) + 5) + 0x38;
  return;
}


