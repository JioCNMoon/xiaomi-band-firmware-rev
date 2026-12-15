// FUN_0cbb6bac @ 0xcbb6bac  (thumb)

void FUN_0cbb6bac(int *param_1,undefined4 param_2,short *param_3,undefined4 param_4)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  int iVar13;
  short *psVar14;
  int *piVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  int iVar30;
  int *piStack_104;
  int iStack_100;
  int iStack_f4;
  int *piStack_f0;
  int *piStack_ec;
  int *piStack_e8;
  int iStack_e4;
  int iStack_e0;
  int *piStack_d8;
  int *piStack_d4;
  int *piStack_d0;
  int *piStack_cc;
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_6c;
  short asStack_68 [34];
  
  FUN_0cbb6a40(param_3,param_2,1,param_4,param_1 + 2);
  iVar17 = 0;
  do {
    iStack_f4 = iVar17;
    iVar17 = iStack_f4 + 1;
  } while (param_1[(iStack_f4 + 1) * 2 + 1] != 1);
  do {
    iVar13 = 0;
    iVar22 = 1;
    iStack_100 = 1;
    iVar17 = 1;
    piVar15 = param_1;
    while( true ) {
      iVar21 = piVar15[2];
      iVar25 = piVar15[3];
      if (iStack_f4 <= iVar13) break;
      iVar22 = iVar21 * iVar22;
      iStack_100 = iVar21 * iStack_100;
      iVar13 = iVar13 + 1;
      iVar17 = iVar25;
      piVar15 = piVar15 + 2;
    }
    piStack_104 = (int *)param_3;
    piStack_f0 = (int *)param_3;
    switch(iVar21) {
    case 2:
      iVar13 = param_1[1];
      psVar16 = param_3;
      if (iVar13 == 0) {
        for (; iVar13 < iStack_100; iVar13 = iVar13 + 1) {
          iVar21 = 0;
          piVar15 = param_1 + 0x42;
          psVar14 = psVar16 + iVar25 * 2;
          psVar19 = psVar16;
          while( true ) {
            if (iVar25 <= iVar21) break;
            iVar27 = *piVar15;
            sVar1 = *psVar14;
            sVar2 = *(short *)((int)piVar15 + 2);
            iVar21 = iVar21 + 1;
            iVar18 = (int)sVar1 * (int)(short)iVar27 - (int)psVar14[1] * (int)sVar2 >> 1;
            *psVar14 = (short)((*psVar19 * 0x4000 - iVar18) + 0x4000 >> 0xf);
            piVar15 = piVar15 + iVar22;
            iVar27 = (int)(short)iVar27 * (int)psVar14[1] + (int)sVar1 * (int)sVar2 >> 1;
            psVar14[1] = (short)((psVar19[1] * 0x4000 - iVar27) + 0x4000 >> 0xf);
            *psVar19 = (short)(*psVar19 * 0x4000 + iVar18 + 0x4000 >> 0xf);
            psVar19[1] = (short)(psVar19[1] * 0x4000 + iVar27 + 0x4000 >> 0xf);
            psVar14 = psVar14 + 2;
            psVar19 = psVar19 + 2;
          }
          psVar16 = psVar16 + iVar17 * 2;
        }
      }
      else {
        for (iVar13 = 0; iVar13 < iStack_100; iVar13 = iVar13 + 1) {
          iVar21 = 0;
          piVar15 = param_1 + 0x42;
          psVar14 = psVar16 + iVar25 * 2;
          psVar19 = psVar16;
          while( true ) {
            if (iVar25 <= iVar21) break;
            iVar18 = *piVar15;
            sVar1 = *psVar14;
            sVar2 = *(short *)((int)piVar15 + 2);
            piVar15 = piVar15 + iVar22;
            sVar3 = (short)((uint)((((int)sVar1 * (int)(short)iVar18 - (int)psVar14[1] * (int)sVar2)
                                   + 0x4000) * 2) >> 0x10);
            *psVar14 = *psVar19 - sVar3;
            sVar2 = (short)((uint)(((int)sVar1 * (int)sVar2 + (int)(short)iVar18 * (int)psVar14[1] +
                                   0x4000) * 2) >> 0x10);
            psVar14[1] = psVar19[1] - sVar2;
            iVar21 = iVar21 + 1;
            *psVar19 = sVar3 + *psVar19;
            psVar19[1] = sVar2 + psVar19[1];
            psVar14 = psVar14 + 2;
            psVar19 = psVar19 + 2;
          }
          psVar16 = psVar16 + iVar17 * 2;
        }
      }
      break;
    case 3:
      for (piStack_ec = (int *)0x0; (int)piStack_ec < iStack_100;
          piStack_ec = (int *)((int)piStack_ec + 1)) {
        sVar2 = *(short *)((int)param_1 + (iVar22 * iVar25 + 0x42) * 4 + 2);
        piVar28 = param_1 + 0x42;
        psVar16 = (short *)((int)piStack_f0 + 2);
        piVar15 = piStack_f0;
        piStack_104 = piVar28;
        piStack_d4 = (int *)iVar25;
        do {
          if (param_1[1] == 0) {
            psVar16[-1] = (short)(psVar16[-1] * 0x2aaa + 0x4000 >> 0xf);
            *(short *)((int)piVar15 + 2) =
                 (short)(*(short *)((int)piVar15 + 2) * 0x2aaa + 0x4000 >> 0xf);
            *(short *)((int)piVar15 + iVar25 * 2 * 2) =
                 (short)(*(short *)((int)piVar15 + iVar25 * 2 * 2) * 0x2aaa + 0x4000 >> 0xf);
            psVar16[iVar25 * 2] = (short)(psVar16[iVar25 * 2] * 0x2aaa + 0x4000 >> 0xf);
            *(short *)((int)piVar15 + iVar25 * 4 * 2) =
                 (short)(*(short *)((int)piVar15 + iVar25 * 4 * 2) * 0x2aaa + 0x4000 >> 0xf);
            psVar16[iVar25 * 4] = (short)(psVar16[iVar25 * 4] * 0x2aaa + 0x4000 >> 0xf);
          }
          sVar5 = *(short *)((int)piVar15 + iVar25 * 2 * 2);
          sVar3 = *(short *)((int)piVar28 + 2);
          iVar13 = *piVar28;
          iVar21 = *piStack_104;
          sVar1 = psVar16[iVar25 * 4];
          sVar6 = psVar16[iVar25 * 2];
          sVar4 = *(short *)((int)piStack_104 + 2);
          sVar7 = *(short *)((int)piVar15 + iVar25 * 4 * 2);
          sVar9 = (short)((uint)((((int)sVar5 * (int)(short)iVar13 - (int)sVar6 * (int)sVar3) +
                                 0x4000) * 2) >> 0x10);
          sVar10 = (short)((uint)((((int)sVar7 * (int)(short)iVar21 - (int)sVar1 * (int)sVar4) +
                                  0x4000) * 2) >> 0x10);
          sVar8 = sVar9 + sVar10;
          *(short *)((int)piVar15 + iVar25 * 2 * 2) = psVar16[-1] - (sVar8 >> 1);
          sVar3 = (short)((uint)(((int)sVar5 * (int)sVar3 + (int)(short)iVar13 * (int)sVar6 + 0x4000
                                 ) * 2) >> 0x10);
          sVar4 = (short)((uint)(((int)sVar7 * (int)sVar4 + (int)(short)iVar21 * (int)sVar1 + 0x4000
                                 ) * 2) >> 0x10);
          sVar1 = sVar3 + sVar4;
          psVar16[iVar25 * 2] = *(short *)((int)piVar15 + 2) - (sVar1 >> 1);
          piVar28 = piVar28 + iVar22;
          piStack_104 = piStack_104 + iVar22 * 2;
          psVar16[-1] = psVar16[-1] + sVar8;
          *(short *)((int)piVar15 + 2) = *(short *)((int)piVar15 + 2) + sVar1;
          sVar1 = (short)((uint)(((int)sVar2 * (int)(short)(sVar3 - sVar4) + 0x4000) * 2) >> 0x10);
          *(short *)((int)piVar15 + iVar25 * 4 * 2) =
               *(short *)((int)piVar15 + iVar25 * 2 * 2) + sVar1;
          sVar3 = (short)((uint)(((int)(short)(sVar9 - sVar10) * (int)sVar2 + 0x4000) * 2) >> 0x10);
          psVar16[iVar25 * 4] = psVar16[iVar25 * 2] - sVar3;
          *(short *)((int)piVar15 + iVar25 * 2 * 2) =
               *(short *)((int)piVar15 + iVar25 * 2 * 2) - sVar1;
          piVar15 = (int *)((int)piVar15 + 4);
          psVar16[iVar25 * 2] = sVar3 + psVar16[iVar25 * 2];
          piStack_d4 = (int *)((int)piStack_d4 + -1);
          psVar16 = psVar16 + 2;
        } while (piStack_d4 != (int *)0x0);
        piStack_f0 = (int *)((int)piStack_f0 + iVar17 * 2 * 2);
      }
      break;
    case 4:
      if (param_1[1] == 0) {
        for (iStack_e4 = 0; iStack_e4 < iStack_100; iStack_e4 = iStack_e4 + 1) {
          piStack_104 = param_1 + 0x42;
          iStack_e0 = 0;
          piVar15 = piStack_f0;
          psVar16 = (short *)((int)piStack_f0 + iVar25 * 4 * 2);
          psVar14 = (short *)((int)piStack_f0 + iVar25 * 2 * 2);
          psVar19 = (short *)((int)piStack_f0 + iVar25 * 4 * 2) + iVar25 * 2;
          piStack_ec = piStack_104;
          piStack_e8 = piStack_104;
          while( true ) {
            if (iVar25 <= iStack_e0) break;
            sVar3 = *psVar14;
            sVar2 = *(short *)((int)piStack_e8 + 2);
            iVar13 = *piStack_104;
            sVar1 = *(short *)((int)piStack_104 + 2);
            sVar4 = psVar14[1];
            sVar5 = *psVar19;
            iVar21 = *piStack_e8;
            sVar6 = psVar19[1];
            sVar7 = (short)(((int)*psVar16 * (int)(short)*piStack_ec -
                            (int)psVar16[1] * (int)*(short *)((int)piStack_ec + 2)) + 0x10000 >>
                           0x11);
            sVar11 = (short)((uint)((*(short *)piVar15 + 2) * 0x4000) >> 0x10);
            sVar9 = sVar11 - sVar7;
            sVar8 = (short)((int)*psVar16 * (int)*(short *)((int)piStack_ec + 2) +
                            (int)(short)*piStack_ec * (int)psVar16[1] + 0x10000 >> 0x11);
            sVar12 = (short)((uint)((*(short *)((int)piVar15 + 2) + 2) * 0x4000) >> 0x10);
            sVar10 = sVar12 - sVar8;
            *(short *)((int)piVar15 + 2) = sVar8 + sVar12;
            *(short *)piVar15 = sVar7 + sVar11;
            sVar7 = (short)((int)sVar3 * (int)sVar1 + (int)(short)iVar13 * (int)sVar4 + 0x10000 >>
                           0x11);
            *psVar16 = (short)(*psVar16 + 2 >> 2);
            psVar16[1] = (short)(psVar16[1] + 2 >> 2);
            sVar8 = (short)(((int)sVar5 * (int)(short)iVar21 - (int)sVar6 * (int)sVar2) + 0x10000 >>
                           0x11);
            sVar1 = (short)(((int)(short)iVar13 * (int)sVar3 - (int)sVar4 * (int)sVar1) + 0x10000 >>
                           0x11);
            sVar2 = (short)((int)sVar5 * (int)sVar2 + (int)(short)iVar21 * (int)sVar6 + 0x10000 >>
                           0x11);
            *psVar16 = *(short *)piVar15 - (sVar8 + sVar1);
            psVar16[1] = *(short *)((int)piVar15 + 2) - (sVar2 + sVar7);
            piStack_104 = piStack_104 + iVar22;
            piStack_ec = piStack_ec + iVar22 * 2;
            piStack_e8 = piStack_e8 + iVar22 * 3;
            *(short *)piVar15 = sVar8 + sVar1 + *(short *)piVar15;
            *(short *)((int)piVar15 + 2) = sVar2 + sVar7 + *(short *)((int)piVar15 + 2);
            *psVar14 = (sVar9 - sVar2) + sVar7;
            psVar14[1] = (sVar10 - sVar1) + sVar8;
            iStack_e0 = iStack_e0 + 1;
            *psVar19 = (sVar9 - sVar7) + sVar2;
            psVar19[1] = (sVar10 - sVar8) + sVar1;
            piVar15 = (int *)((int)piVar15 + 4);
            psVar16 = psVar16 + 2;
            psVar14 = psVar14 + 2;
            psVar19 = psVar19 + 2;
          }
          piStack_f0 = (int *)((int)piStack_f0 + iVar17 * 2 * 2);
        }
      }
      else {
        for (piStack_e8 = (int *)0x0; (int)piStack_e8 < iStack_100;
            piStack_e8 = (int *)((int)piStack_e8 + 1)) {
          piVar28 = param_1 + 0x42;
          iVar13 = 0;
          piVar15 = piStack_104;
          psVar16 = (short *)((int)piStack_104 + iVar25 * 4 * 2);
          psVar14 = (short *)((int)piStack_104 + iVar25 * 2 * 2);
          psVar19 = (short *)((int)piStack_104 + iVar25 * 4 * 2) + iVar25 * 2;
          piStack_f0 = piVar28;
          piStack_ec = piVar28;
          while( true ) {
            if (iVar25 <= iVar13) break;
            sVar2 = *(short *)((int)piVar28 + 2);
            sVar3 = *psVar14;
            iVar21 = *piVar28;
            sVar4 = psVar14[1];
            sVar1 = *(short *)((int)piStack_ec + 2);
            sVar5 = *psVar19;
            sVar7 = (short)((uint)((((int)*psVar16 * (int)(short)*piStack_f0 -
                                    (int)psVar16[1] * (int)*(short *)((int)piStack_f0 + 2)) + 0x4000
                                   ) * 2) >> 0x10);
            sVar8 = *(short *)piVar15 - sVar7;
            iVar18 = *piStack_ec;
            sVar10 = (short)((uint)(((int)*psVar16 * (int)*(short *)((int)piStack_f0 + 2) +
                                     (int)(short)*piStack_f0 * (int)psVar16[1] + 0x4000) * 2) >>
                            0x10);
            sVar9 = *(short *)((int)piVar15 + 2) - sVar10;
            sVar7 = *(short *)piVar15 + sVar7;
            sVar6 = psVar19[1];
            *(short *)piVar15 = sVar7;
            *(short *)((int)piVar15 + 2) = sVar10 + *(short *)((int)piVar15 + 2);
            sVar10 = (short)((uint)((((int)sVar3 * (int)(short)iVar21 - (int)sVar4 * (int)sVar2) +
                                    0x4000) * 2) >> 0x10);
            sVar11 = (short)((uint)((((int)(short)iVar18 * (int)sVar5 - (int)sVar6 * (int)sVar1) +
                                    0x4000) * 2) >> 0x10);
            *psVar16 = sVar7 - (sVar10 + sVar11);
            sVar2 = (short)((uint)(((int)sVar3 * (int)sVar2 + (int)(short)iVar21 * (int)sVar4 +
                                   0x4000) * 2) >> 0x10);
            sVar1 = (short)((uint)(((int)sVar5 * (int)sVar1 + (int)(short)iVar18 * (int)sVar6 +
                                   0x4000) * 2) >> 0x10);
            psVar16[1] = *(short *)((int)piVar15 + 2) - (sVar2 + sVar1);
            piVar28 = piVar28 + iVar22;
            piStack_f0 = piStack_f0 + iVar22 * 2;
            piStack_ec = piStack_ec + iVar22 * 3;
            *(short *)piVar15 = *(short *)piVar15 + sVar10 + sVar11;
            *(short *)((int)piVar15 + 2) = *(short *)((int)piVar15 + 2) + sVar2 + sVar1;
            *psVar14 = (sVar8 - sVar2) + sVar1;
            psVar14[1] = (sVar9 - sVar11) + sVar10;
            *psVar19 = (sVar8 - sVar1) + sVar2;
            psVar19[1] = (sVar9 - sVar10) + sVar11;
            iVar13 = iVar13 + 1;
            piVar15 = (int *)((int)piVar15 + 4);
            psVar16 = psVar16 + 2;
            psVar14 = psVar14 + 2;
            psVar19 = psVar19 + 2;
          }
          piStack_104 = (int *)((int)piStack_104 + iVar17 * 2 * 2);
        }
      }
      break;
    case 5:
      piStack_f0 = (int *)(param_3 + 2);
      for (iStack_c8 = 0; iStack_c8 < iStack_100; iStack_c8 = iStack_c8 + 1) {
        iVar13 = (int)(short)param_1[iVar25 * iVar22 + 0x42];
        iVar21 = (int)*(short *)((int)(param_1 + iVar25 * iVar22 + 0x42) + 2);
        iVar18 = (int)(short)param_1[iVar25 * iVar22 * 2 + 0x42];
        iVar27 = (int)*(short *)((int)(param_1 + iVar25 * iVar22 * 2 + 0x42) + 2);
        psVar14 = (short *)((int)piStack_f0 + iVar25 * 4 * 2);
        piStack_104 = (int *)(psVar14 + iVar25 * 4);
        psVar19 = psVar14 + iVar25 * 2;
        iStack_c4 = 0;
        piVar15 = piStack_f0;
        psVar16 = (short *)((int)piStack_f0 + iVar25 * 2 * 2);
        piStack_d8 = param_1;
        piStack_d4 = param_1;
        piStack_d0 = param_1;
        piStack_cc = param_1;
        while (iStack_c4 < iVar25) {
          if (param_1[1] == 0) {
            *(short *)((int)piVar15 + -4) =
                 (short)(*(short *)((int)piVar15 + -4) * 0x1999 + 0x4000 >> 0xf);
            *(short *)((int)piVar15 + -2) =
                 (short)(*(short *)((int)piVar15 + -2) * 0x1999 + 0x4000 >> 0xf);
            psVar16[-2] = (short)(psVar16[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar16[-1] = (short)(psVar16[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar14[-2] = (short)(psVar14[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar14[-1] = (short)(psVar14[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar19[-2] = (short)(psVar19[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar19[-1] = (short)(psVar19[-1] * 0x1999 + 0x4000 >> 0xf);
            *(short *)((int)piStack_104 + -4) =
                 (short)(*(short *)((int)piStack_104 + -4) * 0x1999 + 0x4000 >> 0xf);
            *(short *)((int)piStack_104 + -2) =
                 (short)(*(short *)((int)piStack_104 + -2) * 0x1999 + 0x4000 >> 0xf);
          }
          sVar4 = (short)((uint)((((int)psVar16[-2] * (int)(short)piStack_cc[0x42] -
                                  (int)psVar16[-1] * (int)*(short *)((int)piStack_cc + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar5 = (short)((uint)((((int)*(short *)((int)piStack_104 + -4) *
                                   (int)(short)piStack_d8[0x42] -
                                  (int)*(short *)((int)piStack_104 + -2) *
                                  (int)*(short *)((int)piStack_d8 + 0x10a)) + 0x4000) * 2) >> 0x10);
          sVar3 = sVar4 + sVar5;
          sVar2 = (short)((uint)(((int)psVar16[-2] * (int)*(short *)((int)piStack_cc + 0x10a) +
                                  (int)(short)piStack_cc[0x42] * (int)psVar16[-1] + 0x4000) * 2) >>
                         0x10);
          sVar1 = (short)((uint)(((int)*(short *)((int)piStack_104 + -4) *
                                  (int)*(short *)((int)piStack_d8 + 0x10a) +
                                  (int)(short)piStack_d8[0x42] *
                                  (int)*(short *)((int)piStack_104 + -2) + 0x4000) * 2) >> 0x10);
          sVar6 = sVar2 + sVar1;
          iVar26 = (int)(short)(sVar4 - sVar5);
          iVar24 = (int)(short)(sVar2 - sVar1);
          sVar2 = (short)((uint)((((int)(short)piStack_d0[0x42] * (int)psVar14[-2] -
                                  (int)psVar14[-1] * (int)*(short *)((int)piStack_d0 + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar1 = (short)((uint)((((int)(short)piStack_d4[0x42] * (int)psVar19[-2] -
                                  (int)psVar19[-1] * (int)*(short *)((int)piStack_d4 + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar4 = sVar2 + sVar1;
          iVar30 = (int)(short)(sVar2 - sVar1);
          sVar7 = (short)((uint)(((int)psVar14[-2] * (int)*(short *)((int)piStack_d0 + 0x10a) +
                                  (int)(short)piStack_d0[0x42] * (int)psVar14[-1] + 0x4000) * 2) >>
                         0x10);
          sVar8 = (short)((uint)(((int)psVar19[-2] * (int)*(short *)((int)piStack_d4 + 0x10a) +
                                  (int)(short)piStack_d4[0x42] * (int)psVar19[-1] + 0x4000) * 2) >>
                         0x10);
          sVar5 = sVar7 + sVar8;
          sVar2 = *(short *)((int)piVar15 + -4);
          *(short *)((int)piVar15 + -4) = sVar3 + sVar4 + sVar2;
          sVar1 = *(short *)((int)piVar15 + -2);
          iVar23 = (int)(short)(sVar7 - sVar8);
          *(short *)((int)piVar15 + -2) = sVar6 + sVar5 + sVar1;
          sVar9 = (short)(iVar23 * iVar27 + 0x4000 >> 0xf) +
                  (short)(iVar24 * iVar21 + 0x4000 >> 0xf);
          sVar8 = (short)(sVar4 * iVar18 + 0x4000 >> 0xf) + (short)(sVar3 * iVar13 + 0x4000 >> 0xf)
                  + sVar2;
          sVar10 = (short)(iVar27 * iVar30 + 0x4000 >> 0xf) +
                   (short)(iVar21 * iVar26 + 0x4000 >> 0xf);
          sVar7 = (short)(iVar18 * sVar5 + 0x4000 >> 0xf) + (short)(iVar13 * sVar6 + 0x4000 >> 0xf)
                  + sVar1;
          psVar16[-2] = sVar8 - sVar9;
          psVar16[-1] = sVar10 + sVar7;
          *(short *)((int)piStack_104 + -4) = sVar8 + sVar9;
          *(short *)((int)piStack_104 + -2) = sVar7 - sVar10;
          sVar2 = sVar2 + (short)(iVar13 * sVar4 + 0x4000 >> 0xf) +
                          (short)(sVar3 * iVar18 + 0x4000 >> 0xf);
          sVar1 = sVar1 + (short)(iVar13 * sVar5 + 0x4000 >> 0xf) +
                          (short)(iVar18 * sVar6 + 0x4000 >> 0xf);
          sVar4 = (short)((uint)((iVar24 * iVar27 + 0x4000) * 2) >> 0x10);
          sVar3 = (short)((uint)((iVar21 * iVar23 + 0x4000) * 2) >> 0x10);
          psVar14[-2] = (sVar3 - sVar4) + sVar2;
          sVar6 = (short)((uint)((iVar21 * iVar30 + 0x4000) * 2) >> 0x10);
          sVar5 = (short)((uint)((iVar27 * iVar26 + 0x4000) * 2) >> 0x10);
          psVar14[-1] = (sVar5 - sVar6) + sVar1;
          psVar19[-2] = (sVar4 - sVar3) + sVar2;
          iStack_c4 = iStack_c4 + 1;
          piStack_104 = (int *)((int)piStack_104 + 4);
          piStack_cc = piStack_cc + iVar22;
          psVar19[-1] = (sVar6 - sVar5) + sVar1;
          piStack_d0 = piStack_d0 + iVar22 * 2;
          psVar14 = psVar14 + 2;
          piStack_d4 = piStack_d4 + iVar22 * 3;
          psVar19 = psVar19 + 2;
          piStack_d8 = piStack_d8 + iVar22 * 4;
          piVar15 = (int *)((int)piVar15 + 4);
          psVar16 = psVar16 + 2;
        }
        piStack_f0 = (int *)((int)piStack_f0 + iVar17 * 2 * 2);
      }
      break;
    default:
      for (iVar13 = 0; iVar13 < iStack_100; iVar13 = iVar13 + 1) {
        if (0x11 < iVar21) {
          iVar30 = 0;
          iVar18 = *param_1;
          for (iVar27 = 0; iVar27 < iVar25; iVar27 = iVar27 + 1) {
            iVar24 = 0;
            psVar16 = (short *)&uStack_6c;
            iVar26 = iVar27;
            do {
              *(undefined4 *)psVar16 = *(undefined4 *)((int)piStack_104 + iVar26 * 2 * 2);
              if (param_1[1] == 0) {
                *psVar16 = (short)((0x7fff / iVar21) * (int)*psVar16 + 0x4000 >> 0xf);
                psVar16[1] = (short)((0x7fff / iVar21) * (int)psVar16[1] + 0x4000 >> 0xf);
              }
              iVar24 = iVar24 + 1;
              iVar26 = iVar26 + iVar25;
              psVar16 = psVar16 + 2;
            } while (iVar24 != iVar21);
            psVar16 = (short *)((int)piStack_104 + iVar27 * 2 * 2);
            piStack_f0 = (int *)0x0;
            piStack_ec = (int *)iVar30;
            do {
              iVar24 = 1;
              *(undefined4 *)psVar16 = uStack_6c;
              iVar26 = 0;
              psVar14 = (short *)&uStack_6c;
              do {
                iVar24 = iVar24 + 1;
                iVar26 = iVar26 + (int)piStack_ec;
                if (iVar18 <= iVar26) {
                  iVar26 = iVar26 - iVar18;
                }
                iVar20 = (int)psVar14[2];
                iVar23 = param_1[iVar26 + 0x42];
                iVar29 = (int)*(short *)((int)param_1 + iVar26 * 4 + 0x10a);
                sVar2 = psVar14[3];
                *psVar16 = *psVar16 +
                           (short)((iVar20 * (short)iVar23 - sVar2 * iVar29) + 0x4000 >> 0xf);
                psVar16[1] = psVar16[1] +
                             (short)(iVar20 * iVar29 + (int)(short)iVar23 * (int)sVar2 + 0x4000 >>
                                    0xf);
                psVar14 = psVar14 + 2;
              } while (iVar24 != iVar21);
              piStack_f0 = (int *)((int)piStack_f0 + 1);
              psVar16 = psVar16 + iVar25 * 2;
              piStack_ec = (int *)((int)piStack_ec + iVar22 * iVar25);
            } while (piStack_f0 != (int *)iVar21);
            iVar30 = iVar30 + iVar22;
          }
        }
        piStack_104 = (int *)((int)piStack_104 + iVar17 * 2 * 2);
      }
    }
    iStack_f4 = iStack_f4 + -1;
  } while (iStack_f4 != -1);
  return;
}


