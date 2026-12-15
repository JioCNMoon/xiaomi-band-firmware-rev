// FUN_0c0c3cfc @ 0xc0c3cfc  (thumb)

void FUN_0c0c3cfc(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xffffc1ff | (param_2 & 0x1f) << 9;
  return;
}


