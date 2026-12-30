// FUN_0c0044e4 @ 0xc0044e4  (thumb)

void FUN_0c0044e4(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffffc1ff | (param_2 & 0x1f) << 9;
  return;
}


