// FUN_0c076240 @ 0xc076240  (thumb)

void FUN_0c076240(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = FUN_0c0adabc(0x34);
    *(int *)(param_1 + 8) = iVar1;
    if (iVar1 != 0) {
      *(ushort *)(iVar1 + 0x32) = *(ushort *)(iVar1 + 0x32) | 0x3c0;
      *(byte *)(*(int *)(param_1 + 8) + 0x32) = *(byte *)(*(int *)(param_1 + 8) + 0x32) | 3;
      return;
    }
  }
  return;
}


