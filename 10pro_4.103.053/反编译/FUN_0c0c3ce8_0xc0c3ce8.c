// FUN_0c0c3ce8 @ 0xc0c3ce8  (thumb)

void FUN_0c0c3ce8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 4 + 0x200a3850);
  *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) & 0xfffffe0f | (param_2 & 0x1f) << 4;
  return;
}


