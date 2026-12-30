// FUN_0c2e1e3c @ 0xc2e1e3c  (thumb)

void FUN_0c2e1e3c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2df364(param_1 + 0x18);
  if (*(int *)(iVar1 + param_2 * 4 + 0x14) == 0x7faaaaaa) {
    return;
  }
  iVar1 = FUN_0c2df364(param_1 + 0x18);
  *(undefined4 *)(param_2 * 4 + iVar1 + 0x14) = 0x7faaaaaa;
  FUN_0c2de3e4(param_1);
  return;
}


