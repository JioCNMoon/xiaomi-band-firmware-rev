// FUN_0c760604 @ 0xc760604  (thumb)

int FUN_0c760604(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2013c3bc + 0x30);
  if (iVar1 != 0) {
    do {
      if (*(short *)(iVar1 + 8) == *(short *)(param_1 + 2)) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + -4);
    } while (iVar1 != 0);
  }
  return iVar1;
}


