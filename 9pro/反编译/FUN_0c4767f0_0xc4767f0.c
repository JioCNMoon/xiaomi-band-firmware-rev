// FUN_0c4767f0 @ 0xc4767f0  (thumb)

int FUN_0c4767f0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34) + param_2 * 4;
  if ((0 < param_2) &&
     ((int)((uint)*(byte *)((*(byte *)(iVar1 + -4) & 0x7f) + 0x2c64afd0) << 0x1b) < 0)) {
    iVar1 = iVar1 + -4;
  }
  return iVar1;
}


