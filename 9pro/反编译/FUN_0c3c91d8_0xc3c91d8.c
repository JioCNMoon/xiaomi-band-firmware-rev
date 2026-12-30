// FUN_0c3c91d8 @ 0xc3c91d8  (thumb)

void FUN_0c3c91d8(void)

{
  int iVar1;
  short sVar2;
  int unaff_r7;
  undefined4 unaff_r9;
  
  sVar2 = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = 0x1500000;
  iVar1 = watch_stress();
  if (iVar1 == 1) {
    sVar2 = -*(short *)(unaff_r7 + 0x46);
  }
  if (iVar1 == 1) {
    *(short *)(unaff_r7 + 0x46) = sVar2;
  }
  *(undefined1 *)(unaff_r7 + 0x48) = 3;
  *(undefined **)(unaff_r7 + 0x10) = &UNK_0c43b369;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r9;
  *(undefined **)(unaff_r7 + 0x18) = &UNK_0c4471b9;
  FUN_0c1be9dc();
  FUN_0c3c8e04();
  return;
}


