// FUN_0c13d7ac @ 0xc13d7ac  (thumb)

void FUN_0c13d7ac(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_0c17a2e4(0x38);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0x36) = *(ushort *)(iVar1 + 0x36) | 0x3c0;
      *(byte *)(*(int *)(param_1 + 8) + 0x36) = *(byte *)(*(int *)(param_1 + 8) + 0x36) | 3;
      return;
    }
  }
  return;
}


