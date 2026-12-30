// hynitron_plug_cb @ 0xc0136a0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void hynitron_plug_cb(int *param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,
                     int param_7,undefined4 param_8,int param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  short *psVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  short *psVar27;
  undefined4 *puVar28;
  short *psVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int *piVar34;
  int *piStack_cc;
  int *piStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  int *piStack_bc;
  undefined4 *puStack_b8;
  int iStack_b4;
  int *piStack_b0;
  int *piStack_a0;
  int iStack_9c;
  int *piStack_90;
  int *piStack_7c;
  int iStack_78;
  int iStack_70;
  int iStack_6c;
  int *piStack_68;
  int *piStack_54;
  int aiStack_48 [5];
  int iStack_34;
  int *piStack_30;
  int iStack_2c;
  
  iVar7 = param_1[param_6 + 2];
  iVar25 = param_1[6];
  aiStack_48[1] = *param_1;
  aiStack_48[2] = *(int *)(iVar7 + 8) - 1;
  sVar1 = *(short *)(iVar7 + 4);
  aiStack_48[3] = (int)sVar1;
  aiStack_48[4] = param_7;
  if (0 < param_6) {
    iVar8 = 0;
    do {
      iVar8 = iVar8 + 1;
      aiStack_48[1] = aiStack_48[1] >> 1;
      iVar25 = iVar25 + aiStack_48[1] * 2;
    } while (param_6 != iVar8);
  }
  iVar4 = aiStack_48[1] >> 2;
  aiStack_48[1] = aiStack_48[1] >> 1;
  iVar8 = param_5 >> 1;
  iVar16 = (-param_9 & 3U) + aiStack_48[1] * 4 + param_9;
  piVar21 = (int *)(param_9 + (-param_9 & 3U));
  piStack_54 = (int *)(param_2 + (iVar8 + 0x3fffffff + aiStack_48[1]) * 4);
  param_2 = param_2 + iVar8 * 4;
  piVar17 = (int *)(iVar16 + (-iVar16 & 7U));
  iVar16 = param_5 + 3 >> 2;
  aiStack_48[0] = aiStack_48[1] * 4;
  iVar30 = param_4 + iVar8 * 2;
  if (iVar16 < 1) {
    iVar8 = 0;
    piVar5 = piVar21;
  }
  else {
    iVar9 = 0;
    iVar8 = iVar8 * 2 + -6 + param_4;
    piVar5 = piStack_54;
    do {
      piVar21[iVar9 * 2] =
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + aiStack_48[0] + iVar9 * 8) *
                 (longlong)*(short *)(iVar8 + 4)) >> 0x10) * 2 +
           (int)((ulonglong)((longlong)*piVar5 * (longlong)*(short *)(iVar30 + iVar9 * 4)) >> 0x10)
           * 2;
      piVar21[iVar9 * 2 + 1] =
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + iVar9 * 8) * (longlong)*(short *)(iVar30 + iVar9 * 4)
                 ) >> 0x10) * 2 +
           (int)((ulonglong)
                 ((longlong)(piVar5 + -2)[2 - aiStack_48[1]] * (longlong)*(short *)(iVar8 + 4)) >>
                0x10) * -2;
      iVar9 = iVar9 + 1;
      iVar8 = iVar8 + -4;
      piVar5 = piVar5 + -2;
    } while (iVar9 != iVar16);
    piStack_54 = piStack_54 + iVar16 * -2;
    param_2 = param_2 + iVar16 * 8;
    iVar8 = iVar16;
    piVar5 = piVar21 + iVar16 * 2;
    iStack_34 = iVar25;
    piStack_30 = param_3;
    iStack_2c = param_4;
  }
  iVar16 = iVar4 - iVar16;
  if (iVar8 < iVar16) {
    iVar30 = 0;
    iVar8 = iVar16 - iVar8;
    piVar14 = piStack_54;
    do {
      piVar5[iVar30 * 2] = *piVar14;
      piVar5[iVar30 * 2 + 1] = *(int *)(param_2 + iVar30 * 8);
      iVar30 = iVar30 + 1;
      piVar14 = piVar14 + -2;
    } while (iVar8 != iVar30);
    param_2 = param_2 + iVar8 * 8;
    piVar5 = piVar5 + iVar8 * 2;
    piStack_54 = piStack_54 + iVar8 * -2;
    iVar8 = iVar16;
  }
  if (iVar8 < iVar4) {
    iVar16 = 0;
    iVar30 = (param_5 + 0x7fffffff) * 2 + -4 + param_4;
    do {
      piVar5[iVar16 * 2] =
           (int)((ulonglong)((longlong)*piStack_54 * (longlong)*(short *)(iVar30 + 4)) >> 0x10) * 2
           + (int)((ulonglong)
                   ((longlong)*(int *)(param_2 + aiStack_48[1] * -4 + iVar16 * 8) *
                   (longlong)*(short *)(param_4 + iVar16 * 4)) >> 0x10) * -2;
      piVar5[iVar16 * 2 + 1] =
           (int)((ulonglong)
                 ((longlong)*(int *)(param_2 + iVar16 * 8) * (longlong)*(short *)(iVar30 + 4)) >>
                0x10) * 2 +
           (int)((ulonglong)
                 ((longlong)(piStack_54 + -2)[aiStack_48[1] + 2] *
                 (longlong)*(short *)(param_4 + iVar16 * 4)) >> 0x10) * 2;
      iVar16 = iVar16 + 1;
      iVar30 = iVar30 + -4;
      piStack_54 = piStack_54 + -2;
    } while (iVar4 - iVar8 != iVar16);
  }
  else if (iVar4 < 1) {
    iVar8 = 1;
    piVar21 = aiStack_48;
    uVar6 = *(uint *)(iVar7 + 0xc) & ~((int)*(uint *)(iVar7 + 0xc) >> 0x1f);
    iVar25 = 0;
    do {
      iStack_70 = iVar25;
      sVar1 = *(short *)(iVar7 + 0x12 + iStack_70 * 4);
      iVar8 = *(short *)(iVar7 + 0x10 + iStack_70 * 4) * iVar8;
      piVar21 = piVar21 + 1;
      *piVar21 = iVar8;
      iVar25 = iStack_70 + 1;
    } while (sVar1 != 1);
    piStack_68 = aiStack_48 + iStack_70;
    iStack_6c = iVar7 + iStack_70 * 4;
    iStack_b4 = (int)*(short *)(iVar7 + (iStack_70 + 1) * 4 + 0xe);
    do {
      if (iStack_70 == 0) {
        switch(*(undefined2 *)(iStack_6c + 0x10)) {
        case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        default:
          return;
        }
      }
      iVar25 = (int)*(short *)(iStack_6c + 0xe);
      switch(*(undefined2 *)(iStack_6c + 0x10)) {
      case 2:
        iVar8 = *piStack_68;
        if (0 < iVar8) {
          iVar4 = 0;
          piVar21 = piVar17;
          do {
            iVar11 = *piVar21;
            iVar30 = piVar21[9];
            iVar9 = (int)((ulonglong)((longlong)(piVar21[0xf] - piVar21[0xe]) * 0x5a82) >> 0x10);
            iVar16 = (int)((ulonglong)((longlong)-(piVar21[0xf] + piVar21[0xe]) * 0x5a82) >> 0x10);
            *piVar21 = iVar11 + piVar21[8];
            piVar21[9] = piVar21[1] - iVar30;
            piVar21[1] = piVar21[1] + iVar30;
            iVar12 = piVar21[0xc];
            iVar30 = (int)((ulonglong)((longlong)(piVar21[0xb] - piVar21[10]) * 0x5a82) >> 0x10);
            iVar15 = (int)((ulonglong)((longlong)(piVar21[10] + piVar21[0xb]) * 0x5a82) >> 0x10);
            piVar21[0xb] = piVar21[3] + iVar30 * -2;
            piVar21[3] = piVar21[3] + iVar30 * 2;
            iVar30 = piVar21[4];
            piVar21[8] = iVar11 - piVar21[8];
            piVar21[4] = iVar30 + piVar21[0xd];
            piVar21[0xc] = iVar30 - piVar21[0xd];
            piVar21[0xd] = piVar21[5] + iVar12;
            piVar21[0xe] = piVar21[6] + iVar9 * -2;
            piVar21[10] = piVar21[2] + iVar15 * -2;
            piVar21[2] = piVar21[2] + iVar15 * 2;
            piVar21[5] = piVar21[5] - iVar12;
            piVar21[6] = piVar21[6] + iVar9 * 2;
            piVar21[0xf] = piVar21[7] + iVar16 * -2;
            iVar4 = iVar4 + 1;
            piVar21[7] = piVar21[7] + iVar16 * 2;
            piVar21 = piVar21 + 0x10;
          } while (iVar8 != iVar4);
        }
        break;
      case 3:
        iVar8 = *piStack_68;
        iVar4 = iVar8 << (uVar6 & 0xff);
        if (0 < iVar8) {
          puStack_b8 = (undefined4 *)0x0;
          piStack_bc = piVar17;
          do {
            puVar28 = *(undefined4 **)(iVar7 + 0x34);
            piStack_cc = (int *)iStack_b4;
            piVar5 = piStack_bc + iStack_b4 * 4;
            piVar14 = piStack_bc + iStack_b4 * 2;
            puVar10 = puVar28;
            piVar34 = piStack_bc + iStack_b4 * 2 + 1;
            piVar21 = piStack_bc;
            do {
              sVar1 = (short)*puVar10;
              sVar2 = (short)((uint)*puVar10 >> 0x10);
              iVar15 = (int)((uint6)((int6)*piVar5 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar30 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >> 0x10);
              puVar10 = puVar10 + iVar4 * 2;
              sVar1 = (short)*puVar28;
              sVar2 = (short)((uint)*puVar28 >> 0x10);
              iVar12 = (int)((uint6)((int6)*piVar14 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)piVar14[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar16 = (int)((ulonglong)((longlong)*piVar14 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piVar14[1] * (longlong)sVar2) >> 0x10);
              iVar9 = iVar30 * 2 + iVar16 * 2;
              piVar34[-1] = *piVar21 - (iVar9 >> 1);
              iVar11 = iVar15 * 2 + iVar12 * 2;
              piVar14[1] = piVar21[1] - (iVar11 >> 1);
              puVar28 = puVar28 + iVar4;
              iVar30 = (int)((ulonglong)((longlong)(iVar16 * 2 + iVar30 * -2) * -0x6eda) >> 0x10);
              iVar16 = (int)((ulonglong)((longlong)(iVar12 * 2 + iVar15 * -2) * -0x6eda) >> 0x10);
              *piVar21 = *piVar21 + iVar9;
              piVar21[1] = piVar21[1] + iVar11;
              *piVar5 = piVar34[-1] + iVar16 * 2;
              piVar5[1] = piVar14[1] + iVar30 * -2;
              piVar34[-1] = piVar34[-1] + iVar16 * -2;
              piVar14[1] = piVar14[1] + iVar30 * 2;
              piStack_cc = (int *)((int)piStack_cc + -1);
              piVar5 = piVar5 + 2;
              piVar14 = piVar14 + 2;
              piVar34 = piVar34 + 2;
              piVar21 = piVar21 + 2;
            } while (piStack_cc != (int *)0x0);
            piStack_bc = piStack_bc + iVar25 * 2;
            puStack_b8 = (undefined4 *)((int)puStack_b8 + 1);
          } while ((undefined4 *)iVar8 != puStack_b8);
        }
        break;
      case 4:
        iVar8 = *piStack_68;
        if (iStack_b4 == 1) {
          if (0 < iVar8) {
            iVar4 = 0;
            piVar21 = piVar17;
            do {
              iVar12 = piVar21[7];
              iVar13 = piVar21[3];
              iVar15 = *piVar21 - piVar21[4];
              iVar18 = piVar21[2];
              iVar11 = piVar21[6];
              iVar30 = piVar21[4] + *piVar21;
              iVar16 = piVar21[1] - piVar21[5];
              iVar9 = piVar21[5] + piVar21[1];
              piVar21[2] = (iVar15 - iVar12) + iVar13;
              piVar21[7] = (iVar16 - iVar11) + iVar18;
              iVar4 = iVar4 + 1;
              *piVar21 = iVar30 + iVar18 + iVar11;
              piVar21[6] = (iVar15 - iVar13) + iVar12;
              piVar21[3] = (iVar16 - iVar18) + iVar11;
              piVar21[4] = iVar30 - (iVar18 + iVar11);
              piVar21[5] = iVar9 - (iVar13 + iVar12);
              piVar21[1] = iVar9 + iVar13 + iVar12;
              piVar21 = piVar21 + 8;
            } while (iVar8 != iVar4);
          }
        }
        else if ((0 < iVar8) && (iVar4 = iVar8 << (uVar6 & 0xff), 0 < iStack_b4)) {
          iStack_9c = 0;
          piStack_b0 = piVar17 + iStack_b4 * 2;
          piStack_a0 = piVar17;
          do {
            puVar10 = *(undefined4 **)(iVar7 + 0x34);
            piVar5 = piStack_a0 + 1;
            piVar21 = piStack_a0;
            piStack_cc = puVar10;
            puStack_c4 = puVar10;
            do {
              iVar12 = piVar21[1];
              iVar16 = piVar21[iStack_b4 * 6];
              iVar30 = (piVar21 + iStack_b4 * 6)[1];
              sVar1 = (short)*piStack_cc;
              sVar2 = (short)((uint)*piStack_cc >> 0x10);
              iVar13 = (int)((uint6)((int6)iVar16 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)iVar30 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar9 = (int)((ulonglong)((longlong)iVar16 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)iVar30 * (longlong)sVar2) >> 0x10);
              iVar20 = iVar9 * 2;
              piStack_cc = piStack_cc + iVar4 * 3;
              iVar30 = iVar13 * 2;
              iVar16 = piVar21[iStack_b4 * 2];
              iVar11 = (piVar21 + iStack_b4 * 2)[1];
              sVar1 = (short)*puStack_c4;
              sVar2 = (short)((uint)*puStack_c4 >> 0x10);
              iVar15 = (int)((uint6)((int6)iVar16 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar16 = (int)((ulonglong)((longlong)iVar16 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10);
              puStack_c4 = puStack_c4 + iVar4;
              iVar24 = iVar30 + iVar15 * 2;
              iVar11 = piVar21[iStack_b4 * 4];
              iVar18 = (piVar21 + iStack_b4 * 4)[1];
              sVar1 = (short)*puVar10;
              sVar2 = (short)((uint)*puVar10 >> 0x10);
              iVar22 = (int)((uint6)((int6)iVar11 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)iVar18 * (longlong)sVar1) >>
                                               0x10) * 0x10000) >> 0x10);
              iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)iVar18 * (longlong)sVar2) >> 0x10);
              puVar10 = puVar10 + iVar4 * 2;
              iVar19 = iVar20 + iVar16 * 2;
              iVar18 = piVar5[-1] + iVar11 * 2;
              iVar11 = piVar5[-1] + iVar11 * -2;
              piVar5[-1] = iVar18;
              piVar21[1] = iVar12 + iVar22 * 2;
              piVar21[iStack_b4 * 4] = iVar18 - iVar19;
              piVar5[iStack_b4 * 4] = piVar21[1] - iVar24;
              iVar12 = iVar12 + iVar22 * -2;
              piVar5[-1] = piVar5[-1] + iVar19;
              piVar21[1] = piVar21[1] + iVar24;
              piVar21[iStack_b4 * 2] = iVar15 * 2 + iVar13 * -2 + iVar11;
              piVar5[iStack_b4 * 2] = iVar20 + iVar12 + iVar16 * -2;
              piVar21[iStack_b4 * 6] = iVar30 + iVar15 * -2 + iVar11;
              piVar5[iStack_b4 * 6] = iVar12 + iVar16 * 2 + iVar9 * -2;
              piVar21 = piVar21 + 2;
              piVar5 = piVar5 + 2;
            } while (piVar21 != piStack_b0);
            piStack_a0 = piStack_a0 + iVar25 * 2;
            piStack_b0 = piStack_b0 + iVar25 * 2;
            iStack_9c = iStack_9c + 1;
          } while (iVar8 != iStack_9c);
        }
        break;
      case 5:
        iVar8 = *piStack_68;
        puVar10 = *(undefined4 **)(iVar7 + 0x34);
        iVar4 = iVar8 << (uVar6 & 0xff);
        if ((0 < iVar8) && (0 < iStack_b4)) {
          piStack_90 = piVar17 + iStack_b4 * 4;
          iStack_78 = 0;
          piStack_7c = piVar17;
          do {
            piVar5 = piStack_7c + iStack_b4 * 4;
            piVar14 = piStack_7c + iStack_b4 * 2;
            piVar21 = piStack_7c;
            piStack_cc = piVar5 + iStack_b4 * 4;
            piStack_c8 = piVar5 + iStack_b4 * 2;
            puStack_c4 = puVar10;
            puStack_c0 = puVar10;
            piStack_bc = puVar10;
            puStack_b8 = puVar10;
            do {
              sVar1 = (short)*piStack_bc;
              sVar2 = (short)((uint)*piStack_bc >> 0x10);
              iVar30 = (int)((uint6)((int6)*piStack_c8 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)
                                                ((longlong)piStack_c8[1] * (longlong)sVar1) >> 0x10)
                                    * 0x10000) >> 0x10);
              iVar16 = (int)((ulonglong)((longlong)*piStack_c8 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piStack_c8[1] * (longlong)sVar2) >> 0x10);
              piVar34 = piVar14 + 2;
              piStack_bc = piStack_bc + iVar4 * 3;
              sVar1 = (short)*puStack_b8;
              sVar2 = (short)((uint)*puStack_b8 >> 0x10);
              iVar18 = (int)((uint6)((int6)*piVar14 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)piVar14[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar33 = (int)((ulonglong)((longlong)*piVar14 * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piVar14[1] * (longlong)sVar2) >> 0x10);
              puStack_b8 = puStack_b8 + iVar4;
              iVar24 = piVar21[1];
              sVar1 = (short)*puStack_c4;
              sVar2 = (short)((uint)*puStack_c4 >> 0x10);
              iVar15 = (int)((uint6)((int6)*piVar5 * (int6)sVar2 +
                                    (int6)(int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar1)
                                               >> 0x10) * 0x10000) >> 0x10);
              iVar9 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar1) >> 0x10) -
                      (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar2) >> 0x10);
              puStack_c4 = puStack_c4 + iVar4 * 2;
              iVar19 = iVar30 * 2 + iVar15 * 2;
              iVar31 = iVar16 * 2 + iVar9 * 2;
              iVar30 = iVar15 * 2 + iVar30 * -2;
              iVar11 = iVar9 * 2 + iVar16 * -2;
              iVar16 = (int)((ulonglong)((longlong)iVar30 * -0x79bc) >> 0x10);
              iVar12 = (int)((ulonglong)((longlong)iVar11 * -0x79bc) >> 0x10);
              sVar1 = (short)*puStack_c0;
              sVar2 = (short)((uint)*puStack_c0 >> 0x10);
              iVar9 = (int)((uint6)((int6)*piStack_cc * (int6)sVar2 +
                                   (int6)(int)((ulonglong)
                                               ((longlong)piStack_cc[1] * (longlong)sVar1) >> 0x10)
                                   * 0x10000) >> 0x10);
              iVar13 = (int)((ulonglong)((longlong)*piStack_cc * (longlong)sVar1) >> 0x10) -
                       (int)((ulonglong)((longlong)piStack_cc[1] * (longlong)sVar2) >> 0x10);
              iVar20 = iVar13 * 2 + iVar33 * 2;
              puStack_c0 = puStack_c0 + iVar4 * 4;
              iVar22 = *piVar21;
              *piVar21 = iVar31 + iVar20 + iVar22;
              iVar32 = iVar9 * 2 + iVar18 * 2;
              iVar15 = iVar18 * 2 + iVar9 * -2;
              piVar21[1] = iVar19 + iVar32 + iVar24;
              iVar13 = iVar33 * 2 + iVar13 * -2;
              iVar18 = (int)((ulonglong)((longlong)iVar31 * -0x678e) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar20 * 0x278e) >> 0x10) * 2 + iVar22;
              iVar22 = iVar22 + (int)((ulonglong)((longlong)iVar31 * 0x278e) >> 0x10) * 2 +
                                (int)((ulonglong)((longlong)iVar20 * -0x678e) >> 0x10) * 2;
              iVar20 = (int)((ulonglong)((longlong)iVar30 * -0x4b3d) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar15 * -0x79bc) >> 0x10) * 2;
              iVar30 = (int)((ulonglong)((longlong)iVar19 * -0x678e) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar32 * 0x278e) >> 0x10) * 2 + iVar24;
              iVar9 = (int)((ulonglong)((longlong)iVar11 * -0x4b3d) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar13 * -0x79bc) >> 0x10) * 2;
              piVar14[1] = iVar30 + iVar9;
              *piVar14 = iVar18 - iVar20;
              piStack_cc[1] = iVar30 - iVar9;
              iVar24 = iVar24 + (int)((ulonglong)((longlong)iVar19 * 0x278e) >> 0x10) * 2 +
                                (int)((ulonglong)((longlong)iVar32 * -0x678e) >> 0x10) * 2;
              iVar30 = (int)((ulonglong)((longlong)iVar15 * -0x4b3d) >> 0x10);
              iVar9 = (int)((ulonglong)((longlong)iVar13 * -0x4b3d) >> 0x10);
              *piStack_cc = iVar18 + iVar20;
              *piVar5 = iVar16 * 2 + iVar30 * -2 + iVar22;
              piVar5[1] = iVar9 * 2 + iVar12 * -2 + iVar24;
              piStack_c8[1] = iVar12 * 2 + iVar9 * -2 + iVar24;
              *piStack_c8 = iVar30 * 2 + iVar16 * -2 + iVar22;
              piVar5 = piVar5 + 2;
              piVar14 = piVar34;
              piVar21 = piVar21 + 2;
              piStack_cc = piStack_cc + 2;
              piStack_c8 = piStack_c8 + 2;
            } while (piVar34 != piStack_90);
            piStack_7c = piStack_7c + iVar25 * 2;
            piStack_90 = piStack_90 + iVar25 * 2;
            iStack_78 = iStack_78 + 1;
          } while (iVar8 != iStack_78);
        }
      }
      piStack_68 = piStack_68 + -1;
      iStack_70 = iStack_70 + -1;
      iStack_6c = iStack_6c + -4;
      iStack_b4 = iVar25;
    } while (iStack_70 != -1);
    return;
  }
  iVar8 = 0;
  psVar23 = (short *)(iVar25 + (iVar4 + 0x7fffffff) * 2);
  psVar26 = (short *)(iVar25 + -2);
  iVar25 = (1 << (aiStack_48[2] & 0xffU)) >> 1;
  psVar27 = psVar26;
  psVar29 = psVar23;
  do {
    psVar27 = psVar27 + 1;
    sVar2 = *psVar27;
    psVar29 = psVar29 + 1;
    sVar3 = *psVar29;
    iVar16 = (int)*(short *)(*(int *)(iVar7 + 0x30) + iVar8 * 2);
    iVar9 = piVar21[1];
    iVar30 = *piVar21;
    iVar8 = iVar8 + 1;
    piVar17[iVar16 * 2] =
         (int)((ulonglong)
               ((longlong)
                ((int)((ulonglong)((longlong)iVar30 * (longlong)sVar2) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10) * -2) *
               (longlong)sVar1) >> 0x10) + iVar25 >> (aiStack_48[2] & 0xffU);
    piVar17[iVar16 * 2 + 1] =
         (int)((ulonglong)
               ((longlong)
                ((int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10) * 2 +
                (int)((ulonglong)((longlong)iVar30 * (longlong)sVar3) >> 0x10) * 2) *
               (longlong)sVar1) >> 0x10) + iVar25 >> (aiStack_48[2] & 0xffU);
    piVar21 = piVar21 + 2;
  } while (iVar8 < iVar4);
  FUN_0c01fda4(iVar7,piVar17);
  iVar7 = 0;
  piVar21 = param_3 + aiStack_48[4] * (aiStack_48[1] + -1);
  do {
    iVar25 = piVar17[iVar7 * 2 + 1];
    iVar8 = piVar17[iVar7 * 2];
    psVar23 = psVar23 + 1;
    sVar1 = *psVar23;
    psVar26 = psVar26 + 1;
    sVar2 = *psVar26;
    iVar7 = iVar7 + 1;
    *param_3 = (int)((ulonglong)((longlong)iVar25 * (longlong)sVar1) >> 0x10) * 2 +
               (int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) * -2;
    *piVar21 = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar1) >> 0x10) * 2 +
               (int)((ulonglong)((longlong)iVar25 * (longlong)sVar2) >> 0x10) * 2;
    param_3 = param_3 + aiStack_48[4] * 2;
    piVar21 = piVar21 + aiStack_48[4] * -2;
  } while (iVar7 < iVar4);
  return;
}


