// FUN_0c3c9160 @ 0xc3c9160  (thumb)

void FUN_0c3c9160(void)

{
  int iVar1;
  short sVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  undefined4 unaff_r8;
  int iVar3;
  bool bVar4;
  
  iVar3 = unaff_r7 + 0x3c;
  *(undefined4 *)(unaff_r7 + 4) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
  func_0x0c4349c0();
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r5;
  *(undefined4 *)(unaff_r7 + 0x18) = unaff_r5;
  func_0x0c4349c0(iVar3);
  if (*(int *)(unaff_r4 + 0x70) == 0) {
    FUN_0c3ba874();
    *(undefined4 *)(unaff_r7 + 0x1c) = 0xff0000;
    sVar2 = -0xee;
    *(undefined2 *)(unaff_r7 + 0x24) = 0xff12;
    iVar1 = watch_stress();
    if (iVar1 == 1) {
      sVar2 = -*(short *)(unaff_r7 + 0x24);
    }
    if (iVar1 == 1) {
      *(short *)(unaff_r7 + 0x24) = sVar2;
    }
    *(undefined2 *)(unaff_r7 + 0x26) = 0;
    *(undefined1 *)(unaff_r7 + 0x28) = 3;
    *(undefined **)(unaff_r7 + 4) = &UNK_0c43b369;
    *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
  }
  if (*(int *)(unaff_r4 + 0x9c) == 0) {
    FUN_0c3ba874(iVar3);
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
    sVar2 = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0x1500000;
    iVar1 = watch_stress();
    bVar4 = iVar1 == 1;
    if (bVar4) {
      sVar2 = *(short *)(unaff_r7 + 0x46);
    }
    iVar1 = unaff_r7 + 0x10;
    if (bVar4) {
      sVar2 = -sVar2;
    }
    if (bVar4) {
      *(short *)(unaff_r7 + 0x46) = sVar2;
    }
    *(undefined1 *)(unaff_r7 + 0x48) = 3;
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c43b369;
    *(int *)(unaff_r7 + 0x14) = iVar3;
  }
  else {
    iVar1 = unaff_r4 + 0x9c;
  }
  *(undefined **)(iVar1 + 8) = &UNK_0c4471b9;
  FUN_0c1be9dc();
  FUN_0c3c8e04();
  return;
}


