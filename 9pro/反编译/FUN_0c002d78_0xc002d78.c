// FUN_0c002d78 @ 0xc002d78  (thumb)

void FUN_0c002d78(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2007fa20);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffff00 | (uint)param_2;
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffff | (uint)param_2 << 0x18;
  return;
}


