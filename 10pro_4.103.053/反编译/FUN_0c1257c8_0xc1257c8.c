// FUN_0c1257c8 @ 0xc1257c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1257c8(int param_1,int *param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined4 *puVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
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
  int aiStack_48 [9];
  
  piVar16 = aiStack_48;
  uVar5 = *(uint *)(param_1 + 0xc) & ~((int)*(uint *)(param_1 + 0xc) >> 0x1f);
  do {
    iStack_70 = param_4;
    sVar1 = *(short *)(param_1 + 0x12 + iStack_70 * 4);
    param_3 = *(short *)(param_1 + 0x10 + iStack_70 * 4) * param_3;
    piVar16 = piVar16 + 1;
    *piVar16 = param_3;
    param_4 = iStack_70 + 1;
  } while (sVar1 != 1);
  piStack_68 = aiStack_48 + iStack_70;
  iStack_6c = param_1 + iStack_70 * 4;
  iStack_b4 = (int)*(short *)(param_1 + (iStack_70 + 1) * 4 + 0xe);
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
    iVar7 = (int)*(short *)(iStack_6c + 0xe);
    switch(*(undefined2 *)(iStack_6c + 0x10)) {
    case 2:
      iVar8 = *piStack_68;
      if (0 < iVar8) {
        iVar10 = 0;
        piVar16 = param_2;
        do {
          iVar12 = *piVar16;
          iVar6 = piVar16[9];
          iVar11 = (int)((ulonglong)((longlong)(piVar16[0xf] - piVar16[0xe]) * 0x5a82) >> 0x10);
          iVar3 = (int)((ulonglong)((longlong)-(piVar16[0xf] + piVar16[0xe]) * 0x5a82) >> 0x10);
          *piVar16 = iVar12 + piVar16[8];
          piVar16[9] = piVar16[1] - iVar6;
          piVar16[1] = piVar16[1] + iVar6;
          iVar13 = piVar16[0xc];
          iVar6 = (int)((ulonglong)((longlong)(piVar16[0xb] - piVar16[10]) * 0x5a82) >> 0x10);
          iVar17 = (int)((ulonglong)((longlong)(piVar16[10] + piVar16[0xb]) * 0x5a82) >> 0x10);
          piVar16[0xb] = piVar16[3] + iVar6 * -2;
          piVar16[3] = piVar16[3] + iVar6 * 2;
          iVar6 = piVar16[4];
          piVar16[8] = iVar12 - piVar16[8];
          piVar16[4] = iVar6 + piVar16[0xd];
          piVar16[0xc] = iVar6 - piVar16[0xd];
          piVar16[0xd] = piVar16[5] + iVar13;
          piVar16[0xe] = piVar16[6] + iVar11 * -2;
          piVar16[10] = piVar16[2] + iVar17 * -2;
          piVar16[2] = piVar16[2] + iVar17 * 2;
          piVar16[5] = piVar16[5] - iVar13;
          piVar16[6] = piVar16[6] + iVar11 * 2;
          piVar16[0xf] = piVar16[7] + iVar3 * -2;
          iVar10 = iVar10 + 1;
          piVar16[7] = piVar16[7] + iVar3 * 2;
          piVar16 = piVar16 + 0x10;
        } while (iVar8 != iVar10);
      }
      break;
    case 3:
      iVar8 = *piStack_68;
      iVar10 = iVar8 << (uVar5 & 0xff);
      if (0 < iVar8) {
        puStack_b8 = (undefined4 *)0x0;
        piStack_bc = param_2;
        do {
          puVar23 = *(undefined4 **)(param_1 + 0x34);
          piStack_cc = (int *)iStack_b4;
          piVar4 = piStack_bc + iStack_b4 * 4;
          piVar15 = piStack_bc + iStack_b4 * 2;
          puVar9 = puVar23;
          piVar27 = piStack_bc + iStack_b4 * 2 + 1;
          piVar16 = piStack_bc;
          do {
            sVar1 = (short)*puVar9;
            sVar2 = (short)((uint)*puVar9 >> 0x10);
            iVar17 = (int)((uint6)((int6)*piVar4 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar6 = (int)((ulonglong)((longlong)*piVar4 * (longlong)sVar1) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar2) >> 0x10);
            puVar9 = puVar9 + iVar10 * 2;
            sVar1 = (short)*puVar23;
            sVar2 = (short)((uint)*puVar23 >> 0x10);
            iVar13 = (int)((uint6)((int6)*piVar15 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)piVar15[1] * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar3 = (int)((ulonglong)((longlong)*piVar15 * (longlong)sVar1) >> 0x10) -
                    (int)((ulonglong)((longlong)piVar15[1] * (longlong)sVar2) >> 0x10);
            iVar11 = iVar6 * 2 + iVar3 * 2;
            piVar27[-1] = *piVar16 - (iVar11 >> 1);
            iVar12 = iVar17 * 2 + iVar13 * 2;
            piVar15[1] = piVar16[1] - (iVar12 >> 1);
            puVar23 = puVar23 + iVar10;
            iVar6 = (int)((ulonglong)((longlong)(iVar3 * 2 + iVar6 * -2) * -0x6eda) >> 0x10);
            iVar3 = (int)((ulonglong)((longlong)(iVar13 * 2 + iVar17 * -2) * -0x6eda) >> 0x10);
            *piVar16 = *piVar16 + iVar11;
            piVar16[1] = piVar16[1] + iVar12;
            *piVar4 = piVar27[-1] + iVar3 * 2;
            piVar4[1] = piVar15[1] + iVar6 * -2;
            piVar27[-1] = piVar27[-1] + iVar3 * -2;
            piVar15[1] = piVar15[1] + iVar6 * 2;
            piStack_cc = (int *)((int)piStack_cc + -1);
            piVar4 = piVar4 + 2;
            piVar15 = piVar15 + 2;
            piVar27 = piVar27 + 2;
            piVar16 = piVar16 + 2;
          } while (piStack_cc != (int *)0x0);
          piStack_bc = piStack_bc + iVar7 * 2;
          puStack_b8 = (undefined4 *)((int)puStack_b8 + 1);
        } while ((undefined4 *)iVar8 != puStack_b8);
      }
      break;
    case 4:
      iVar8 = *piStack_68;
      if (iStack_b4 == 1) {
        if (0 < iVar8) {
          iVar10 = 0;
          piVar16 = param_2;
          do {
            iVar13 = piVar16[7];
            iVar14 = piVar16[3];
            iVar17 = *piVar16 - piVar16[4];
            iVar18 = piVar16[2];
            iVar12 = piVar16[6];
            iVar6 = piVar16[4] + *piVar16;
            iVar3 = piVar16[1] - piVar16[5];
            iVar11 = piVar16[5] + piVar16[1];
            piVar16[2] = (iVar17 - iVar13) + iVar14;
            piVar16[7] = (iVar3 - iVar12) + iVar18;
            iVar10 = iVar10 + 1;
            *piVar16 = iVar6 + iVar18 + iVar12;
            piVar16[6] = (iVar17 - iVar14) + iVar13;
            piVar16[3] = (iVar3 - iVar18) + iVar12;
            piVar16[4] = iVar6 - (iVar18 + iVar12);
            piVar16[5] = iVar11 - (iVar14 + iVar13);
            piVar16[1] = iVar11 + iVar14 + iVar13;
            piVar16 = piVar16 + 8;
          } while (iVar8 != iVar10);
        }
      }
      else if ((0 < iVar8) && (iVar10 = iVar8 << (uVar5 & 0xff), 0 < iStack_b4)) {
        iStack_9c = 0;
        piStack_b0 = param_2 + iStack_b4 * 2;
        piStack_a0 = param_2;
        do {
          puVar9 = *(undefined4 **)(param_1 + 0x34);
          piVar4 = piStack_a0 + 1;
          piVar16 = piStack_a0;
          piStack_cc = puVar9;
          puStack_c4 = puVar9;
          do {
            iVar13 = piVar16[1];
            iVar3 = piVar16[iStack_b4 * 6];
            iVar6 = (piVar16 + iStack_b4 * 6)[1];
            sVar1 = (short)*piStack_cc;
            sVar2 = (short)((uint)*piStack_cc >> 0x10);
            iVar14 = (int)((uint6)((int6)iVar3 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)iVar6 * (longlong)sVar1) >> 0x10
                                             ) * 0x10000) >> 0x10);
            iVar11 = (int)((ulonglong)((longlong)iVar3 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10);
            iVar20 = iVar11 * 2;
            piStack_cc = piStack_cc + iVar10 * 3;
            iVar6 = iVar14 * 2;
            iVar3 = piVar16[iStack_b4 * 2];
            iVar12 = (piVar16 + iStack_b4 * 2)[1];
            sVar1 = (short)*puStack_c4;
            sVar2 = (short)((uint)*puStack_c4 >> 0x10);
            iVar17 = (int)((uint6)((int6)iVar3 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar3 = (int)((ulonglong)((longlong)iVar3 * (longlong)sVar1) >> 0x10) -
                    (int)((ulonglong)((longlong)iVar12 * (longlong)sVar2) >> 0x10);
            puStack_c4 = puStack_c4 + iVar10;
            iVar22 = iVar6 + iVar17 * 2;
            iVar12 = piVar16[iStack_b4 * 4];
            iVar18 = (piVar16 + iStack_b4 * 4)[1];
            sVar1 = (short)*puVar9;
            sVar2 = (short)((uint)*puVar9 >> 0x10);
            iVar21 = (int)((uint6)((int6)iVar12 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)iVar18 * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar12 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)iVar18 * (longlong)sVar2) >> 0x10);
            puVar9 = puVar9 + iVar10 * 2;
            iVar19 = iVar20 + iVar3 * 2;
            iVar18 = piVar4[-1] + iVar12 * 2;
            iVar12 = piVar4[-1] + iVar12 * -2;
            piVar4[-1] = iVar18;
            piVar16[1] = iVar13 + iVar21 * 2;
            piVar16[iStack_b4 * 4] = iVar18 - iVar19;
            piVar4[iStack_b4 * 4] = piVar16[1] - iVar22;
            iVar13 = iVar13 + iVar21 * -2;
            piVar4[-1] = piVar4[-1] + iVar19;
            piVar16[1] = piVar16[1] + iVar22;
            piVar16[iStack_b4 * 2] = iVar17 * 2 + iVar14 * -2 + iVar12;
            piVar4[iStack_b4 * 2] = iVar20 + iVar13 + iVar3 * -2;
            piVar16[iStack_b4 * 6] = iVar6 + iVar17 * -2 + iVar12;
            piVar4[iStack_b4 * 6] = iVar13 + iVar3 * 2 + iVar11 * -2;
            piVar16 = piVar16 + 2;
            piVar4 = piVar4 + 2;
          } while (piVar16 != piStack_b0);
          piStack_a0 = piStack_a0 + iVar7 * 2;
          piStack_b0 = piStack_b0 + iVar7 * 2;
          iStack_9c = iStack_9c + 1;
        } while (iVar8 != iStack_9c);
      }
      break;
    case 5:
      iVar8 = *piStack_68;
      puVar9 = *(undefined4 **)(param_1 + 0x34);
      iVar10 = iVar8 << (uVar5 & 0xff);
      if ((0 < iVar8) && (0 < iStack_b4)) {
        piStack_90 = param_2 + iStack_b4 * 4;
        iStack_78 = 0;
        piStack_7c = param_2;
        do {
          piVar4 = piStack_7c + iStack_b4 * 4;
          piVar15 = piStack_7c + iStack_b4 * 2;
          piVar16 = piStack_7c;
          piStack_cc = piVar4 + iStack_b4 * 4;
          piStack_c8 = piVar4 + iStack_b4 * 2;
          puStack_c4 = puVar9;
          puStack_c0 = puVar9;
          piStack_bc = puVar9;
          puStack_b8 = puVar9;
          do {
            sVar1 = (short)*piStack_bc;
            sVar2 = (short)((uint)*piStack_bc >> 0x10);
            iVar6 = (int)((uint6)((int6)*piStack_c8 * (int6)sVar2 +
                                 (int6)(int)((ulonglong)((longlong)piStack_c8[1] * (longlong)sVar1)
                                            >> 0x10) * 0x10000) >> 0x10);
            iVar3 = (int)((ulonglong)((longlong)*piStack_c8 * (longlong)sVar1) >> 0x10) -
                    (int)((ulonglong)((longlong)piStack_c8[1] * (longlong)sVar2) >> 0x10);
            piVar27 = piVar15 + 2;
            piStack_bc = piStack_bc + iVar10 * 3;
            sVar1 = (short)*puStack_b8;
            sVar2 = (short)((uint)*puStack_b8 >> 0x10);
            iVar18 = (int)((uint6)((int6)*piVar15 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)piVar15[1] * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar26 = (int)((ulonglong)((longlong)*piVar15 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar15[1] * (longlong)sVar2) >> 0x10);
            puStack_b8 = puStack_b8 + iVar10;
            iVar22 = piVar16[1];
            sVar1 = (short)*puStack_c4;
            sVar2 = (short)((uint)*puStack_c4 >> 0x10);
            iVar17 = (int)((uint6)((int6)*piVar4 * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar1) >>
                                             0x10) * 0x10000) >> 0x10);
            iVar11 = (int)((ulonglong)((longlong)*piVar4 * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar2) >> 0x10);
            puStack_c4 = puStack_c4 + iVar10 * 2;
            iVar19 = iVar6 * 2 + iVar17 * 2;
            iVar24 = iVar3 * 2 + iVar11 * 2;
            iVar6 = iVar17 * 2 + iVar6 * -2;
            iVar12 = iVar11 * 2 + iVar3 * -2;
            iVar3 = (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10);
            iVar13 = (int)((ulonglong)((longlong)iVar12 * -0x79bc) >> 0x10);
            sVar1 = (short)*puStack_c0;
            sVar2 = (short)((uint)*puStack_c0 >> 0x10);
            iVar11 = (int)((uint6)((int6)*piStack_cc * (int6)sVar2 +
                                  (int6)(int)((ulonglong)((longlong)piStack_cc[1] * (longlong)sVar1)
                                             >> 0x10) * 0x10000) >> 0x10);
            iVar14 = (int)((ulonglong)((longlong)*piStack_cc * (longlong)sVar1) >> 0x10) -
                     (int)((ulonglong)((longlong)piStack_cc[1] * (longlong)sVar2) >> 0x10);
            iVar20 = iVar14 * 2 + iVar26 * 2;
            puStack_c0 = puStack_c0 + iVar10 * 4;
            iVar21 = *piVar16;
            *piVar16 = iVar24 + iVar20 + iVar21;
            iVar25 = iVar11 * 2 + iVar18 * 2;
            iVar17 = iVar18 * 2 + iVar11 * -2;
            piVar16[1] = iVar19 + iVar25 + iVar22;
            iVar14 = iVar26 * 2 + iVar14 * -2;
            iVar18 = (int)((ulonglong)((longlong)iVar24 * -0x678e) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar20 * 0x278e) >> 0x10) * 2 + iVar21;
            iVar21 = iVar21 + (int)((ulonglong)((longlong)iVar24 * 0x278e) >> 0x10) * 2 +
                              (int)((ulonglong)((longlong)iVar20 * -0x678e) >> 0x10) * 2;
            iVar20 = (int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar17 * -0x79bc) >> 0x10) * 2;
            iVar6 = (int)((ulonglong)((longlong)iVar19 * -0x678e) >> 0x10) * 2 +
                    (int)((ulonglong)((longlong)iVar25 * 0x278e) >> 0x10) * 2 + iVar22;
            iVar11 = (int)((ulonglong)((longlong)iVar12 * -0x4b3d) >> 0x10) * 2 +
                     (int)((ulonglong)((longlong)iVar14 * -0x79bc) >> 0x10) * 2;
            piVar15[1] = iVar6 + iVar11;
            *piVar15 = iVar18 - iVar20;
            piStack_cc[1] = iVar6 - iVar11;
            iVar22 = iVar22 + (int)((ulonglong)((longlong)iVar19 * 0x278e) >> 0x10) * 2 +
                              (int)((ulonglong)((longlong)iVar25 * -0x678e) >> 0x10) * 2;
            iVar6 = (int)((ulonglong)((longlong)iVar17 * -0x4b3d) >> 0x10);
            iVar11 = (int)((ulonglong)((longlong)iVar14 * -0x4b3d) >> 0x10);
            *piStack_cc = iVar18 + iVar20;
            *piVar4 = iVar3 * 2 + iVar6 * -2 + iVar21;
            piVar4[1] = iVar11 * 2 + iVar13 * -2 + iVar22;
            piStack_c8[1] = iVar13 * 2 + iVar11 * -2 + iVar22;
            *piStack_c8 = iVar6 * 2 + iVar3 * -2 + iVar21;
            piVar4 = piVar4 + 2;
            piVar15 = piVar27;
            piVar16 = piVar16 + 2;
            piStack_cc = piStack_cc + 2;
            piStack_c8 = piStack_c8 + 2;
          } while (piVar27 != piStack_90);
          piStack_7c = piStack_7c + iVar7 * 2;
          piStack_90 = piStack_90 + iVar7 * 2;
          iStack_78 = iStack_78 + 1;
        } while (iVar8 != iStack_78);
      }
    }
    piStack_68 = piStack_68 + -1;
    iStack_70 = iStack_70 + -1;
    iStack_6c = iStack_6c + -4;
    iStack_b4 = iVar7;
  } while (iStack_70 != -1);
  return;
}


