// FUN_0c77d124 @ 0xc77d124  (thumb)

void FUN_0c77d124(void)

{
  int iVar1;
  
  iVar1 = 1;
  uRam2010e690 = 1;
  if (sRam2010e6b8 == 0x94) {
    iVar1 = 0;
  }
  else if (sRam2010e6ec != 0x94) {
    if (sRam2010e720 == 0x94) {
      iVar1 = 2;
    }
    else if (sRam2010e754 == 0x94) {
      iVar1 = 3;
    }
    else if (sRam2010e788 == 0x94) {
      iVar1 = 4;
    }
    else {
      if (sRam2010e7bc != 0x94) {
        uRam2010e690 = 1;
        return;
      }
      iVar1 = 5;
    }
  }
  iVar1 = *(int *)(iVar1 * 0x34 + 0x2010e6c8);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x90) = 0;
  return;
}


