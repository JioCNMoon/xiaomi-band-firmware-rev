// FUN_0c3236c8 @ 0xc3236c8  (thumb)

undefined4 FUN_0c3236c8(void)

{
  int iVar1;
  int in_r3;
  byte *unaff_r4;
  int *unaff_r5;
  
  do {
    if (*(int *)(unaff_r4 + 0xc) != 0) {
      in_r3 = *(int *)(unaff_r4 + 0xc);
    }
  } while ((*unaff_r4 != *(byte *)(unaff_r5 + 1)) &&
          (((*(byte *)(unaff_r5 + 1) < 0xf0 || (-1 < (int)((uint)unaff_r4[1] << 0x1f))) &&
           (unaff_r4 = *(byte **)(unaff_r4 + -8), unaff_r4 != (byte *)0x0))));
  if (*unaff_r5 == 0) {
    *unaff_r5 = in_r3;
  }
  if (unaff_r4 != (byte *)0x0) {
    FUN_0c30ebf8(*(undefined4 *)(unaff_r4 + 0x10));
    unaff_r4[0x10] = 0;
    unaff_r4[0x11] = 0;
    unaff_r4[0x12] = 0;
    unaff_r4[0x13] = 0;
  }
  iVar1 = FUN_0c310bd4(0xc);
  if (iVar1 == 0) {
    FUN_0c426cec(0,0);
  }
  else {
    if ((unaff_r4 == (byte *)0x0) || ((unaff_r4[1] & 1) == 0)) {
      renderPage();
      return 1;
    }
    FUN_0c323638();
  }
  return 0;
}


