// enablePullDown @ 0xc34a5fc  (thumb)

int enablePullDown(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    if ((ushort)(*(short *)(iVar1 + 0x10) - 0x100U) < 0x101) {
      iVar1 = 1;
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


