// FUN_0ca67004 @ 0xca67004  (thumb)

uint FUN_0ca67004(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    if (iRam200b8060 != 0) {
      return (uint)(*(int *)(iRam200b8060 + 0x4c) << 0x1b) >> 0x1e;
    }
  }
  else {
    iVar1 = FUN_0ca6682c();
    if (iVar1 != 0) {
      iVar1 = *(int *)(iVar1 + 0x4c);
      FUN_0ca668c4();
      return (uint)(iVar1 << 0x1b) >> 0x1e;
    }
  }
  return 0xfffffffd;
}


