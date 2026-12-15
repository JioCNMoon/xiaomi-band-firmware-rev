// FUN_0c0c39e4 @ 0xc0c39e4  (thumb)

void FUN_0c0c39e4(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfe000fff | (param_2 & 0x1fff) << 0xc;
  return;
}


