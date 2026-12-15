// FUN_0c0c3d88 @ 0xc0c3d88  (thumb)

void FUN_0c0c3d88(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xffffff00 | param_2 & 0xff;
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & 0xffffff | param_2 << 0x18;
  return;
}


