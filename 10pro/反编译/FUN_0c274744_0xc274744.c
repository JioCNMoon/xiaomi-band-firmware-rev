// FUN_0c274744 @ 0xc274744  (thumb)

void FUN_0c274744(void)

{
  char cVar1;
  char *pcVar2;
  int unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  undefined4 uVar3;
  
  while( true ) {
    FUN_0c12b54c(unaff_r6,unaff_r11,1,*unaff_r8);
    FUN_0c12b8a4(10,*unaff_r8);
    unaff_r5 = (unaff_r5 - 1) - unaff_r4;
    unaff_r6 = unaff_r6 + unaff_r11;
    if (unaff_r5 == 0) break;
    FUN_0c12b954(*(undefined4 *)(unaff_r7 + 0xc),*unaff_r8);
    while( true ) {
      if (unaff_r5 <= unaff_r10) {
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        FUN_0c12b954(unaff_r6,*unaff_r8);
        FUN_0c12b8a4(10,*unaff_r8);
        FUN_0c241a7c(uVar3);
        return;
      }
      unaff_r4 = 0x4e - unaff_r9;
      pcVar2 = (char *)(unaff_r6 + unaff_r4);
      cVar1 = *(char *)(unaff_r6 + unaff_r4);
      while ((cVar1 != ' ' && (cVar1 != '\t'))) {
        if (unaff_r4 == 0) goto LAB_0c274776;
        pcVar2 = pcVar2 + -1;
        unaff_r4 = unaff_r4 + -1;
        cVar1 = *pcVar2;
      }
      if (unaff_r4 != 0) break;
LAB_0c274776:
      FUN_0c12b54c(unaff_r6);
      FUN_0c12b8a4(10,*unaff_r8);
      unaff_r5 = *(int *)(unaff_r7 + 8) + (unaff_r5 - 1);
      unaff_r6 = unaff_r6 + unaff_r10;
      if (unaff_r5 == 0) goto LAB_0c274764;
      FUN_0c12b954(*(undefined4 *)(unaff_r7 + 0xc),*unaff_r8);
    }
    unaff_r11 = unaff_r4 + 1;
  }
LAB_0c274764:
  FUN_0c241a7c(*(undefined4 *)(unaff_r7 + 4));
  return;
}


