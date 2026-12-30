// FUN_0c1a2730 @ 0xc1a2730  (thumb)

undefined4 FUN_0c1a2730(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  func_0x0c4c8980();
  *(int *)(unaff_r4 + 0x18) = unaff_r5 - *(int *)(unaff_r6 + 0xc);
  FUN_0c1a1fb0(unaff_r7 + 0x78,unaff_r7 + 0x14);
  iVar2 = FUN_0c18b850(unaff_r6 + 0x40,unaff_r7 + 0x78,*(undefined4 *)(unaff_r7 + 0x14));
  if (iVar2 != 0) {
    uVar3 = *(undefined4 *)(unaff_r6 + 0xc);
    *(int *)(unaff_r7 + 0xc) = iVar2;
    FUN_0c1996f0(unaff_r7 + 0x48,uVar3);
    FUN_0c1996f0();
    return *(undefined4 *)(unaff_r7 + 0xc);
  }
  FUN_0c18b760(unaff_r7 + 0x48);
  iVar2 = FUN_0c18b4a8(unaff_r7 + 0x48);
  if (iVar2 == 0) {
    FUN_0c1996f0(unaff_r7 + 0x48,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c1996f0();
    if (unaff_r8 != 0) {
      if (*(char *)(unaff_r4 + 0x1c) != '\0') {
        iVar2 = *(int *)(unaff_r4 + 0x18);
        pcVar1 = (char *)(iVar2 + -1 + unaff_r9);
        do {
          pcVar4 = pcVar1;
          if (iVar2 == 0) {
            return 0xffff8e00;
          }
          iVar2 = iVar2 + -1;
          pcVar1 = pcVar4 + -1;
        } while (*pcVar4 == '\0');
        *(int *)(unaff_r4 + 0x18) = iVar2;
        *(char *)(unaff_r4 + 8) = *pcVar4;
      }
      return 0;
    }
  }
  else {
    FUN_0c1996f0(unaff_r7 + 0x48,*(undefined4 *)(unaff_r6 + 0xc));
    FUN_0c1996f0();
  }
  return 0xffff8e80;
}


