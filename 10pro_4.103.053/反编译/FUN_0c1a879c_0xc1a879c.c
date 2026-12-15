// FUN_0c1a879c @ 0xc1a879c  (thumb)

void FUN_0c1a879c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  **(int **)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}


