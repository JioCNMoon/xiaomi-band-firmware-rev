// FUN_0c868568 @ 0xc868568  (thumb)

void FUN_0c868568(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  
  uVar3 = 0;
  *(undefined4 *)(unaff_r7 + 0x18) = 0;
  uVar1 = *(undefined4 *)(unaff_r8 + 0x44);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  iVar2 = FUN_0c863820(uVar1);
  if (iVar2 == 0) {
    if (*(code **)(unaff_r8 + 0x10) != (code *)0x0) {
      (**(code **)(unaff_r8 + 0x10))();
      uVar3 = unaff_r5;
    }
    FUN_0c867b44();
    FUN_0c863834(unaff_r7 + 0x18);
  }
  if (unaff_r9 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)(unaff_r7 + 0x54);
  *(undefined4 *)(unaff_r7 + 0x50) = *(undefined4 *)(unaff_r7 + 0x40);
  *(undefined4 *)(unaff_r7 + 0x4c) = *(undefined4 *)(unaff_r7 + 0x3c);
  *(undefined4 *)(unaff_r7 + 0x48) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 0x44) = *(undefined4 *)(unaff_r7 + 0x34);
  *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
  do {
    iVar2 = unaff_r9[3];
    piVar4 = (int *)*unaff_r9;
    if (-1 < iVar2 << 0x17) {
      if (unaff_r9[2] != 0) {
        FUN_0c1feff0();
        iVar2 = unaff_r9[3];
        if (iVar2 << 0x17 < 0) goto LAB_0c1ff01c;
      }
      if (unaff_r9[4] != 0) {
        (*pcRam200d2c80)();
        iVar2 = unaff_r9[3];
      }
    }
LAB_0c1ff01c:
    if ((-1 < iVar2 << 0x16) && (unaff_r9[10] != 0)) {
      (*pcRam200d2c80)();
    }
    (*pcRam200d2c80)(unaff_r9);
    unaff_r9 = piVar4;
    if (piVar4 == (int *)0x0) {
      return;
    }
  } while( true );
}


