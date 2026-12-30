// FUN_0c007048 @ 0xc007048  (thumb)

void FUN_0c007048(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 * 4 + 0x2008121c) + param_2 * 0x20;
  *(uint *)(iVar1 + 8) = *(uint *)(iVar1 + 8) & 0xffffff7f;
  *(undefined4 *)(iVar1 + 0xc) = 1;
  DataSynchronizationBarrier(0xf);
  iVar1 = param_1 * 2 + 0x200808e5;
  uVar2 = (uint)*(char *)(iVar1 + param_2);
  if (-1 < (int)uVar2) {
    *(int *)(((uVar2 >> 5) + 0x60) * 4 + -0x1fff1f00) = 1 << (*(byte *)(iVar1 + param_2) & 0x1f);
  }
  return;
}


