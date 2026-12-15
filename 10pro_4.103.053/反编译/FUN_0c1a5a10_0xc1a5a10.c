// FUN_0c1a5a10 @ 0xc1a5a10  (thumb)

undefined4 FUN_0c1a5a10(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = *(int *)(param_1 + 0x14);
    if (param_2 != 0) {
      do {
        if (iVar1 == param_1 + 0x34) {
          return 0;
        }
        param_2 = param_2 + -1;
        iVar1 = *(int *)(iVar1 + 8);
      } while (param_2 != 0);
    }
    if (iVar1 != param_1 + 0x34) {
      *(int *)(param_3 + 0x68) = iVar1;
      return 1;
    }
  }
  return 0;
}


