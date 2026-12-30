// FUN_0c0d50a0 @ 0xc0d50a0  (thumb)

void FUN_0c0d50a0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iStack_30;
  int iStack_2c;
  
  iVar14 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar1 = *param_2;
  iStack_2c = param_2[1];
  iVar4 = param_2[2];
  iVar6 = param_2[3];
  iVar12 = param_2[4];
  iVar7 = param_2[5];
  iVar11 = iVar12 * 2;
  iVar5 = iVar1;
  iVar3 = iVar4;
  if (iVar1 < iStack_2c) {
    do {
      for (; iVar13 = iVar4, iVar2 = iStack_2c, iVar3 <= iVar6; iVar3 = iVar3 + 1) {
        psVar8 = (short *)(*(int *)(iVar14 + iVar5 * 4) + iVar11 + iVar3 * 0x40);
        for (iVar9 = iVar12; iVar9 <= iVar7; iVar9 = iVar9 + 1) {
          if (*psVar8 != 0) {
            *param_2 = iVar5;
            iVar1 = iVar5;
            if (iStack_2c <= iVar5) goto LAB_0c0d50ce;
            goto LAB_0c0d51b2;
          }
          psVar8 = psVar8 + 1;
        }
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar4;
    } while (iVar5 <= iStack_2c);
LAB_0c0d51b2:
    do {
      iVar5 = iVar1;
      iVar1 = iVar5;
      if (iVar13 <= iVar6) {
        psVar8 = (short *)(*(int *)(iVar14 + iVar2 * 4) + iVar11 + iVar13 * 0x40);
        for (iVar3 = iVar12; iVar3 <= iVar7; iVar3 = iVar3 + 1) {
          if (*psVar8 != 0) {
            param_2[1] = iVar2;
            iStack_2c = iVar2;
            goto LAB_0c0d50ce;
          }
          psVar8 = psVar8 + 1;
        }
        iVar13 = iVar13 + 1;
        goto LAB_0c0d51b2;
      }
      iVar2 = iVar2 + -1;
      iVar13 = iVar4;
    } while (iVar5 <= iVar2);
  }
LAB_0c0d50ce:
  iVar3 = iVar4;
  if (iVar4 < iVar6) {
    do {
      for (iVar1 = iVar5; iStack_30 = iVar6, iVar1 <= iStack_2c; iVar1 = iVar1 + 1) {
        psVar8 = (short *)(*(int *)(iVar14 + iVar1 * 4) + iVar11 + iVar3 * 0x40);
        for (iVar13 = iVar12; iVar13 <= iVar7; iVar13 = iVar13 + 1) {
          if (*psVar8 != 0) {
            param_2[2] = iVar3;
            iVar4 = iVar3;
            if (iVar6 <= iVar3) goto LAB_0c0d50d6;
            goto LAB_0c0d520a;
          }
          psVar8 = psVar8 + 1;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= iVar6);
LAB_0c0d520a:
    do {
      iVar3 = iVar4;
      for (iVar1 = iVar5; iVar1 <= iStack_2c; iVar1 = iVar1 + 1) {
        psVar8 = (short *)(*(int *)(iVar14 + iVar1 * 4) + iVar11 + iStack_30 * 0x40);
        for (iVar4 = iVar12; iVar4 <= iVar7; iVar4 = iVar4 + 1) {
          if (*psVar8 != 0) {
            param_2[3] = iStack_30;
            iVar6 = iStack_30;
            goto LAB_0c0d50d6;
          }
          psVar8 = psVar8 + 1;
        }
      }
      iStack_30 = iStack_30 + -1;
      iVar4 = iVar3;
    } while (iVar3 <= iStack_30);
  }
LAB_0c0d50d6:
  iVar1 = iVar12;
  if (iVar12 < iVar7) {
    do {
      for (iVar4 = iVar5; iVar11 = iVar7, iVar4 <= iStack_2c; iVar4 = iVar4 + 1) {
        for (iVar13 = iVar3; iVar13 <= iVar6; iVar13 = iVar13 + 1) {
          if (*(short *)(*(int *)(iVar14 + iVar4 * 4) + iVar1 * 2 + iVar13 * 0x40) != 0) {
            param_2[4] = iVar1;
            iVar12 = iVar1;
            if (iVar7 <= iVar1) goto LAB_0c0d50de;
            goto LAB_0c0d529c;
          }
        }
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 <= iVar7);
LAB_0c0d529c:
    do {
      iVar1 = iVar12;
      for (iVar4 = iVar5; iVar4 <= iStack_2c; iVar4 = iVar4 + 1) {
        for (iVar12 = iVar3; iVar12 <= iVar6; iVar12 = iVar12 + 1) {
          if (*(short *)(*(int *)(iVar14 + iVar4 * 4) + iVar11 * 2 + iVar12 * 0x40) != 0) {
            param_2[5] = iVar11;
            iVar7 = iVar11;
            goto LAB_0c0d50de;
          }
        }
      }
      iVar11 = iVar11 + -1;
      iVar12 = iVar1;
    } while (iVar1 <= iVar11);
  }
LAB_0c0d50de:
  uVar10 = (uint)*(byte *)(param_1 + 0x29);
  iVar13 = *(int *)(*(int *)(uVar10 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c) * (iStack_2c - iVar5) * 8;
  iVar12 = *(int *)(*(int *)(uVar10 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c) * (iVar6 - iVar3) * 4;
  iVar11 = 0;
  iVar4 = *(int *)(*(int *)(uVar10 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c) * (iVar7 - iVar1) * 8;
  param_2[6] = iVar4 * iVar4 + iVar13 * iVar13 + iVar12 * iVar12;
  for (; iVar4 = iVar3, iVar5 <= iStack_2c; iVar5 = iVar5 + 1) {
    for (; iVar4 <= iVar6; iVar4 = iVar4 + 1) {
      psVar8 = (short *)(*(int *)(iVar14 + iVar5 * 4) + iVar1 * 2 + iVar4 * 0x40 + -2);
      for (iVar12 = iVar1; iVar12 <= iVar7; iVar12 = iVar12 + 1) {
        psVar8 = psVar8 + 1;
        if (*psVar8 != 0) {
          iVar11 = iVar11 + 1;
        }
      }
    }
  }
  param_2[7] = iVar11;
  return;
}


