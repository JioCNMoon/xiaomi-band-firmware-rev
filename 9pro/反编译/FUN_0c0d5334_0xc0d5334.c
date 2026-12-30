// FUN_0c0d5334 @ 0xc0d5334  (thumb)

void FUN_0c0d5334(int param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  int iVar13;
  short *psVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  byte *pbVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  byte *pbVar27;
  uint uVar28;
  byte *pbStack_5c4;
  int iStack_5c0;
  byte *pbStack_5bc;
  byte abStack_5a8 [128];
  byte abStack_528 [256];
  int aiStack_428 [257];
  byte *pbVar12;
  
  iVar26 = 0x7fffffff;
  iVar20 = 0;
  iVar6 = *(int *)(*(int *)(param_1 + 0x1cc) + 0x18);
  iVar4 = ((int)param_2 >> 2) * 0x20;
  iVar2 = ((int)param_3 >> 3) * 0x20;
  iVar7 = iVar4 + 4;
  iVar8 = iVar2 + 2;
  iVar2 = iVar2 + 0x1e;
  iVar13 = ((int)param_4 >> 2) * 0x20;
  iVar9 = iVar13 + 4;
  iVar10 = *(int *)(param_1 + 0x84);
  iVar13 = iVar13 + 0x1c;
  iVar4 = iVar4 + 0x1c;
  do {
    if (iVar10 <= iVar20) {
      iVar4 = 0;
      piVar21 = aiStack_428;
      for (iVar2 = 0; iVar2 < iVar10; iVar2 = iVar2 + 1) {
        if (*piVar21 <= iVar26) {
          abStack_528[iVar4] = (byte)iVar2;
          iVar4 = iVar4 + 1;
        }
        piVar21 = piVar21 + 1;
      }
      iVar26 = 0x80;
      piVar21 = aiStack_428;
      do {
        iVar26 = iVar26 + -1;
        *piVar21 = 0x7fffffff;
        piVar21 = piVar21 + 1;
      } while (iVar26 != 0);
      pbStack_5c4 = abStack_528;
      for (iVar26 = 0; iVar26 != iVar4; iVar26 = iVar26 + 1) {
        uVar17 = (uint)*(byte *)(param_1 + 0x29);
        bVar1 = *pbStack_5c4;
        uVar28 = (uint)bVar1;
        piVar21 = *(int **)(param_1 + 0x88);
        iVar2 = *(int *)(*(int *)(uVar17 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c);
        iVar13 = iVar2 * (iVar7 - (uint)*(byte *)(*piVar21 + uVar28));
        iVar15 = *(int *)(*(int *)(uVar17 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c);
        iVar10 = iVar15 * (iVar8 - (uint)*(byte *)(piVar21[1] + uVar28));
        iVar18 = *(int *)(*(int *)(uVar17 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c);
        iVar20 = iVar18 * (iVar9 - (uint)*(byte *)(piVar21[2] + uVar28));
        iVar25 = iVar20 * iVar20 + iVar13 * iVar13 + iVar10 * iVar10;
        iStack_5c0 = iVar2 * iVar2 * 0x40 + iVar2 * iVar13 * 0x10;
        iVar13 = 0;
        piVar21 = aiStack_428;
        do {
          pbVar11 = abStack_5a8 + iVar13;
          piVar5 = piVar21 + 0x20;
          iVar19 = iVar25;
          iVar22 = iVar15 * iVar15 * 0x10 + iVar15 * iVar10 * 8;
          do {
            piVar16 = piVar21 + -1;
            iVar3 = iVar19;
            iVar24 = iVar18 * iVar18 * 0x40 + iVar18 * iVar20 * 0x10;
            pbStack_5bc = pbVar11;
            do {
              piVar16 = piVar16 + 1;
              if (iVar3 < *piVar16) {
                *piVar16 = iVar3;
                *pbStack_5bc = bVar1;
              }
              iVar3 = iVar3 + iVar24;
              iVar24 = iVar24 + iVar18 * iVar18 * 0x80;
              pbStack_5bc = pbStack_5bc + 1;
            } while (piVar16 != piVar21 + 3);
            iVar19 = iVar19 + iVar22;
            iVar22 = iVar22 + iVar15 * iVar15 * 0x20;
            piVar21 = piVar21 + 4;
            pbVar11 = pbVar11 + 4;
          } while (piVar21 != piVar5);
          iVar25 = iVar25 + iStack_5c0;
          iVar13 = iVar13 + 0x20;
          iStack_5c0 = iStack_5c0 + iVar2 * iVar2 * 0x80;
        } while (iVar13 != 0x80);
        pbStack_5c4 = pbStack_5c4 + 1;
      }
      iVar26 = 0;
      pbVar11 = abStack_5a8;
      do {
        pbVar27 = pbVar11 + 0x20;
        iVar2 = (param_3 & 0xfffffff8) << 6;
        do {
          pbVar23 = pbVar11 + 4;
          pbVar12 = pbVar11;
          psVar14 = (short *)(*(int *)(iVar6 + (param_2 & 0xfffffffc) * 4 + iVar26 * 4) +
                             (param_4 & 0xfffffffc) * 2 + iVar2);
          do {
            pbVar11 = pbVar12 + 1;
            *psVar14 = *pbVar12 + 1;
            pbVar12 = pbVar11;
            psVar14 = psVar14 + 1;
          } while (pbVar11 != pbVar23);
          iVar2 = iVar2 + 0x40;
        } while (pbVar11 != pbVar27);
        iVar26 = iVar26 + 1;
      } while (iVar26 != 4);
      return;
    }
    piVar21 = *(int **)(param_1 + 0x88);
    uVar28 = (uint)*(byte *)(param_1 + 0x29);
    uVar17 = (uint)*(byte *)(*piVar21 + iVar20);
    iVar15 = *(int *)(*(int *)(uVar28 * 4 + 0x2c63f25c) * 4 + 0x2c63ef9c);
    if ((int)uVar17 < iVar7) {
      iVar18 = iVar15 * (uVar17 - iVar7);
      iVar18 = iVar18 * iVar18;
      iVar25 = iVar4;
LAB_0c0d5466:
      iVar15 = iVar15 * (uVar17 - iVar25);
      iVar15 = iVar15 * iVar15;
    }
    else {
      if (iVar4 < (int)uVar17) {
        iVar18 = iVar15 * (uVar17 - iVar4);
        iVar18 = iVar18 * iVar18;
        iVar25 = iVar7;
        goto LAB_0c0d5466;
      }
      iVar18 = 0;
      iVar25 = iVar4;
      if (iVar7 + iVar4 >> 1 < (int)uVar17) {
        iVar25 = iVar7;
      }
      iVar15 = iVar15 * (uVar17 - iVar25);
      iVar15 = iVar15 * iVar15;
    }
    uVar17 = (uint)*(byte *)(piVar21[1] + iVar20);
    iVar25 = *(int *)(*(int *)(uVar28 * 4 + 0x2c63f1d4) * 4 + 0x2c63ef9c);
    if ((int)uVar17 < iVar8) {
      iVar19 = iVar25 * (uVar17 - iVar8);
      iVar18 = iVar19 * iVar19 + iVar18;
LAB_0c0d548e:
      iVar19 = iVar2;
    }
    else {
      iVar19 = iVar8;
      if (iVar2 < (int)uVar17) {
        iVar22 = iVar25 * (uVar17 - iVar2);
        iVar18 = iVar22 * iVar22 + iVar18;
      }
      else if ((int)uVar17 <= iVar8 + iVar2 >> 1) goto LAB_0c0d548e;
    }
    iVar25 = iVar25 * (uVar17 - iVar19);
    uVar17 = (uint)*(byte *)(piVar21[2] + iVar20);
    iVar19 = *(int *)(*(int *)(uVar28 * 4 + 0x2c63f190) * 4 + 0x2c63ef9c);
    if ((int)uVar17 < iVar9) {
      iVar22 = iVar19 * (uVar17 - iVar9);
      iVar18 = iVar22 * iVar22 + iVar18;
LAB_0c0d54ba:
      iVar22 = iVar13;
    }
    else {
      iVar22 = iVar9;
      if (iVar13 < (int)uVar17) {
        iVar3 = iVar19 * (uVar17 - iVar13);
        iVar18 = iVar3 * iVar3 + iVar18;
      }
      else if ((int)uVar17 <= iVar9 + iVar13 >> 1) goto LAB_0c0d54ba;
    }
    iVar19 = iVar19 * (uVar17 - iVar22);
    iVar15 = iVar19 * iVar19 + iVar25 * iVar25 + iVar15;
    aiStack_428[iVar20] = iVar18;
    if (iVar15 <= iVar26) {
      iVar26 = iVar15;
    }
    iVar20 = iVar20 + 1;
  } while( true );
}


