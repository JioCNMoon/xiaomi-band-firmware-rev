// FUN_0c2e1a94 @ 0xc2e1a94  (thumb)

void FUN_0c2e1a94(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c2df358(param_1 + 0x18);
  if (*(int *)(iVar1 + 0x10) == 0x7faaaaaa) {
    return;
  }
  iVar1 = FUN_0c2df358(param_1 + 0x18);
  *(undefined4 *)(iVar1 + 0x10) = 0x7faaaaaa;
  FUN_0c2de3e4(param_1);
  return;
}


