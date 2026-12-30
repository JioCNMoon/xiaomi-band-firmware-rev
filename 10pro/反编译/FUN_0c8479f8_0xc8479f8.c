// FUN_0c8479f8 @ 0xc8479f8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c8479f8(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int unaff_r4;
  undefined2 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *unaff_r7;
  int unaff_r8;
  int iVar13;
  
  uVar5 = param_1 * (unaff_r4 >> 4) + 1;
  if (0x5555555 < uVar5) {
    heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar4 = param_1 * (param_3 - param_2 >> 4);
  if ((uint)(param_3 - param_2) < 0x7fffffb1) {
    if (uVar4 * 2 < uVar5) {
      iVar13 = unaff_r4 + 0x30;
      goto LAB_0c847b76;
    }
    if ((uVar4 & 0x7fffffff) != 0) {
      iVar13 = uVar4 * 0x60;
      goto LAB_0c847b76;
    }
    *unaff_r7 = 0;
    iVar11 = 0;
  }
  else {
    iVar13 = -0x10;
LAB_0c847b76:
    iVar11 = FUN_0c689664(iVar13);
    *unaff_r7 = iVar11 + iVar13;
  }
  iVar13 = iVar11 + unaff_r4;
  if (iVar13 != 0) {
    *(short *)(iVar11 + unaff_r4) = (short)unaff_r7[0x10];
    iVar11 = unaff_r7[0x12];
    *(undefined1 *)(iVar13 + 0x10) = 0;
    *(char *)(iVar13 + 8) = (char)iVar11;
    iVar6 = unaff_r7[0x18];
    *(undefined4 *)(iVar13 + 0x20) = 0xffffffff;
    iVar12 = iRam2cda9260;
    iVar11 = iRam2cda925c;
    if (iVar6 != -1) {
      unaff_r7[3] = iRam2cda9258;
      unaff_r7[4] = iVar11;
      unaff_r7[5] = iVar12;
      (*(code *)unaff_r7[iVar6 + 3])(unaff_r7 + 2,iVar13 + 0x10,unaff_r7 + 0x14);
      *(int *)(iVar13 + 0x20) = unaff_r7[0x18];
    }
    *(char *)(iVar13 + 0x28) = (char)unaff_r7[0x1a];
  }
  iVar12 = *(int *)(unaff_r8 + 4);
  iVar11 = *(int *)(unaff_r8 + 8);
  unaff_r7[1] = iVar13 + 0x30;
  if (iVar11 == iVar12) {
    *(int *)(unaff_r8 + 4) = iVar13;
    *(int *)(unaff_r8 + 8) = iVar13 + 0x30;
    iVar13 = *(int *)(unaff_r8 + 0xc);
    *(int *)(unaff_r8 + 0xc) = *unaff_r7;
LAB_0c847bc0:
    if (iVar12 == 0) goto LAB_0c84799a;
  }
  else {
    puVar3 = (undefined2 *)(iVar13 + -0x30);
    do {
      while( true ) {
        puVar9 = puVar3;
        *puVar9 = *(undefined2 *)(iVar11 + -0x30);
        uVar2 = *(undefined1 *)(iVar11 + -0x28);
        *(undefined1 *)(puVar9 + 8) = 0;
        *(undefined1 *)(puVar9 + 4) = uVar2;
        *(undefined4 *)(puVar9 + 0x10) = 0xffffffff;
        iVar6 = iRam2cda9260;
        iVar13 = iRam2cda925c;
        iVar7 = *(int *)(iVar11 + -0x10);
        if (iVar7 == -1) break;
        unaff_r7[3] = iRam2cda9258;
        unaff_r7[4] = iVar13;
        unaff_r7[5] = iVar6;
        (*(code *)unaff_r7[iVar7 + 3])(unaff_r7 + 2,puVar9 + 8,iVar11 + -0x20);
        iVar13 = iVar11 + -0x30;
        *(undefined4 *)(puVar9 + 0x10) = *(undefined4 *)(iVar11 + -0x10);
        *(undefined1 *)(puVar9 + 0x14) = *(undefined1 *)(iVar11 + -8);
        puVar3 = puVar9 + -0x18;
        iVar11 = iVar13;
        if (iVar12 == iVar13) goto LAB_0c847b02;
      }
      puVar1 = (undefined1 *)(iVar11 + -8);
      iVar11 = iVar11 + -0x30;
      *(undefined1 *)(puVar9 + 0x14) = *puVar1;
      puVar3 = puVar9 + -0x18;
    } while (iVar12 != iVar11);
LAB_0c847b02:
    iVar12 = *(int *)(unaff_r8 + 4);
    iVar11 = *(int *)(unaff_r8 + 8);
    *(int *)(unaff_r8 + 8) = unaff_r7[1];
    iVar6 = *unaff_r7;
    iVar13 = *(int *)(unaff_r8 + 0xc);
    *(undefined2 **)(unaff_r8 + 4) = puVar9;
    *(int *)(unaff_r8 + 0xc) = iVar6;
    if (iVar11 == iVar12) goto LAB_0c847bc0;
    do {
      while( true ) {
        iVar7 = iRam2cda926c;
        iVar6 = iRam2cda9268;
        iVar8 = *(int *)(iVar11 + -0x10);
        iVar10 = iVar11 + -0x30;
        if (iVar8 == -1) break;
        unaff_r7[3] = iRam2cda9264;
        unaff_r7[4] = iVar6;
        unaff_r7[5] = iVar7;
        (*(code *)unaff_r7[iVar8 + 3])(unaff_r7 + 2,iVar11 + -0x20);
        iVar11 = iVar10;
        if (iVar10 == iVar12) goto LAB_0c847b52;
      }
      iVar11 = iVar10;
    } while (iVar10 != iVar12);
  }
LAB_0c847b52:
  FUN_0c688864(iVar12,iVar13 - iVar12);
LAB_0c84799a:
  iVar11 = iRam2cda926c;
  iVar13 = iRam2cda9268;
  if (unaff_r7[0x18] != -1) {
    unaff_r7[3] = iRam2cda9264;
    unaff_r7[4] = iVar13;
    unaff_r7[5] = iVar11;
    (*(code *)unaff_r7[unaff_r7[0x18] + 3])(unaff_r7 + 2,unaff_r7 + 0x14);
  }
  iVar11 = iRam2cda926c;
  iVar13 = iRam2cda9268;
  if (unaff_r7[0xe] != -1) {
    unaff_r7[3] = iRam2cda9264;
    unaff_r7[4] = iVar13;
    unaff_r7[5] = iVar11;
    (*(code *)unaff_r7[unaff_r7[0xe] + 3])(unaff_r7 + 2,unaff_r7 + 10);
  }
  return;
}


