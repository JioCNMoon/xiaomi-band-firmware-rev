// FUN_0cb62074 @ 0xcb62074  (thumb)

int * FUN_0cb62074(void)

{
  short sVar1;
  int *piVar2;
  int unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  piVar2 = (int *)FUN_0cb6f050();
  if (piVar2 == (int *)0x0) {
    if ((*(short *)(unaff_r6 + 0x14) == 0x428) || (*(short *)(unaff_r6 + 0x14) == 0x43d)) {
      sVar1 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0xc);
      for (piVar2 = *(int **)(*piRam2014f51c + 0x10);
          (piVar2 != (int *)0x0 &&
          ((*piVar2 != unaff_r4 || (*(short *)((int)piVar2 + 10) != sVar1))));
          piVar2 = (int *)piVar2[-2]) {
      }
      return piVar2;
    }
    piVar2 = (int *)0x0;
  }
  return piVar2;
}


