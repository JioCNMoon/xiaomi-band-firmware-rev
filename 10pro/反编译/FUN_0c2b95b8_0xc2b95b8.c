// FUN_0c2b95b8 @ 0xc2b95b8  (thumb)

void FUN_0c2b95b8(int param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  int *piVar15;
  int iStack_2c;
  
  iStack_2c = *param_2;
  iVar11 = param_2[1];
  iVar13 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar2 = param_2[2];
  iVar12 = param_2[3];
  iVar7 = param_2[4];
  iVar8 = param_2[5];
  if (iStack_2c < iVar11) {
    iVar10 = iStack_2c;
    do {
      if (iVar2 <= iVar12) {
        psVar14 = (short *)(*(int *)(iVar13 + iVar10 * 4) + (iVar2 * 0x20 + iVar7) * 2);
        iVar5 = iVar7;
        psVar4 = psVar14;
        iVar3 = iVar2;
        do {
          while (iVar5 <= iVar8) {
            sVar1 = *psVar4;
            iVar5 = iVar5 + 1;
            psVar4 = psVar4 + 1;
            if (sVar1 != 0) {
              *param_2 = iVar10;
              iStack_2c = iVar10;
              if (iVar11 <= iVar10) goto LAB_0c2b968e;
              goto LAB_0c2b9630;
            }
          }
          iVar3 = iVar3 + 1;
          psVar14 = psVar14 + 0x20;
          iVar5 = iVar7;
          psVar4 = psVar14;
        } while (iVar3 <= iVar12);
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 <= iVar11);
LAB_0c2b9630:
    iVar10 = iVar11;
    do {
      if (iVar2 <= iVar12) {
        psVar14 = (short *)(*(int *)(iVar13 + iVar10 * 4) + (iVar2 * 0x20 + iVar7) * 2);
        iVar5 = iVar7;
        psVar4 = psVar14;
        iVar3 = iVar2;
        do {
          while (iVar5 <= iVar8) {
            sVar1 = *psVar4;
            iVar5 = iVar5 + 1;
            psVar4 = psVar4 + 1;
            if (sVar1 != 0) {
              param_2[1] = iVar10;
              iVar11 = iVar10;
              goto LAB_0c2b968e;
            }
          }
          iVar3 = iVar3 + 1;
          psVar14 = psVar14 + 0x20;
          iVar5 = iVar7;
          psVar4 = psVar14;
        } while (iVar3 <= iVar12);
      }
      iVar10 = iVar10 + -1;
    } while (iStack_2c <= iVar10);
  }
LAB_0c2b968e:
  iVar10 = iVar2;
  if (iVar2 < iVar12) {
    iVar5 = iVar2;
    do {
      iVar10 = iVar5;
      if (iStack_2c <= iVar11) {
        piVar15 = (int *)(iVar13 + (iStack_2c + 0x3fffffff) * 4);
        iVar5 = iStack_2c;
        do {
          piVar15 = piVar15 + 1;
          iVar3 = iVar7;
          psVar4 = (short *)(*piVar15 + iVar7 * 2 + iVar10 * 0x40);
          while (iVar3 <= iVar8) {
            sVar1 = *psVar4;
            iVar3 = iVar3 + 1;
            psVar4 = psVar4 + 1;
            if (sVar1 != 0) {
              param_2[2] = iVar10;
              if (iVar12 <= iVar10) goto LAB_0c2b9772;
              goto LAB_0c2b970a;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar11);
      }
      iVar5 = iVar10 + 1;
      iVar10 = iVar2;
    } while (iVar5 <= iVar12);
LAB_0c2b970a:
    iVar2 = iVar12;
    do {
      if (iStack_2c <= iVar11) {
        iVar5 = iStack_2c;
        piVar15 = (int *)(iVar13 + (iStack_2c + 0x3fffffff) * 4);
        do {
          piVar15 = piVar15 + 1;
          iVar3 = iVar7;
          psVar4 = (short *)(*piVar15 + iVar7 * 2 + iVar2 * 0x40);
          while (iVar3 <= iVar8) {
            sVar1 = *psVar4;
            iVar3 = iVar3 + 1;
            psVar4 = psVar4 + 1;
            if (sVar1 != 0) {
              param_2[3] = iVar2;
              iVar12 = iVar2;
              goto LAB_0c2b9772;
            }
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar11);
      }
      iVar2 = iVar2 + -1;
    } while (iVar10 <= iVar2);
  }
LAB_0c2b9772:
  iVar2 = iVar7;
  if (iVar7 < iVar8) {
    iVar5 = iVar7;
    do {
      iVar2 = iVar5;
      if (iStack_2c <= iVar11) {
        piVar15 = (int *)(iVar13 + (iStack_2c + 0x3fffffff) * 4);
        iVar5 = iStack_2c;
        do {
          piVar15 = piVar15 + 1;
          if (iVar10 <= iVar12) {
            iVar6 = *piVar15 + iVar10 * 0x40 + iVar2 * 2 + 0x40;
            iVar3 = iVar10;
            do {
              psVar4 = (short *)(iVar6 + -0x40);
              iVar3 = iVar3 + 1;
              iVar6 = iVar6 + 0x40;
              if (*psVar4 != 0) {
                param_2[4] = iVar2;
                if (iVar8 <= iVar2) goto LAB_0c2b9834;
                goto LAB_0c2b97d8;
              }
            } while (iVar3 <= iVar12);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar11);
      }
      iVar5 = iVar2 + 1;
      iVar2 = iVar7;
    } while (iVar5 <= iVar8);
LAB_0c2b97d8:
    iVar7 = iVar8;
    do {
      if (iStack_2c <= iVar11) {
        piVar15 = (int *)(iVar13 + (iStack_2c + 0x3fffffff) * 4);
        iVar5 = iStack_2c;
        do {
          piVar15 = piVar15 + 1;
          if (iVar10 <= iVar12) {
            iVar6 = *piVar15 + iVar10 * 0x40 + iVar7 * 2 + 0x40;
            iVar3 = iVar10;
            do {
              psVar4 = (short *)(iVar6 + -0x40);
              iVar3 = iVar3 + 1;
              iVar6 = iVar6 + 0x40;
              if (*psVar4 != 0) {
                param_2[5] = iVar7;
                iVar8 = iVar7;
                goto LAB_0c2b9834;
              }
            } while (iVar3 <= iVar12);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 <= iVar11);
      }
      iVar7 = iVar7 + -1;
    } while (iVar2 <= iVar7);
  }
LAB_0c2b9834:
  uVar9 = (uint)*(byte *)(param_1 + 0x29);
  iVar7 = *(int *)(*(int *)(uVar9 * 4 + 0x2ccfd148) * 4 + 0x2ccfd0f8) * (iVar12 - iVar10) * 4;
  iVar5 = *(int *)(*(int *)(uVar9 * 4 + 0x2ccfd18c) * 4 + 0x2ccfd0f8) * (iVar11 - iStack_2c) * 8;
  iVar3 = *(int *)(*(int *)(uVar9 * 4 + 0x2ccfd104) * 4 + 0x2ccfd0f8) * (iVar8 - iVar2) * 8;
  param_2[6] = iVar3 * iVar3 + iVar5 * iVar5 + iVar7 * iVar7;
  if (iVar11 < iStack_2c) {
    param_2[7] = 0;
    return;
  }
  iVar7 = 0;
  do {
    if (iVar10 <= iVar12) {
      iVar5 = *(int *)(iVar13 + iStack_2c * 4);
      iVar3 = iVar5 + (iVar2 + iVar10 * 0x20) * 2;
      do {
        if (iVar2 <= iVar8) {
          psVar4 = (short *)(iVar3 + -2);
          iVar6 = iVar2;
          do {
            psVar4 = psVar4 + 1;
            iVar6 = iVar6 + 1;
            if (*psVar4 != 0) {
              iVar7 = iVar7 + 1;
            }
          } while (iVar8 + 1 != iVar6);
        }
        iVar3 = iVar3 + 0x40;
      } while (iVar3 != iVar5 + (iVar2 + iVar12 * 0x20) * 2 + 0x40);
    }
    iStack_2c = iStack_2c + 1;
  } while (iStack_2c != iVar11 + 1);
  param_2[7] = iVar7;
  return;
}


