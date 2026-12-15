// FUN_0cbb7892 @ 0xcbb7892  (thumb)

void FUN_0cbb7892(int param_1,short *param_2,short *param_3)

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
  short sVar13;
  short *psVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  short *psVar20;
  int iVar21;
  int iVar22;
  int *piVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  short *psVar30;
  short *psVar31;
  int iVar32;
  short sVar33;
  int iVar34;
  short *psVar35;
  short *psStack_104;
  int iStack_100;
  int iStack_f4;
  short *psStack_f0;
  short *psStack_ec;
  short *psStack_e8;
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
  
  piVar15 = (int *)(param_1 + 0x888);
  iVar22 = *piVar15;
  iVar29 = 1;
  *(short *)(param_1 + 0xc10) = *param_2 + param_2[iVar22 * 2 + -1];
  iStack_30 = iVar22 / 2;
  psStack_2c = param_2 + -1;
  psVar20 = param_2 + iVar22 * 2;
  *(short *)(param_1 + 0xc12) = *param_2 - param_2[iVar22 * 2 + -1];
  piVar23 = piVar15 + iVar22;
  psVar14 = (short *)(param_1 + 0xc14);
  while( true ) {
    if (iStack_30 < iVar29) break;
    sVar33 = psStack_2c[iVar29 * 2] + psVar20[-3];
    iStack_34 = (int)(short)(psStack_2c[iVar29 * 2] - psVar20[-3]);
    sVar2 = psVar20[-2];
    sVar1 = param_2[iVar29 * 2];
    sVar3 = (short)((uint)(((iStack_34 * psVar14[0x140] -
                            (int)(short)(sVar2 + sVar1) * (int)psVar14[0x141]) + 0x4000) * 2) >>
                   0x10);
    *psVar14 = sVar3 + sVar33;
    sVar4 = (short)((uint)((iStack_34 * psVar14[0x141] +
                            (int)psVar14[0x140] * (int)(short)(sVar2 + sVar1) + 0x4000) * 2) >> 0x10
                   );
    psVar14[1] = (sVar1 - sVar2) + sVar4;
    iVar29 = iVar29 + 1;
    *(short *)(piVar23 + 0xe1) = sVar33 - sVar3;
    *(short *)((int)piVar23 + 0x386) = (sVar2 - sVar1) + sVar4;
    psVar20 = psVar20 + -2;
    piVar23 = piVar23 + -1;
    psVar14 = psVar14 + 2;
  }
  FUN_0cbb6a40(param_3,param_1 + 0xc10,1,1,param_1 + 0x890);
  iVar22 = 0;
  do {
    iStack_f4 = iVar22;
    iVar22 = iStack_f4 + 1;
  } while (*(int *)(param_1 + 0x88c + (iStack_f4 + 1) * 8) != 1);
  do {
    iVar29 = 0;
    iVar21 = 1;
    iStack_100 = 1;
    iVar22 = 1;
    piVar23 = piVar15;
    while( true ) {
      iVar19 = piVar23[2];
      iVar25 = piVar23[3];
      if (iStack_f4 <= iVar29) break;
      iVar21 = iVar19 * iVar21;
      iStack_100 = iVar19 * iStack_100;
      iVar29 = iVar29 + 1;
      iVar22 = iVar25;
      piVar23 = piVar23 + 2;
    }
    psStack_104 = param_3;
    psStack_f0 = param_3;
    switch(iVar19) {
    case 2:
      iVar29 = *(int *)(param_1 + 0x88c);
      psVar14 = param_3;
      if (iVar29 == 0) {
        for (; iVar29 < iStack_100; iVar29 = iVar29 + 1) {
          iVar19 = 0;
          psVar26 = (short *)(param_1 + 0x990);
          psVar20 = psVar14 + iVar25 * 2;
          psVar31 = psVar14;
          while( true ) {
            if (iVar25 <= iVar19) break;
            sVar2 = *psVar26;
            sVar3 = *psVar20;
            sVar1 = psVar26[1];
            iVar19 = iVar19 + 1;
            iVar16 = (int)sVar3 * (int)sVar2 - (int)psVar20[1] * (int)sVar1 >> 1;
            *psVar20 = (short)((*psVar31 * 0x4000 - iVar16) + 0x4000 >> 0xf);
            psVar26 = psVar26 + iVar21 * 2;
            iVar28 = (int)sVar2 * (int)psVar20[1] + (int)sVar3 * (int)sVar1 >> 1;
            psVar20[1] = (short)((psVar31[1] * 0x4000 - iVar28) + 0x4000 >> 0xf);
            *psVar31 = (short)(*psVar31 * 0x4000 + iVar16 + 0x4000 >> 0xf);
            psVar31[1] = (short)(psVar31[1] * 0x4000 + iVar28 + 0x4000 >> 0xf);
            psVar20 = psVar20 + 2;
            psVar31 = psVar31 + 2;
          }
          psVar14 = psVar14 + iVar22 * 2;
        }
      }
      else {
        for (iVar29 = 0; iVar29 < iStack_100; iVar29 = iVar29 + 1) {
          iVar19 = 0;
          psVar26 = (short *)(param_1 + 0x990);
          psVar20 = psVar14 + iVar25 * 2;
          psVar31 = psVar14;
          while( true ) {
            if (iVar25 <= iVar19) break;
            sVar2 = *psVar26;
            sVar3 = *psVar20;
            sVar1 = psVar26[1];
            psVar26 = psVar26 + iVar21 * 2;
            sVar4 = (short)((uint)((((int)sVar3 * (int)sVar2 - (int)psVar20[1] * (int)sVar1) +
                                   0x4000) * 2) >> 0x10);
            *psVar20 = *psVar31 - sVar4;
            sVar2 = (short)((uint)(((int)sVar3 * (int)sVar1 + (int)sVar2 * (int)psVar20[1] + 0x4000)
                                  * 2) >> 0x10);
            psVar20[1] = psVar31[1] - sVar2;
            iVar19 = iVar19 + 1;
            *psVar31 = sVar4 + *psVar31;
            psVar31[1] = sVar2 + psVar31[1];
            psVar20 = psVar20 + 2;
            psVar31 = psVar31 + 2;
          }
          psVar14 = psVar14 + iVar22 * 2;
        }
      }
      break;
    case 3:
      for (psStack_ec = (short *)0x0; (int)psStack_ec < iStack_100;
          psStack_ec = (short *)((int)psStack_ec + 1)) {
        sVar2 = *(short *)((int)piVar15 + (iVar21 * iVar25 + 0x42) * 4 + 2);
        psVar31 = (short *)(param_1 + 0x990);
        psVar20 = psStack_f0 + 1;
        psVar14 = psStack_f0;
        psStack_104 = psVar31;
        piStack_d4 = (int *)iVar25;
        do {
          if (*(int *)(param_1 + 0x88c) == 0) {
            psVar20[-1] = (short)(psVar20[-1] * 0x2aaa + 0x4000 >> 0xf);
            psVar14[1] = (short)(psVar14[1] * 0x2aaa + 0x4000 >> 0xf);
            psVar14[iVar25 * 2] = (short)(psVar14[iVar25 * 2] * 0x2aaa + 0x4000 >> 0xf);
            psVar20[iVar25 * 2] = (short)(psVar20[iVar25 * 2] * 0x2aaa + 0x4000 >> 0xf);
            psVar14[iVar25 * 4] = (short)(psVar14[iVar25 * 4] * 0x2aaa + 0x4000 >> 0xf);
            psVar20[iVar25 * 4] = (short)(psVar20[iVar25 * 4] * 0x2aaa + 0x4000 >> 0xf);
          }
          sVar8 = psVar14[iVar25 * 2];
          sVar3 = psVar31[1];
          sVar4 = *psVar31;
          sVar33 = *psStack_104;
          sVar1 = psVar20[iVar25 * 4];
          sVar9 = psVar20[iVar25 * 2];
          sVar5 = psStack_104[1];
          sVar10 = psVar14[iVar25 * 4];
          sVar6 = (short)((uint)((((int)sVar8 * (int)sVar4 - (int)sVar9 * (int)sVar3) + 0x4000) * 2)
                         >> 0x10);
          sVar7 = (short)((uint)((((int)sVar10 * (int)sVar33 - (int)sVar1 * (int)sVar5) + 0x4000) *
                                2) >> 0x10);
          sVar11 = sVar6 + sVar7;
          psVar14[iVar25 * 2] = psVar20[-1] - (sVar11 >> 1);
          sVar3 = (short)((uint)(((int)sVar8 * (int)sVar3 + (int)sVar4 * (int)sVar9 + 0x4000) * 2)
                         >> 0x10);
          sVar4 = (short)((uint)(((int)sVar10 * (int)sVar5 + (int)sVar33 * (int)sVar1 + 0x4000) * 2)
                         >> 0x10);
          sVar1 = sVar3 + sVar4;
          psVar20[iVar25 * 2] = psVar14[1] - (sVar1 >> 1);
          psVar31 = psVar31 + iVar21 * 2;
          psStack_104 = psStack_104 + iVar21 * 4;
          psVar20[-1] = psVar20[-1] + sVar11;
          psVar14[1] = psVar14[1] + sVar1;
          sVar1 = (short)((uint)(((int)sVar2 * (int)(short)(sVar3 - sVar4) + 0x4000) * 2) >> 0x10);
          psVar14[iVar25 * 4] = psVar14[iVar25 * 2] + sVar1;
          sVar3 = (short)((uint)(((int)(short)(sVar6 - sVar7) * (int)sVar2 + 0x4000) * 2) >> 0x10);
          psVar20[iVar25 * 4] = psVar20[iVar25 * 2] - sVar3;
          psVar14[iVar25 * 2] = psVar14[iVar25 * 2] - sVar1;
          psVar14 = psVar14 + 2;
          psVar20[iVar25 * 2] = sVar3 + psVar20[iVar25 * 2];
          piStack_d4 = (int *)((int)piStack_d4 + -1);
          psVar20 = psVar20 + 2;
        } while (piStack_d4 != (int *)0x0);
        psStack_f0 = psStack_f0 + iVar22 * 2;
      }
      break;
    case 4:
      if (*(int *)(param_1 + 0x88c) == 0) {
        for (iStack_e4 = 0; iStack_e4 < iStack_100; iStack_e4 = iStack_e4 + 1) {
          psStack_104 = (short *)(param_1 + 0x990);
          iStack_e0 = 0;
          psVar14 = psStack_f0;
          psVar20 = psStack_f0 + iVar25 * 4;
          psVar31 = psStack_f0 + iVar25 * 2;
          psVar26 = psStack_f0 + iVar25 * 4 + iVar25 * 2;
          psStack_ec = psStack_104;
          psStack_e8 = psStack_104;
          while( true ) {
            if (iVar25 <= iStack_e0) break;
            sVar33 = *psVar31;
            sVar2 = psStack_e8[1];
            sVar1 = *psStack_104;
            sVar3 = psStack_104[1];
            sVar5 = psVar31[1];
            sVar8 = *psVar26;
            sVar4 = *psStack_e8;
            sVar9 = psVar26[1];
            sVar10 = (short)(((int)*psVar20 * (int)*psStack_ec -
                             (int)psVar20[1] * (int)psStack_ec[1]) + 0x10000 >> 0x11);
            sVar12 = (short)((uint)((*psVar14 + 2) * 0x4000) >> 0x10);
            sVar6 = sVar12 - sVar10;
            sVar11 = (short)((int)*psVar20 * (int)psStack_ec[1] + (int)*psStack_ec * (int)psVar20[1]
                             + 0x10000 >> 0x11);
            sVar13 = (short)((uint)((psVar14[1] + 2) * 0x4000) >> 0x10);
            sVar7 = sVar13 - sVar11;
            psVar14[1] = sVar11 + sVar13;
            *psVar14 = sVar10 + sVar12;
            sVar10 = (short)((int)sVar33 * (int)sVar3 + (int)sVar1 * (int)sVar5 + 0x10000 >> 0x11);
            *psVar20 = (short)(*psVar20 + 2 >> 2);
            psVar20[1] = (short)(psVar20[1] + 2 >> 2);
            sVar11 = (short)(((int)sVar8 * (int)sVar4 - (int)sVar9 * (int)sVar2) + 0x10000 >> 0x11);
            sVar1 = (short)(((int)sVar1 * (int)sVar33 - (int)sVar5 * (int)sVar3) + 0x10000 >> 0x11);
            sVar2 = (short)((int)sVar8 * (int)sVar2 + (int)sVar4 * (int)sVar9 + 0x10000 >> 0x11);
            *psVar20 = *psVar14 - (sVar11 + sVar1);
            psVar20[1] = psVar14[1] - (sVar2 + sVar10);
            psStack_104 = psStack_104 + iVar21 * 2;
            psStack_ec = psStack_ec + iVar21 * 4;
            psStack_e8 = psStack_e8 + iVar21 * 6;
            *psVar14 = sVar11 + sVar1 + *psVar14;
            psVar14[1] = sVar2 + sVar10 + psVar14[1];
            *psVar31 = (sVar6 - sVar2) + sVar10;
            psVar31[1] = (sVar7 - sVar1) + sVar11;
            iStack_e0 = iStack_e0 + 1;
            *psVar26 = (sVar6 - sVar10) + sVar2;
            psVar26[1] = (sVar7 - sVar11) + sVar1;
            psVar14 = psVar14 + 2;
            psVar20 = psVar20 + 2;
            psVar31 = psVar31 + 2;
            psVar26 = psVar26 + 2;
          }
          psStack_f0 = psStack_f0 + iVar22 * 2;
        }
      }
      else {
        for (psStack_e8 = (short *)0x0; (int)psStack_e8 < iStack_100;
            psStack_e8 = (short *)((int)psStack_e8 + 1)) {
          psVar35 = (short *)(param_1 + 0x990);
          iVar29 = 0;
          psVar14 = psStack_104;
          psVar20 = psStack_104 + iVar25 * 4;
          psVar31 = psStack_104 + iVar25 * 2;
          psVar26 = psStack_104 + iVar25 * 4 + iVar25 * 2;
          psStack_f0 = psVar35;
          psStack_ec = psVar35;
          while( true ) {
            if (iVar25 <= iVar29) break;
            sVar2 = psVar35[1];
            sVar33 = *psVar31;
            sVar1 = *psVar35;
            sVar5 = psVar31[1];
            sVar3 = psStack_ec[1];
            sVar8 = *psVar26;
            sVar10 = (short)((uint)((((int)*psVar20 * (int)*psStack_f0 -
                                     (int)psVar20[1] * (int)psStack_f0[1]) + 0x4000) * 2) >> 0x10);
            sVar11 = *psVar14 - sVar10;
            sVar4 = *psStack_ec;
            sVar7 = (short)((uint)(((int)*psVar20 * (int)psStack_f0[1] +
                                    (int)*psStack_f0 * (int)psVar20[1] + 0x4000) * 2) >> 0x10);
            sVar6 = psVar14[1] - sVar7;
            sVar10 = *psVar14 + sVar10;
            sVar9 = psVar26[1];
            *psVar14 = sVar10;
            psVar14[1] = sVar7 + psVar14[1];
            sVar7 = (short)((uint)((((int)sVar33 * (int)sVar1 - (int)sVar5 * (int)sVar2) + 0x4000) *
                                  2) >> 0x10);
            sVar12 = (short)((uint)((((int)sVar4 * (int)sVar8 - (int)sVar9 * (int)sVar3) + 0x4000) *
                                   2) >> 0x10);
            *psVar20 = sVar10 - (sVar7 + sVar12);
            sVar2 = (short)((uint)(((int)sVar33 * (int)sVar2 + (int)sVar1 * (int)sVar5 + 0x4000) * 2
                                  ) >> 0x10);
            sVar1 = (short)((uint)(((int)sVar8 * (int)sVar3 + (int)sVar4 * (int)sVar9 + 0x4000) * 2)
                           >> 0x10);
            psVar20[1] = psVar14[1] - (sVar2 + sVar1);
            psVar35 = psVar35 + iVar21 * 2;
            psStack_f0 = psStack_f0 + iVar21 * 4;
            psStack_ec = psStack_ec + iVar21 * 6;
            *psVar14 = *psVar14 + sVar7 + sVar12;
            psVar14[1] = psVar14[1] + sVar2 + sVar1;
            *psVar31 = (sVar11 - sVar2) + sVar1;
            psVar31[1] = (sVar6 - sVar12) + sVar7;
            *psVar26 = (sVar11 - sVar1) + sVar2;
            psVar26[1] = (sVar6 - sVar7) + sVar12;
            iVar29 = iVar29 + 1;
            psVar14 = psVar14 + 2;
            psVar20 = psVar20 + 2;
            psVar31 = psVar31 + 2;
            psVar26 = psVar26 + 2;
          }
          psStack_104 = psStack_104 + iVar22 * 2;
        }
      }
      break;
    case 5:
      psVar14 = (short *)(param_1 + 0x990 + iVar25 * iVar21 * 4);
      psVar20 = (short *)(param_1 + 0x990 + iVar25 * iVar21 * 8);
      psStack_f0 = param_3 + 2;
      for (iStack_c8 = 0; iStack_c8 < iStack_100; iStack_c8 = iStack_c8 + 1) {
        iVar29 = (int)*psVar14;
        iVar19 = (int)psVar14[1];
        iVar16 = (int)*psVar20;
        iVar28 = (int)psVar20[1];
        psVar35 = psStack_f0 + iVar25 * 4;
        psStack_104 = psVar35 + iVar25 * 4;
        psVar30 = psVar35 + iVar25 * 2;
        iStack_c4 = 0;
        psVar31 = psStack_f0;
        psVar26 = psStack_f0 + iVar25 * 2;
        piStack_d8 = piVar15;
        piStack_d4 = piVar15;
        piStack_d0 = piVar15;
        piStack_cc = piVar15;
        while (iStack_c4 < iVar25) {
          if (*(int *)(param_1 + 0x88c) == 0) {
            psVar31[-2] = (short)(psVar31[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar31[-1] = (short)(psVar31[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar26[-2] = (short)(psVar26[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar26[-1] = (short)(psVar26[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar35[-2] = (short)(psVar35[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar35[-1] = (short)(psVar35[-1] * 0x1999 + 0x4000 >> 0xf);
            psVar30[-2] = (short)(psVar30[-2] * 0x1999 + 0x4000 >> 0xf);
            psVar30[-1] = (short)(psVar30[-1] * 0x1999 + 0x4000 >> 0xf);
            psStack_104[-2] = (short)(psStack_104[-2] * 0x1999 + 0x4000 >> 0xf);
            psStack_104[-1] = (short)(psStack_104[-1] * 0x1999 + 0x4000 >> 0xf);
          }
          sVar4 = (short)((uint)((((int)psVar26[-2] * (int)(short)piStack_cc[0x42] -
                                  (int)psVar26[-1] * (int)*(short *)((int)piStack_cc + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar33 = (short)((uint)((((int)psStack_104[-2] * (int)(short)piStack_d8[0x42] -
                                   (int)psStack_104[-1] * (int)*(short *)((int)piStack_d8 + 0x10a))
                                  + 0x4000) * 2) >> 0x10);
          sVar3 = sVar4 + sVar33;
          sVar2 = (short)((uint)(((int)psVar26[-2] * (int)*(short *)((int)piStack_cc + 0x10a) +
                                  (int)(short)piStack_cc[0x42] * (int)psVar26[-1] + 0x4000) * 2) >>
                         0x10);
          sVar1 = (short)((uint)(((int)psStack_104[-2] * (int)*(short *)((int)piStack_d8 + 0x10a) +
                                  (int)(short)piStack_d8[0x42] * (int)psStack_104[-1] + 0x4000) * 2)
                         >> 0x10);
          sVar5 = sVar2 + sVar1;
          iVar27 = (int)(short)(sVar4 - sVar33);
          iVar24 = (int)(short)(sVar2 - sVar1);
          sVar2 = (short)((uint)((((int)(short)piStack_d0[0x42] * (int)psVar35[-2] -
                                  (int)psVar35[-1] * (int)*(short *)((int)piStack_d0 + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar1 = (short)((uint)((((int)(short)piStack_d4[0x42] * (int)psVar30[-2] -
                                  (int)psVar30[-1] * (int)*(short *)((int)piStack_d4 + 0x10a)) +
                                 0x4000) * 2) >> 0x10);
          sVar4 = sVar2 + sVar1;
          iVar34 = (int)(short)(sVar2 - sVar1);
          sVar8 = (short)((uint)(((int)psVar35[-2] * (int)*(short *)((int)piStack_d0 + 0x10a) +
                                  (int)(short)piStack_d0[0x42] * (int)psVar35[-1] + 0x4000) * 2) >>
                         0x10);
          sVar9 = (short)((uint)(((int)psVar30[-2] * (int)*(short *)((int)piStack_d4 + 0x10a) +
                                  (int)(short)piStack_d4[0x42] * (int)psVar30[-1] + 0x4000) * 2) >>
                         0x10);
          sVar33 = sVar8 + sVar9;
          sVar2 = psVar31[-2];
          psVar31[-2] = sVar3 + sVar4 + sVar2;
          sVar1 = psVar31[-1];
          iVar17 = (int)(short)(sVar8 - sVar9);
          psVar31[-1] = sVar5 + sVar33 + sVar1;
          sVar10 = (short)(iVar17 * iVar28 + 0x4000 >> 0xf) +
                   (short)(iVar24 * iVar19 + 0x4000 >> 0xf);
          sVar9 = (short)(sVar4 * iVar16 + 0x4000 >> 0xf) + (short)(sVar3 * iVar29 + 0x4000 >> 0xf)
                  + sVar2;
          sVar11 = (short)(iVar28 * iVar34 + 0x4000 >> 0xf) +
                   (short)(iVar19 * iVar27 + 0x4000 >> 0xf);
          sVar8 = (short)(iVar16 * sVar33 + 0x4000 >> 0xf) + (short)(iVar29 * sVar5 + 0x4000 >> 0xf)
                  + sVar1;
          psVar26[-2] = sVar9 - sVar10;
          psVar26[-1] = sVar11 + sVar8;
          psStack_104[-2] = sVar9 + sVar10;
          psStack_104[-1] = sVar8 - sVar11;
          sVar2 = sVar2 + (short)(iVar29 * sVar4 + 0x4000 >> 0xf) +
                          (short)(sVar3 * iVar16 + 0x4000 >> 0xf);
          sVar1 = sVar1 + (short)(iVar29 * sVar33 + 0x4000 >> 0xf) +
                          (short)(iVar16 * sVar5 + 0x4000 >> 0xf);
          sVar4 = (short)((uint)((iVar24 * iVar28 + 0x4000) * 2) >> 0x10);
          sVar3 = (short)((uint)((iVar19 * iVar17 + 0x4000) * 2) >> 0x10);
          psVar35[-2] = (sVar3 - sVar4) + sVar2;
          sVar5 = (short)((uint)((iVar19 * iVar34 + 0x4000) * 2) >> 0x10);
          sVar33 = (short)((uint)((iVar28 * iVar27 + 0x4000) * 2) >> 0x10);
          psVar35[-1] = (sVar33 - sVar5) + sVar1;
          psVar30[-2] = (sVar4 - sVar3) + sVar2;
          iStack_c4 = iStack_c4 + 1;
          psStack_104 = psStack_104 + 2;
          piStack_cc = piStack_cc + iVar21;
          psVar30[-1] = (sVar5 - sVar33) + sVar1;
          piStack_d0 = piStack_d0 + iVar21 * 2;
          psVar35 = psVar35 + 2;
          piStack_d4 = piStack_d4 + iVar21 * 3;
          psVar30 = psVar30 + 2;
          piStack_d8 = piStack_d8 + iVar21 * 4;
          psVar31 = psVar31 + 2;
          psVar26 = psVar26 + 2;
        }
        psStack_f0 = psStack_f0 + iVar22 * 2;
      }
      break;
    default:
      for (iVar29 = 0; iVar29 < iStack_100; iVar29 = iVar29 + 1) {
        if (0x11 < iVar19) {
          iVar34 = 0;
          iVar16 = *piVar15;
          for (iVar28 = 0; iVar28 < iVar25; iVar28 = iVar28 + 1) {
            iVar24 = 0;
            psVar14 = (short *)&uStack_6c;
            iVar27 = iVar28;
            do {
              *(undefined4 *)psVar14 = *(undefined4 *)(psStack_104 + iVar27 * 2);
              if (*(int *)(param_1 + 0x88c) == 0) {
                *psVar14 = (short)((0x7fff / iVar19) * (int)*psVar14 + 0x4000 >> 0xf);
                psVar14[1] = (short)((0x7fff / iVar19) * (int)psVar14[1] + 0x4000 >> 0xf);
              }
              iVar24 = iVar24 + 1;
              iVar27 = iVar27 + iVar25;
              psVar14 = psVar14 + 2;
            } while (iVar24 != iVar19);
            psVar14 = psStack_104 + iVar28 * 2;
            psStack_f0 = (short *)0x0;
            psStack_ec = (short *)iVar34;
            do {
              iVar24 = 1;
              *(undefined4 *)psVar14 = uStack_6c;
              iVar27 = 0;
              psVar20 = (short *)&uStack_6c;
              do {
                iVar24 = iVar24 + 1;
                iVar27 = iVar27 + (int)psStack_ec;
                if (iVar16 <= iVar27) {
                  iVar27 = iVar27 - iVar16;
                }
                iVar17 = (int)psVar20[2];
                iVar18 = (int)*(short *)(param_1 + 0x990 + iVar27 * 4);
                iVar32 = (int)*(short *)(param_1 + 0x990 + iVar27 * 4 + 2);
                sVar2 = psVar20[3];
                *psVar14 = *psVar14 + (short)((iVar17 * iVar18 - sVar2 * iVar32) + 0x4000 >> 0xf);
                psVar14[1] = psVar14[1] + (short)(iVar17 * iVar32 + iVar18 * sVar2 + 0x4000 >> 0xf);
                psVar20 = psVar20 + 2;
              } while (iVar24 != iVar19);
              psStack_f0 = (short *)((int)psStack_f0 + 1);
              psVar14 = psVar14 + iVar25 * 2;
              psStack_ec = (short *)((int)psStack_ec + iVar21 * iVar25);
            } while (psStack_f0 != (short *)iVar19);
            iVar34 = iVar34 + iVar21;
          }
        }
        psStack_104 = psStack_104 + iVar22 * 2;
      }
    }
    iStack_f4 = iStack_f4 + -1;
  } while (iStack_f4 != -1);
  return;
}


