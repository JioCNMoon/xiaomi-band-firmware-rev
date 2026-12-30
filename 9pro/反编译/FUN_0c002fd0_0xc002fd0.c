// FUN_0c002fd0 @ 0xc002fd0  (thumb)

void FUN_0c002fd0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x380) = param_2 & 0xf | *(uint *)(iVar1 + 0x380);
  return;
}


