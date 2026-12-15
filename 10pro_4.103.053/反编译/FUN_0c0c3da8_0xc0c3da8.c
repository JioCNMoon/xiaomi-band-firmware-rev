// FUN_0c0c3da8 @ 0xc0c3da8  (thumb)

void FUN_0c0c3da8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x34) = *(uint *)(iVar1 + 0x34) & 0xffc3ffff | (param_2 & 0xf) << 0x12;
  return;
}


