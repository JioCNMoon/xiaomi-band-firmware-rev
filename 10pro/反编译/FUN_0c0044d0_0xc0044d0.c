// FUN_0c0044d0 @ 0xc0044d0  (thumb)

void FUN_0c0044d0(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffe0f | (param_2 & 0x1f) << 4;
  return;
}


