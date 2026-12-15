// FUN_0c0c3d60 @ 0xc0c3d60  (thumb)

void FUN_0c0c3d60(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) & 0xff00ffff | (param_2 & 0xff) << 0x10;
  return;
}


