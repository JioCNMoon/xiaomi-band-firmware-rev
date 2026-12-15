// FUN_0c0c3fbc @ 0xc0c3fbc  (thumb)

void FUN_0c0c3fbc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0x1fffffff;
  return;
}


