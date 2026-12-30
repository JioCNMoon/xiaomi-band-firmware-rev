// FUN_0c3bc864 @ 0xc3bc864  (thumb)

void FUN_0c3bc864(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    FUN_0c3bc820(iVar1);
    *(byte *)(*(int *)(iVar1 + 0x30) + 0x14) = *(byte *)(*(int *)(iVar1 + 0x30) + 0x14) | 1;
  }
  return;
}


