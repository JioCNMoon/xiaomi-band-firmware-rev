// FUN_0c3c91a8 @ 0xc3c91a8  (thumb)

void FUN_0c3c91a8(void)

{
  short in_r3;
  short sVar1;
  int unaff_r4;
  int iVar2;
  int unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  char in_ZR;
  bool bVar3;
  
  if (in_ZR != '\0') {
    in_r3 = -*(short *)(unaff_r7 + 0x24);
  }
  if (in_ZR != '\0') {
    *(short *)(unaff_r7 + 0x24) = in_r3;
  }
  *(undefined2 *)(unaff_r7 + 0x26) = 0;
  *(undefined1 *)(unaff_r7 + 0x28) = 3;
  *(undefined **)(unaff_r7 + 4) = &UNK_0c43b369;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r8;
  if (*(int *)(unaff_r4 + 0x9c) == 0) {
    FUN_0c3ba874();
    *(undefined4 *)(unaff_r7 + 0x3c) = 0xff;
    sVar1 = 0;
    *(undefined4 *)(unaff_r7 + 0x44) = 0x1500000;
    iVar2 = watch_stress();
    bVar3 = iVar2 == 1;
    if (bVar3) {
      sVar1 = *(short *)(unaff_r7 + 0x46);
    }
    iVar2 = unaff_r7 + 0x10;
    if (bVar3) {
      sVar1 = -sVar1;
    }
    if (bVar3) {
      *(short *)(unaff_r7 + 0x46) = sVar1;
    }
    *(undefined1 *)(unaff_r7 + 0x48) = 3;
    *(undefined **)(unaff_r7 + 0x10) = &UNK_0c43b369;
    *(undefined4 *)(unaff_r7 + 0x14) = unaff_r9;
  }
  else {
    iVar2 = unaff_r4 + 0x9c;
  }
  *(undefined **)(iVar2 + 8) = &UNK_0c4471b9;
  FUN_0c1be9dc();
  FUN_0c3c8e04();
  return;
}


