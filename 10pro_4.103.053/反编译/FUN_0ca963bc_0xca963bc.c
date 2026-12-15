// FUN_0ca963bc @ 0xca963bc  (thumb)

int FUN_0ca963bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  
  *(undefined4 *)(unaff_r7 + 8) = in_r3;
  iVar1 = FUN_0ca9be60();
  if (iVar1 != 0) {
    iVar1 = -1;
    *(uint *)(unaff_r5 + 0x6c) = *(uint *)(unaff_r5 + 0x6c) | 0x800;
  }
  iVar2 = FUN_0ca9bea0();
  if (iVar2 == 0) {
    if (iVar1 != 0) goto LAB_0ca96242;
    if (unaff_r6 == 1) {
      if ((unaff_r9 == -0x2700) || (unaff_r9 == -0x7a00)) goto LAB_0ca96272;
LAB_0ca9626c:
      if (unaff_r9 == 0) goto LAB_0ca96272;
      goto LAB_0ca9628a;
    }
    if ((*(int *)(unaff_r7 + 0xc) != 0) || (unaff_r6 != 2)) goto LAB_0ca9626c;
  }
  else {
    *(uint *)(unaff_r5 + 0x6c) = *(uint *)(unaff_r5 + 0x6c) | 0x1000;
LAB_0ca96242:
    if (unaff_r9 == 0) {
      if (unaff_r6 == 1) {
LAB_0ca96272:
        *(undefined4 *)(*(int *)(unaff_r4 + 0x3c) + 0x68) = unaff_r8;
        *(int *)(unaff_r4 + 4) = *(int *)(unaff_r4 + 4) + 1;
        return 0;
      }
      if ((*(int *)(unaff_r7 + 0xc) != 0) || (unaff_r6 != 2)) {
        unaff_r9 = -0x7a00;
        goto LAB_0ca9628a;
      }
    }
    else {
      if (unaff_r6 == 1) {
        if ((unaff_r9 == -0x2700) || (unaff_r9 == -0x7a00)) goto LAB_0ca96272;
        goto LAB_0ca9628a;
      }
      if ((*(int *)(unaff_r7 + 0xc) != 0) || (unaff_r6 != 2)) goto LAB_0ca9628a;
    }
  }
  unaff_r9 = -0x7680;
LAB_0ca9628a:
  FUN_0ca9229c();
  FUN_0ca9c440();
  FUN_0ca57f88();
  return unaff_r9;
}


