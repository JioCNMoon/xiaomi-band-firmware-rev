// FUN_0cbb7abc @ 0xcbb7abc  (thumb)

void FUN_0cbb7abc(int *param_1,short *param_2,short *param_3)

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
  short *psVar12;
  int *piVar13;
  short *psVar14;
  int iVar15;
  short *psVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  short sVar29;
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
  short asStack_68 [26];
  int iStack_34;
  int iStack_30;
  short *psStack_2c;
  
  iVar21 = *param_1;
  iVar27 = 1;
  *(short *)(param_1 + 0xe2) = *param_2 + param_2[iVar21 * 2 + -1];
  iStack_30 = iVar21 / 2;
  psStack_2c = param_2 + -1;
  psVar14 = param_2 + iVar21 * 2;
  *(short *)((int)param_1 + 0x38a) = *param_2 - param_2[iVar21 * 2 + -1];
  piVar13 = param_1 + iVar21;
  piVar25 = param_1 + 0xe3;
  while( true ) {
    if (iStack_30 < iVar27) break;
    sVar29 = psStack_2c[iVar27 * 2] + psVar14[-3];
    iStack_34 = (int)(short)(psStack_2c[iVar27 * 2] - psVar14[-3]);
    sVar2 = psVar14[-2];
    sVar1 = param_2[iVar27 * 2];
    sVar3 = (short)((uint)(((iStack_34 * (short)piVar25[0xa0] -
                            (int)(short)(sVar2 + sVar1) * (int)*(short *)((int)piVar25 + 0x282)) +
                           0x4000) * 2) >> 0x10);
    *(short *)piVar25 = sVar3 + sVar29;
    sVar4 = (short)((uint)((iStack_34 * *(short *)((int)piVar25 + 0x282) +
                            (int)(short)piVar25[0xa0] * (int)(short)(sVar2 + sVar1) + 0x4000) * 2)
                   >> 0x10);
    *(short *)((int)piVar25 + 2) = (sVar1 - sVar2) + sVar4;
    iVar27 = iVar27 + 1;
    *(short *)(piVar13 + 0xe1) = sVar29 - sVar3;
    *(short *)((int)piVar13 + 0x386) = (sVar2 - sVar1) + sVar4;
    psVar14 = psVar14 + -2;
    piVar13 = piVar13 + -1;
    piVar25 = piVar25 + 1;
  }
  FUN_0cbb6a40(param_3,param_1 + 0xe2,1,1,param_1 + 2);
  iVar21 = 0;
  do {
    iStack_f4 = iVar21;
    iVar21 = iStack_f4 + 1;
  } while (param_1[(iStack_f4 + 1) * 2 + 1] != 1);
  do {
    iVar27 = 0;
    iVar19 = 1;
    iStack_100 = 1;
    iVar21 = 1;
    piVar13 = param_1;
    while( true ) {
      iVar18 = piVar13[2];
      iVar23 = piVar13[3];
      if (iStack_f4 <= iVar27) break;
      iVar19 = iVar18 * iVar19;
      iStack_100 = iVar18 * iStack_100;
      iVar27 = iVar27 + 1;
      iVar21 = iVar23;
      piVar13 = piVar13 + 2;
    }
    piStack_104 = (int *)param_3;
    piStack_f0 = (int *)param_3;
    switch(iVar18) {
    case 2:
      iVar27 = param_1[1];
      psVar14 = param_3;
      if (iVar27 == 0) {
        for (; iVar27 < iStack_100; iVar27 = iVar27 + 1) {
          iVar18 = 0;
          piVar13 = param_1 + 0x42;
          psVar12 = psVar14 + iVar23 * 2;
          psVar16 = psVar14;
          while( true ) {
            if (iVar23 <= iVar18) break;
            iVar26 = *piVar13;
            sVar1 = *psVar12;
            sVar2 = *(short *)((int)piVar13 + 2);
            iVar18 = iVar18 + 1;
            iVar15 = (int)sVar1 * (int)(short)iVar26 - (int)psVar12[1] * (int)sVar2 >> 1;
            *psVar12 = (short)((*psVar16 * 0x4000 - iVar15) + 0x4000 >> 0xf);
            piVar13 = piVar13 + iVar19;
            iVar26 = (int)(short)iVar26 * (int)psVar12[1] + (int)sVar1 * (int)sVar2 >> 1;
            psVar12[1] = (short)((psVar16[1] * 0x4000 - iVar26) + 0x4000 >> 0xf);
            *psVar16 = (short)(*psVar16 * 0x4000 + iVar15 + 0x4000 >> 0xf);
            psVar16[1] = (short)(psVar16[1] * 0x4000 + iVar26 + 0x4000 >> 0xf);
            psVar12 = psVar12 + 2;
            psVar16 = psVar16 + 2;
          }
          psVar14 = psVar14 + iVar21 * 2;
        }
      }
      else {
        for (iVar27 = 0; iVar27 < iStack_100; iVar27 = iVar27 + 1) {
          iVar18 = 0;
          piVar13 = param_1 + 0x42;
          psVar12 = psVar14 + iVar23 * 2;
          psVar16 = psVar14;
          while( true ) {
            if (iVar23 <= iVar18) break;
            iVar15 = *piVar13;
            sVar1 = *psVar12;
            sVar2 = *(short *)((int)piVar13 + 2);
            piVar13 = piVar13 + iVar19;
            sVar3 = (short)((uint)((((int)sVar1 * (int)(short)iVar15 - (int)psVar12[1] * (int)sVar2)
                                   + 0x4000) * 2) >> 0x10);
            *psVar12 = *psVar16 - sVar3;
            sVar2 = (short)((uint)(((int)sVar1 * (int)sVar2 + (int)(short)iVar15 * (int)psVar12[1] +
                                   0x4000) * 2) >> 0x10);
            psVar12[1] = psVar16[1] - sVar2;
            iVar18 = iVar18 + 1;
            *psVar16 = sVar3 + *psVar16;
            psVar16[1] = sVar2 + psVar16[1];
            psVar12 = psVar12 + 2;
            psVar16 = psVar16 + 2;
          }
          psVar14 = psVar14 + iVar21 * 2;
        }
      }
      break;
    case 3:
      for (piStack_ec = (int *)0x0; (int)piStack_ec < iStack_100;
          piStack_ec = (int *)((int)piStack_ec + 1)) {
        sVar2 = *(short *)((int)param_1 + (iVar19 * iVar23 + 0x42) * 4 + 2);
        piVar25 = param_1 + 0x42;
        psVar14 = (short *)((int)piStack_f0 + 2);
        piVar13 = piStack_f0;
        piStack_104 = piVar25;
        piStack_d4 = (int *)iVar23;
        do {
          if (param_1[1] == 0) {
            psVar14[-1] = (short)(psVar14[-1] * 0x2aaa + 0x4000 >> 0xf);
            *(short *)((int)piVar13 + 2) =
                 (short)(*(short *)((int)piVar13 + 2) * 0x2aaa + 0x4000 >> 0xf);
            *(short *)((int)piVar13 + iVar23 * 2 * 2) =
                 (short)(*(short *)((int)piVar13 + iVar23 * 2 * 2) * 0x2aaa + 0x4000 >> 0xf);
            psVar14[iVar23 * 2] = (short)(psVar14[iVar23 * 2] * 0x2aaa + 0x4000 >> 0xf);
            *(short *)((int)piVar13 + iVar23 * 4 * 2) =
                 (short)(*(short *)((int)piVar13 + iVar23 * 4 * 2) * 0x2aaa + 0x4000 >> 0xf);
            psVar14[iVar23 * 4] = (short)(psVar14[iVar23 * 4] * 0x2aaa + 0x4000 >> 0xf);
          }
          sVar29 = *(short *)((int)piVar13 + iVar23 * 2 * 2);
          sVar3 = *(short *)((int)piVar25 + 2);
          iVar27 = *piVar25;
          iVar18 = *piStack_104;
          sVar1 = psVar14[iVar23 * 4];
          sVar5 = psVar14[iVar23 * 2];
          sVar4 = *(short *)((int)piStack_104 + 2);
          sVar6 = *(short *)((int)piVar13 + iVar23 * 4 * 2);
          sVar8 = (short)((uint)((((int)sVar29 * (int)(short)iVar27 - (int)sVar5 * (int)sVar3) +
                                 0x4000) * 2) >> 0x10);
          sVar9 = (short)((uint)((((int)sVar6 * (int)(short)iVar18 - (int)sVar1 * (int)sVar4) +
                                 0x4000) * 2) >> 0x10);
          sVar7 = sVar8 + sVar9;
          *(short *)((int)piVar13 + iVar23 * 2 * 2) = psVar14[-1] - (sVar7 >> 1);
          sVar3 = (short)((uint)(((int)sVar29 * (int)sVar3 + (int)(short)iVar27 * (int)sVar5 +
                                 0x4000) * 2) >> 0x10);
          sVar4 = (short)((uint)(((int)sVar6 * (int)sVar4 + (int)(short)iVar18 * (int)sVar1 + 0x4000
                                 ) * 2) >> 0x10);
          sVar1 = sVar3 + sVar4;
          psVar14[iVar23 * 2] = *(short *)((int)piVar13 + 2) - (sVar1 >> 1);
          piVar25 = piVar25 + iVar19;
          piStack_104 = piStack_104 + iVar19 * 2;
          psVar14[-1] = psVar14[-1] + sVar7;
          *(short *)((int)piVar13 + 2) = *(short *)((int)piVar13 + 2) + sVar1;
          sVar1 = (short)((uint)(((int)sVar2 * (int)(short)(sVar3 - sVar4) + 0x4000) * 2) >> 0x10);
          *(short *)((int)piVar13 + iVar23 * 4 * 2) =
               *(short *)((int)piVar13 + iVar23 * 2 * 2) + sVar1;
          sVar3 = (short)((uint)(((int)(short)(sVar8 - sVar9) * (int)sVar2 + 0x4000) * 2) >> 0x10);
          psVar14[iVar23 * 4] = psVar14[iVar23 * 2] - sVar3;
          *(short *)((int)piVar13 + iVar23 * 2 * 2) =
               *(short *)((int)piVar13 + iVar23 * 2 * 2) - sVar1;
          piVar13 = (int *)((int)piVar13 + 4);
          psVar14[iVar23 * 2] = sVar3 + psVar14[iVar23 * 2];
          piStack_d4 = (int *)((int)piStack_d4 + -1);
          psVar14 = psVar14 + 2;
        } while (piStack_d4 != (int *)0x0);
        piStack_f0 = (int *)((int)piStack_f0 + iVar21 * 2 * 2);
      }
      break;
    case 4:
      if (param_1[1] == 0) {
        for (iStack_e4 = 0; iStack_e4 < iStack_100; iStack_e4 = iStack_e4 + 1) {
          piStack_104 = param_1 + 0x42;
          iStack_e0 = 0;
          piVar13 = piStack_f0;
          psVar14 = (short *)((int)piStack_f0 + iVar23 * 4 * 2);
          psVar12 = (short *)((int)piStack_f0 + iVar23 * 2 * 2);
          psVar16 = (short *)((int)piStack_f0 + iVar23 * 4 * 2) + iVar23 * 2;
          piStack_ec = piStack_104;
          piStack_e8 = piStack_104;
          while( true ) {
            if (iVar23 <= iStack_e0) break;
            sVar3 = *psVar12;
            sVar2 = *(short *)((int)piStack_e8 + 2);
            iVar27 = *piStack_104;
            sVar1 = *(short *)((int)piStack_104 + 2);
            sVar4 = psVar12[1];
            sVar29 = *psVar16;
            iVar18 = *piStack_e8;
            sVar5 = psVar16[1];
            sVar6 = (short)(((int)*psVar14 * (int)(short)*piStack_ec -
                            (int)psVar14[1] * (int)*(short *)((int)piStack_ec + 2)) + 0x10000 >>
                           0x11);
            sVar10 = (short)((uint)((*(short *)piVar13 + 2) * 0x4000) >> 0x10);
            sVar8 = sVar10 - sVar6;
            sVar7 = (short)((int)*psVar14 * (int)*(short *)((int)piStack_ec + 2) +
                            (int)(short)*piStack_ec * (int)psVar14[1] + 0x10000 >> 0x11);
            sVar11 = (short)((uint)((*(short *)((int)piVar13 + 2) + 2) * 0x4000) >> 0x10);
            sVar9 = sVar11 - sVar7;
            *(short *)((int)piVar13 + 2) = sVar7 + sVar11;
            *(short *)piVar13 = sVar6 + sVar10;
            sVar6 = (short)((int)sVar3 * (int)sVar1 + (int)(short)iVar27 * (int)sVar4 + 0x10000 >>
                           0x11);
            *psVar14 = (short)(*psVar14 + 2 >> 2);
            psVar14[1] = (short)(psVar14[1] + 2 >> 2);
            sVar7 = (short)(((int)sVar29 * (int)(short)iVar18 - (int)sVar5 * (int)sVar2) + 0x10000
                           >> 0x11);
            sVar1 = (short)(((int)(short)iVar27 * (int)sVar3 - (int)sVar4 * (int)sVar1) + 0x10000 >>
                           0x11);
            sVar2 = (short)((int)sVar29 * (int)sVar2 + (int)(short)iVar18 * (int)sVar5 + 0x10000 >>
                           0x11);
            *psVar14 = *(short *)piVar13 - (sVar7 + sVar1);
            psVar14[1] = *(short *)((int)piVar13 + 2) - (sVar2 + sVar6);
            piStack_104 = piStack_104 + iVar19;
            piStack_ec = piStack_ec + iVar19 * 2;
            piStack_e8 = piStack_e8 + iVar19 * 3;
            *(short *)piVar13 = sVar7 + sVar1 + *(short *)piVar13;
            *(short *)((int)piVar13 + 2) = sVar2 + sVar6 + *(short *)((int)piVar13 + 2);
            *psVar12 = (sVar8 - sVar2) + sVar6;
            psVar12[1] = (sVar9 - sVar1) + sVar7;
            iStack_e0 = iStack_e0 + 1;
            *psVar16 = (sVar8 - sVar6) + sVar2;
            psVar16[1] = (sVar9 - sVar7) + sVar1;
            piVar13 = (int *)((int)piVar13 + 4);
            psVar14 = psVar14 + 2;
            psVar12 = psVar12 + 2;
            psVar16 = psVar16 + 2;
          }
          piStack_f0 = (int *)((int)piStack_f0 + iVar21 * 2 * 2);
        }
      }
      else {
        for (piStack_e8 = (int *)0x0; (int)piStack_e8 < iStack_100;
            piStack_e8 = (int *)((int)piStack_e8 + 1)) {
          piVar25 = param_1 + 0x42;
          iVar27 = 0;
          piVar13 = piStack_104;
          psVar14 = (short *)((int)piStack_104 + iVar23 * 4 * 2);
          psVar12 = (short *)((int)piStack_104 + iVar23 * 2 * 2);
          psVar16 = (short *)((int)piStack_104 + iVar23 * 4 * 2) + iVar23 * 2;
          piStack_f0 = piVar25;
          piStack_ec = piVar25;
          while( true ) {
            if (iVar23 <= iVar27) break;
            sVar2 = *(short *)((int)piVar25 + 2);
            sVar3 = *psVar12;
            iVar18 = *piVar25;
            sVar4 = psVar12[1];
            sVar1 = *(short *)((int)piStack_ec + 2);
            sVar29 = *psVar16;
            sVar6 = (short)((uint)((((int)*psVar14 * (int)(short)*piStack_f0 -
                                    (int)psVar14[1] * (int)*(short *)((int)piStack_f0 + 2)) + 0x4000
                                   ) * 2) >> 0x10);
            sVar7 = *(short *)piVar13 - sVar6;
            iVar15 = *piStack_ec;
            sVar9 = (short)((uint)(((int)*psVar14 * (int)*(short *)((int)piStack_f0 + 2) +
                                    (int)(short)*piStack_f0 * (int)psVar14[1] + 0x4000) * 2) >> 0x10
                           );
            sVar8 = *(short *)((int)piVar13 + 2) - sVar9;
            sVar6 = *(short *)piVar13 + sVar6;
            sVar5 = psVar16[1];
            *(short *)piVar13 = sVar6;
            *(short *)((int)piVar13 + 2) = sVar9 + *(short *)((int)piVar13 + 2);
            sVar9 = (short)((uint)((((int)sVar3 * (int)(short)iVar18 - (int)sVar4 * (int)sVar2) +
                                   0x4000) * 2) >> 0x10);
            sVar10 = (short)((uint)((((int)(short)iVar15 * (int)sVar29 - (int)sVar5 * (int)sVar1) +
                                    0x4000) * 2) >> 0x10);
            *psVar14 = sVar6 - (sVar9 + sVar10);
            sVar2 = (short)((uint)(((int)sVar3 * (int)sVar2 + (int)(short)iVar18 * (int)sVar4 +
                                   0x4000) * 2) >> 0x10);
            sVar1 = (short)((uint)(((int)sVar29 * (int)sVar1 + (int)(short)iVar15 * (int)sVar5 +
                                   0x4000) * 2) >> 0x10);
            psVar14[1] = *(short *)((int)piVar13 + 2) - (sVar2 + sVar1);
            piVar25 = piVar25 + iVar19;
            piStack_f0 = piStack_f0 + iVar19 * 2;
            piStack_ec = piStack_ec + iVar19 * 3;
            *(short *)piVar13 = *(short *)piVar13 + sVar9 + sVar10;
            *(short *)((int)piVar13 + 2) = *(short *)((int)piVar13 + 2) + sVar2 + sVar1;
            *psVar12 = (sVar7 - sVar2) + sVar1;
            psVar12[1] = (sVar8 - sVar10) + sVar9;
            *psVar16 = (sVar7 - sVar1) + sVar2;
            psVar16[1] = (sVar8 - sVar9) + sVar10;
            iVar27 = iVar27 + 1;
            piVar13 = (int *)((int)piVar13 + 4);
            psVar14 = psVar14 + 2;
            psVar12 = psVar12 + 2;
            psVar16 = psVar16 + 2;
          }
          piStack_104 = (int *)((int)piStack_104 + iVar21 * 2 * 2);
        }
      }
      break;
    case 5:
      piStack_f0 = (int *)(param_3 + 2);
      for (iStack_c8 = 0; iStack_c8 < iStack_100; iStack_c8 = iStack_c8 + 1) {
        iVar27 = (int)(short)param_1[iVar23 * iVar19 + 0x42];
        iVar18 = (int)*(short *)((int)(param_1 + iVar23 * iVar19 + 0x42) + 2);
        iVar15 = (int)(short)param_1[iVar23 * iVar19 * 2 + 0x42];
        iVar26 = (int)*(short *)((int)(param_1 + iVar23 * iVar19 * 2 + 0x42) + 2);
        psVar12 = (short *)((int)piStack_f0 + iVar23 * 4 * 2);
        piStack_104 = (int *)(psVar12 + iVar23 * 4);
        psVar16 = psVar12 + iVar23 * 2;
        iStack_c4 = 0;
        piVar13 = piStack_f0;
        psVar14 = (short *)((int)piStack_f0 + iVar23 * 2 * 2);
        piStack_d8 = param_1;
        piStack_d4 = param_1;
        piStack_d0 = param_1;
        piStack_cc = param_1;
        while (iStack_c4 < iVar23) {
          if (param_1[1] == 0) {
            *(short *)((int)piVar13 + -4) =
                 (short)(*(short *)((int)piVar13 + -4) * 0x1999 + 0x4000 >> 0xf);
            *(short *)((int)piVar13 + -2) =
                 (short)(*(short *)((int)piVar13 + -2) * 0x1999 + 0x4000 >> 0xf);
            psVar14[-2] = (short)(psVar14[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar14[-1] = (short)(psVar14[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar12[-2] = (short)(psVar12[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar12[-1] = (short)(psVar12[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar16[-2] = (short)(psVar16[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar16[-1] = (short)(psVar16[-1] * 0x1999 + 0x4000 >> 0xf);
            *(short *)((int)piStack_104 + -4) =
                 (short)(*(short *)((int)piStack_104 + -4) * 0x1999 + 0x4000 >> 0xf);
            *(short *)((int)piStack_104 + -2) =
                 (short)(*(short *)((int)piStack_104 + -2) * 0x1999 + 0x4000 >> 0xf);
          }
          sVar4 = (short)((uint)((((int)psVar14[-2] * (int)(short)piStack_cc[0x42] -
                                  (int)psVar14[-1] * (int)*(short *)((int)piStack_cc + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar29 = (short)((uint)((((int)*(short *)((int)piStack_104 + -4) *
                                    (int)(short)piStack_d8[0x42] -
                                   (int)*(short *)((int)piStack_104 + -2) *
                                   (int)*(short *)((int)piStack_d8 + 0x10a)) + 0x4000) * 2) >> 0x10)
          ;
          sVar3 = sVar4 + sVar29;
          sVar2 = (short)((uint)(((int)psVar14[-2] * (int)*(short *)((int)piStack_cc + 0x10a) +
                                  (int)(short)piStack_cc[0x42] * (int)psVar14[-1] + 0x4000) * 2) >>
                         0x10);
          sVar1 = (short)((uint)(((int)*(short *)((int)piStack_104 + -4) *
                                  (int)*(short *)((int)piStack_d8 + 0x10a) +
                                  (int)(short)piStack_d8[0x42] *
                                  (int)*(short *)((int)piStack_104 + -2) + 0x4000) * 2) >> 0x10);
          sVar5 = sVar2 + sVar1;
          iVar24 = (int)(short)(sVar4 - sVar29);
          iVar22 = (int)(short)(sVar2 - sVar1);
          sVar2 = (short)((uint)((((int)(short)piStack_d0[0x42] * (int)psVar12[-2] -
                                  (int)psVar12[-1] * (int)*(short *)((int)piStack_d0 + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar1 = (short)((uint)((((int)(short)piStack_d4[0x42] * (int)psVar16[-2] -
                                  (int)psVar16[-1] * (int)*(short *)((int)piStack_d4 + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar4 = sVar2 + sVar1;
          iVar30 = (int)(short)(sVar2 - sVar1);
          sVar6 = (short)((uint)(((int)psVar12[-2] * (int)*(short *)((int)piStack_d0 + 0x10a) +
                                  (int)(short)piStack_d0[0x42] * (int)psVar12[-1] + 0x4000) * 2) >>
                         0x10);
          sVar7 = (short)((uint)(((int)psVar16[-2] * (int)*(short *)((int)piStack_d4 + 0x10a) +
                                  (int)(short)piStack_d4[0x42] * (int)psVar16[-1] + 0x4000) * 2) >>
                         0x10);
          sVar29 = sVar6 + sVar7;
          sVar2 = *(short *)((int)piVar13 + -4);
          *(short *)((int)piVar13 + -4) = sVar3 + sVar4 + sVar2;
          sVar1 = *(short *)((int)piVar13 + -2);
          iVar20 = (int)(short)(sVar6 - sVar7);
          *(short *)((int)piVar13 + -2) = sVar5 + sVar29 + sVar1;
          sVar8 = (short)(iVar20 * iVar26 + 0x4000 >> 0xf) +
                  (short)(iVar22 * iVar18 + 0x4000 >> 0xf);
          sVar7 = (short)(sVar4 * iVar15 + 0x4000 >> 0xf) + (short)(sVar3 * iVar27 + 0x4000 >> 0xf)
                  + sVar2;
          sVar9 = (short)(iVar26 * iVar30 + 0x4000 >> 0xf) +
                  (short)(iVar18 * iVar24 + 0x4000 >> 0xf);
          sVar6 = (short)(iVar15 * sVar29 + 0x4000 >> 0xf) + (short)(iVar27 * sVar5 + 0x4000 >> 0xf)
                  + sVar1;
          psVar14[-2] = sVar7 - sVar8;
          psVar14[-1] = sVar9 + sVar6;
          *(short *)((int)piStack_104 + -4) = sVar7 + sVar8;
          *(short *)((int)piStack_104 + -2) = sVar6 - sVar9;
          sVar2 = sVar2 + (short)(iVar27 * sVar4 + 0x4000 >> 0xf) +
                          (short)(sVar3 * iVar15 + 0x4000 >> 0xf);
          sVar1 = sVar1 + (short)(iVar27 * sVar29 + 0x4000 >> 0xf) +
                          (short)(iVar15 * sVar5 + 0x4000 >> 0xf);
          sVar4 = (short)((uint)((iVar22 * iVar26 + 0x4000) * 2) >> 0x10);
          sVar3 = (short)((uint)((iVar18 * iVar20 + 0x4000) * 2) >> 0x10);
          psVar12[-2] = (sVar3 - sVar4) + sVar2;
          sVar5 = (short)((uint)((iVar18 * iVar30 + 0x4000) * 2) >> 0x10);
          sVar29 = (short)((uint)((iVar26 * iVar24 + 0x4000) * 2) >> 0x10);
          psVar12[-1] = (sVar29 - sVar5) + sVar1;
          psVar16[-2] = (sVar4 - sVar3) + sVar2;
          iStack_c4 = iStack_c4 + 1;
          piStack_104 = (int *)((int)piStack_104 + 4);
          piStack_cc = piStack_cc + iVar19;
          psVar16[-1] = (sVar5 - sVar29) + sVar1;
          piStack_d0 = piStack_d0 + iVar19 * 2;
          psVar12 = psVar12 + 2;
          piStack_d4 = piStack_d4 + iVar19 * 3;
          psVar16 = psVar16 + 2;
          piStack_d8 = piStack_d8 + iVar19 * 4;
          piVar13 = (int *)((int)piVar13 + 4);
          psVar14 = psVar14 + 2;
        }
        piStack_f0 = (int *)((int)piStack_f0 + iVar21 * 2 * 2);
      }
      break;
    default:
      for (iVar27 = 0; iVar27 < iStack_100; iVar27 = iVar27 + 1) {
        if (0x11 < iVar18) {
          iVar30 = 0;
          iVar15 = *param_1;
          for (iVar26 = 0; iVar26 < iVar23; iVar26 = iVar26 + 1) {
            iVar22 = 0;
            psVar14 = (short *)&uStack_6c;
            iVar24 = iVar26;
            do {
              *(undefined4 *)psVar14 = *(undefined4 *)((int)piStack_104 + iVar24 * 2 * 2);
              if (param_1[1] == 0) {
                *psVar14 = (short)((0x7fff / iVar18) * (int)*psVar14 + 0x4000 >> 0xf);
                psVar14[1] = (short)((0x7fff / iVar18) * (int)psVar14[1] + 0x4000 >> 0xf);
              }
              iVar22 = iVar22 + 1;
              iVar24 = iVar24 + iVar23;
              psVar14 = psVar14 + 2;
            } while (iVar22 != iVar18);
            psVar14 = (short *)((int)piStack_104 + iVar26 * 2 * 2);
            piStack_f0 = (int *)0x0;
            piStack_ec = (int *)iVar30;
            do {
              iVar22 = 1;
              *(undefined4 *)psVar14 = uStack_6c;
              iVar24 = 0;
              psVar12 = (short *)&uStack_6c;
              do {
                iVar22 = iVar22 + 1;
                iVar24 = iVar24 + (int)piStack_ec;
                if (iVar15 <= iVar24) {
                  iVar24 = iVar24 - iVar15;
                }
                iVar17 = (int)psVar12[2];
                iVar20 = param_1[iVar24 + 0x42];
                iVar28 = (int)*(short *)((int)param_1 + iVar24 * 4 + 0x10a);
                sVar2 = psVar12[3];
                *psVar14 = *psVar14 +
                           (short)((iVar17 * (short)iVar20 - sVar2 * iVar28) + 0x4000 >> 0xf);
                psVar14[1] = psVar14[1] +
                             (short)(iVar17 * iVar28 + (int)(short)iVar20 * (int)sVar2 + 0x4000 >>
                                    0xf);
                psVar12 = psVar12 + 2;
              } while (iVar22 != iVar18);
              piStack_f0 = (int *)((int)piStack_f0 + 1);
              psVar14 = psVar14 + iVar23 * 2;
              piStack_ec = (int *)((int)piStack_ec + iVar19 * iVar23);
            } while (piStack_f0 != (int *)iVar18);
            iVar30 = iVar30 + iVar19;
          }
        }
        piStack_104 = (int *)((int)piStack_104 + iVar21 * 2 * 2);
      }
    }
    iStack_f4 = iStack_f4 + -1;
  } while (iStack_f4 != -1);
  return;
}


