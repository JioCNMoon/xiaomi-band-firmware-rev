// FUN_0c0c3e84 @ 0xc0c3e84  (thumb)

void FUN_0c0c3e84(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffefff;
  return;
}


