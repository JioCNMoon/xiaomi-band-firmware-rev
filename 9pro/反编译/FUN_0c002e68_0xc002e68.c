// FUN_0c002e68 @ 0xc002e68  (thumb)

void FUN_0c002e68(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) | 0x1000;
  return;
}


