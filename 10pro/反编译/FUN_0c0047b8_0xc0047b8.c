// FUN_0c0047b8 @ 0xc0047b8  (thumb)

void FUN_0c0047b8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x380) = param_2 & 0xf | *(uint *)(iVar1 + 0x380);
  return;
}


