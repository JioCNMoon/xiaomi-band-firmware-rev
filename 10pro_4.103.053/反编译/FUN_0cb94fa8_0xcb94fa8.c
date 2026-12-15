// FUN_0cb94fa8 @ 0xcb94fa8  (thumb)

int FUN_0cb94fa8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*piRam2014fa64 + 0x30);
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


