// FUN_0c0bdab8 @ 0xc0bdab8  (thumb)

int FUN_0c0bdab8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x16c);
  *(int *)(param_1 + 0x16c) = iVar1 + 2;
  return (int)(short)((ushort)*(byte *)(*(int *)(param_1 + 0x168) + iVar1 + 1) +
                     (ushort)*(byte *)(*(int *)(param_1 + 0x168) + iVar1) * 0x100);
}


