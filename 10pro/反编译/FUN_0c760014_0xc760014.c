// FUN_0c760014 @ 0xc760014  (thumb)

void FUN_0c760014(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = *(int *)(*piRam2013c3bc + 0x28);
  }
  else {
    iVar1 = *(int *)(param_1 + -4);
  }
  if (iVar1 != 0) {
    do {
      if (*(short *)(iVar1 + 4) == *(short *)(param_2 + 2)) {
        return;
      }
      iVar1 = *(int *)(iVar1 + -4);
    } while (iVar1 != 0);
  }
  return;
}


