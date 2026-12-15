// FUN_0c8682ce @ 0xc8682ce  (thumb)

void FUN_0c8682ce(void)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  
  uVar2 = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  iVar1 = FUN_0c864930(*(undefined4 *)(unaff_r8 + 0x44));
  if (iVar1 == 0) {
    if (*(code **)(unaff_r8 + 0x3c) != (code *)0x0) {
      (**(code **)(unaff_r8 + 0x3c))();
      uVar2 = unaff_r5;
    }
    FUN_0c864b10(unaff_r7 + 0x18);
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x40) = uVar2;
  do {
    iVar1 = unaff_r9[3];
    piVar3 = (int *)*unaff_r9;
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
    unaff_r9 = piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


