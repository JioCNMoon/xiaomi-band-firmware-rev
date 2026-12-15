// FUN_0cb94964 @ 0xcb94964  (thumb)

int FUN_0cb94964(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2014fa64 + 0x28);
  if (iVar1 != 0) {
    do {
      if (*(short *)(iVar1 + 6) == *(short *)(param_1 + 6)) {
        return iVar1;
      }
      iVar1 = *(int *)(iVar1 + -4);
    } while (iVar1 != 0);
  }
  return iVar1;
}


