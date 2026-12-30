// FUN_0c002fbc @ 0xc002fbc  (thumb)

void FUN_0c002fbc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) & 0x1fffffff;
  return;
}


