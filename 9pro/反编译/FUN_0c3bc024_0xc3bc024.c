// FUN_0c3bc024 @ 0xc3bc024  (thumb)

void FUN_0c3bc024(void)

{
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *piVar1;
  
  while (unaff_r4 != (int *)0x0) {
    piVar1 = *(int **)((int)unaff_r4 + *unaff_r5 + 4);
    FUN_0c1d7ece();
    if ((unaff_r6 != 0) && (*unaff_r4 != 0)) {
      FUN_0c1c2784();
    }
    if (unaff_r4[1] != 0) {
      FUN_0c1d8498();
    }
    *unaff_r4 = unaff_r8;
    unaff_r4[1] = unaff_r8;
    FUN_0c1d8498(unaff_r4);
    unaff_r4 = piVar1;
  }
  return;
}


