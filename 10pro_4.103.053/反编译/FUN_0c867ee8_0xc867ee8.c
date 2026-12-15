// FUN_0c867ee8 @ 0xc867ee8  (thumb)

void FUN_0c867ee8(void)

{
  int iVar1;
  undefined4 in_r3;
  int *piVar2;
  int unaff_r7;
  int *unaff_r9;
  
  if (unaff_r9 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x40) = in_r3;
  do {
    iVar1 = unaff_r9[3];
    piVar2 = (int *)*unaff_r9;
    if (-1 < iVar1 << 0x17) {
      if (unaff_r9[2] != 0) {
        FUN_0c1feff0();
        iVar1 = unaff_r9[3];
        if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (unaff_r9[4] != 0) {
        (*pcRam200d2c80)();
        iVar1 = unaff_r9[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar1 << 0x16) && (unaff_r9[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(unaff_r9);
    unaff_r9 = piVar2;
    if (piVar2 == (int *)0x0) {
      return;
    }
  } while( true );
}


