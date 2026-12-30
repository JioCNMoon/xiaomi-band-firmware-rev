// FUN_0c614630 @ 0xc614630  (thumb)

void FUN_0c614630(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  **(int **)(param_1 + 0x14) = iVar1;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return;
}


