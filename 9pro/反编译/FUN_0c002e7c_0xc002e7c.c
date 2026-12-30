// FUN_0c002e7c @ 0xc002e7c  (thumb)

void FUN_0c002e7c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffefff;
  return;
}


