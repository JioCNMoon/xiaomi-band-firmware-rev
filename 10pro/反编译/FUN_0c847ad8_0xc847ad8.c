// FUN_0c847ad8 @ 0xc847ad8  (thumb)

void FUN_0c847ad8(void)

{
  undefined1 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  undefined4 uVar4;
  int iVar5;
  undefined2 *unaff_r4;
  int iVar6;
  int iVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int iVar9;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined2 *unaff_r9;
  undefined4 unaff_r10;
  undefined1 unaff_r11;
  
code_r0x0c847ad8:
  (*(code *)in_r3[-0x19])(unaff_r7 + 2,unaff_r4 + 8,unaff_r5 + -0x20);
  *(undefined4 *)(unaff_r4 + 0x10) = *(undefined4 *)(unaff_r5 + -0x10);
  *(undefined1 *)(unaff_r4 + 0x14) = *(undefined1 *)(unaff_r5 + -8);
  puVar2 = unaff_r4;
  unaff_r4 = unaff_r9;
  iVar6 = unaff_r5;
  do {
    unaff_r5 = iVar6 + -0x30;
    if (unaff_r6 == unaff_r5) {
      iVar9 = *(int *)(unaff_r8 + 4);
      iVar6 = *(int *)(unaff_r8 + 8);
      *(undefined4 *)(unaff_r8 + 8) = unaff_r7[1];
      uVar4 = *unaff_r7;
      iVar8 = *(int *)(unaff_r8 + 0xc);
      *(undefined2 **)(unaff_r8 + 4) = unaff_r4;
      *(undefined4 *)(unaff_r8 + 0xc) = uVar4;
      if (iVar6 == iVar9) {
        if (iVar9 != 0) goto LAB_0c847b52;
      }
      else {
        do {
          uVar3 = uRam2cda926c;
          uVar4 = uRam2cda9268;
          iVar5 = *(int *)(iVar6 + -0x10);
          iVar7 = iVar6 + -0x30;
          if (iVar5 != -1) {
            unaff_r7[3] = uRam2cda9264;
            unaff_r7[4] = uVar4;
            unaff_r7[5] = uVar3;
            (*(code *)unaff_r7[iVar5 + 3])(unaff_r7 + 2,iVar6 + -0x20);
          }
          iVar6 = iVar7;
        } while (iVar7 != iVar9);
LAB_0c847b52:
        FUN_0c688864(iVar9,iVar8 - iVar9);
      }
      uVar3 = uRam2cda926c;
      uVar4 = uRam2cda9268;
      if (unaff_r7[0x18] != -1) {
        unaff_r7[3] = uRam2cda9264;
        unaff_r7[4] = uVar4;
        unaff_r7[5] = uVar3;
        (*(code *)unaff_r7[unaff_r7[0x18] + 3])(unaff_r7 + 2,unaff_r7 + 0x14);
      }
      uVar3 = uRam2cda926c;
      uVar4 = uRam2cda9268;
      if (unaff_r7[0xe] != -1) {
        unaff_r7[3] = uRam2cda9264;
        unaff_r7[4] = uVar4;
        unaff_r7[5] = uVar3;
        (*(code *)unaff_r7[unaff_r7[0xe] + 3])(unaff_r7 + 2,unaff_r7 + 10);
      }
      return;
    }
    unaff_r4 = puVar2 + -0x18;
    *unaff_r4 = *(undefined2 *)(iVar6 + -0x60);
    uVar1 = *(undefined1 *)(iVar6 + -0x58);
    *(undefined1 *)(puVar2 + -0x10) = unaff_r11;
    *(undefined1 *)(puVar2 + -0x14) = uVar1;
    *(undefined4 *)(puVar2 + -8) = unaff_r10;
    uVar3 = uRam2cda9260;
    uVar4 = uRam2cda925c;
    if (*(int *)(iVar6 + -0x40) != -1) break;
    *(undefined1 *)(puVar2 + -4) = *(undefined1 *)(iVar6 + -0x38);
    puVar2 = unaff_r4;
    iVar6 = unaff_r5;
  } while( true );
  in_r3 = unaff_r7 + *(int *)(iVar6 + -0x40) + 0x1c;
  unaff_r7[3] = uRam2cda9258;
  unaff_r7[4] = uVar4;
  unaff_r7[5] = uVar3;
  unaff_r9 = unaff_r4;
  goto code_r0x0c847ad8;
}


