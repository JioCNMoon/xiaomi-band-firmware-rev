// FUN_0c103ccc @ 0xc103ccc  (thumb)

int FUN_0c103ccc(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x700) < 2) {
      iVar1 = *(int *)(param_1 + *(uint *)(param_1 + 0x700) * 4 + 0x6ec);
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
    param_1 = 0;
  }
  return param_1;
}


