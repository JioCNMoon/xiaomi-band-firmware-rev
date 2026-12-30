// FUN_0c0041cc @ 0xc0041cc  (thumb)

void FUN_0c0041cc(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2009d8f0);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfe000fff | (param_2 & 0x1fff) << 0xc;
  return;
}


