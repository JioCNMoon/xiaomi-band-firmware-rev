// FUN_0c004590 @ 0xc004590  (thumb)

void FUN_0c004590(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) & 0xffc3ffff | (param_2 & 0xf) << 0x12;
  return;
}


