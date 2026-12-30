// FUN_0c145dd4 @ 0xc145dd4  (thumb)

int FUN_0c145dd4(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_0c145910();
    if (iVar1 != 0) {
      return ((uint)(*(int *)(iVar1 + 0x40) << 0x1b) >> 0x1e) + 1;
    }
    return -3;
  }
  if (iRam200b24d4 != 0) {
    return ((uint)(*(int *)(iRam200b24d4 + 0x40) << 0x1b) >> 0x1e) + 1;
  }
  return -3;
}


