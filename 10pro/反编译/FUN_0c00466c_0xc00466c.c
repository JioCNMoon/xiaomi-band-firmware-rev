// FUN_0c00466c @ 0xc00466c  (thumb)

void FUN_0c00466c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffefff;
  return;
}


