// FUN_0c8f72f8 @ 0xc8f72f8  (thumb)

void FUN_0c8f72f8(void)

{
  int *piVar1;
  int *piVar2;
  
  if (piRam200eb414 != (int *)0x200eb414) {
    do {
      piVar1 = piRam200eb414;
      if (piRam200eb414 == (int *)0x0) {
        return;
      }
      FUN_0c8f71f0(piRam200eb414[2]);
      FUN_0ca57f88(piVar1[2]);
      piVar2 = (int *)piVar1[1];
      *(int **)(*piVar1 + 4) = piVar2;
      *piVar2 = *piVar1;
      FUN_0ca57f88(piVar1);
    } while (piRam200eb414 != (int *)0x200eb414);
  }
  return;
}


