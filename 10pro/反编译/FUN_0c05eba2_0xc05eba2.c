// FUN_0c05eba2 @ 0xc05eba2  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c05eba2(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
                 int *param_7,undefined4 *param_8,undefined4 *param_9,int *param_10,
                 undefined4 *param_11,undefined4 param_12,int *param_13,undefined4 param_14,
                 undefined4 param_15,int param_16,int *param_17,int param_18,undefined4 param_19,
                 int param_20,int *param_21,int param_22,int param_23,int param_24,int param_25,
                 int *param_26,int param_27,int param_28,int param_29,int param_30,int *param_31,
                 int param_32,int param_33,undefined4 *param_34,int param_35,int param_36,
                 int *param_37,uint param_38)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int unaff_r4;
  int iVar8;
  int unaff_r5;
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  int iVar12;
  int unaff_r8;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int *unaff_r9;
  undefined4 *puVar16;
  int iVar17;
  int *unaff_r10;
  int *unaff_r11;
  int iVar18;
  int iVar19;
  int in_r12;
  int iVar20;
  short in_lr;
  int iVar21;
  int *piVar22;
  int *piVar23;
  
  do {
    iVar12 = unaff_r7 + unaff_r5 + unaff_r6 * 2;
    iVar9 = (int)param_17 + (int)((ulonglong)((longlong)param_3 * -0x79bc) >> 0x10) * 2;
    iVar4 = param_16 + param_1 * 2 + unaff_r8;
    param_18 = param_18 + (int)((ulonglong)((longlong)param_4 * -0x79bc) >> 0x10) * 2;
    unaff_r11[-1] = iVar4 + param_18;
    unaff_r11[-2] = (unaff_r4 + unaff_r7) - iVar9;
    param_6[-1] = iVar4 - param_18;
    iVar13 = unaff_r8 +
             param_2 * 2 + (int)((ulonglong)((longlong)in_r12 * (longlong)in_lr) >> 0x10) * 2;
    iVar4 = (int)((ulonglong)((longlong)param_3 * -0x4b3d) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)param_4 * -0x4b3d) >> 0x10);
    param_6[-2] = unaff_r4 + unaff_r7 + iVar9;
    unaff_r10[-2] = param_20 * 2 + iVar4 * -2 + iVar12;
    unaff_r10[-1] = (iVar6 * 2 - (int)param_13) + iVar13;
    param_7[-1] = (int)param_13 + iVar6 * -2 + iVar13;
    param_7[-2] = iVar4 * 2 + param_20 * -2 + iVar12;
    if (unaff_r11 == param_21) {
      param_26 = (int *)((int)param_26 + param_36);
      param_21 = (int *)((int)param_21 + param_36);
      param_27 = param_27 + 1;
      if (param_33 == param_27) {
        do {
          param_12 = param_32;
code_r0x0c05ec56:
          param_31 = param_31 + -1;
          param_29 = param_29 + -1;
          iVar4 = param_30 + -4;
          if (param_29 == -1) {
            return;
          }
          if (param_29 == 0) {
            switch(*(undefined2 *)(param_30 + 0xc)) {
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
          puVar1 = (undefined2 *)(param_30 + 0xc);
          param_32 = (int)*(short *)(param_30 + 10);
          param_30 = iVar4;
          switch(*puVar1) {
          case 2:
            iVar4 = *param_31;
            param_12 = param_32;
            if (0 < iVar4) {
              iVar6 = 0;
              piVar23 = param_37;
              do {
                iVar19 = *piVar23;
                iVar12 = piVar23[9];
                iVar13 = (int)((ulonglong)((longlong)(piVar23[0xf] - piVar23[0xe]) * 0x5a82) >> 0x10
                              );
                iVar9 = (int)((ulonglong)((longlong)-(piVar23[0xf] + piVar23[0xe]) * 0x5a82) >> 0x10
                             );
                *piVar23 = iVar19 + piVar23[8];
                piVar23[9] = piVar23[1] - iVar12;
                piVar23[1] = piVar23[1] + iVar12;
                iVar21 = piVar23[0xc];
                iVar12 = (int)((ulonglong)((longlong)(piVar23[0xb] - piVar23[10]) * 0x5a82) >> 0x10)
                ;
                iVar11 = (int)((ulonglong)((longlong)(piVar23[10] + piVar23[0xb]) * 0x5a82) >> 0x10)
                ;
                piVar23[0xb] = piVar23[3] + iVar12 * -2;
                piVar23[3] = piVar23[3] + iVar12 * 2;
                iVar12 = piVar23[4];
                piVar23[8] = iVar19 - piVar23[8];
                piVar23[4] = iVar12 + piVar23[0xd];
                piVar23[0xc] = iVar12 - piVar23[0xd];
                piVar23[0xd] = piVar23[5] + iVar21;
                piVar23[0xe] = piVar23[6] + iVar13 * -2;
                piVar23[10] = piVar23[2] + iVar11 * -2;
                piVar23[2] = piVar23[2] + iVar11 * 2;
                piVar23[5] = piVar23[5] - iVar21;
                piVar23[6] = piVar23[6] + iVar13 * 2;
                piVar23[0xf] = piVar23[7] + iVar9 * -2;
                iVar6 = iVar6 + 1;
                piVar23[7] = piVar23[7] + iVar9 * 2;
                piVar23 = piVar23 + 0x10;
              } while (iVar4 != iVar6);
            }
            goto code_r0x0c05ec56;
          case 3:
            iVar4 = *param_31;
            iVar6 = iVar4 << (param_38 & 0xff);
            if (0 < iVar4) {
              param_10 = param_37;
              param_11 = (undefined4 *)0x0;
              do {
                puVar16 = *(undefined4 **)(param_28 + 0x34);
                param_6 = (int *)param_12;
                piVar5 = param_10 + param_12 * 4;
                piVar7 = param_10 + param_12 * 2;
                puVar14 = puVar16;
                piVar22 = param_10 + param_12 * 2 + 1;
                piVar23 = param_10;
                do {
                  sVar2 = (short)*puVar14;
                  sVar3 = (short)((uint)*puVar14 >> 0x10);
                  iVar11 = (int)((uint6)((int6)*piVar5 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar5[1] * (longlong)sVar2) >> 0x10)
                                        * 0x10000) >> 0x10);
                  iVar12 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar3) >> 0x10);
                  puVar14 = puVar14 + iVar6 * 2;
                  sVar2 = (short)*puVar16;
                  sVar3 = (short)((uint)*puVar16 >> 0x10);
                  iVar21 = (int)((uint6)((int6)*piVar7 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar7[1] * (longlong)sVar2) >> 0x10)
                                        * 0x10000) >> 0x10);
                  iVar9 = (int)((ulonglong)((longlong)*piVar7 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)piVar7[1] * (longlong)sVar3) >> 0x10);
                  iVar13 = iVar12 * 2 + iVar9 * 2;
                  piVar22[-1] = *piVar23 - (iVar13 >> 1);
                  iVar19 = iVar11 * 2 + iVar21 * 2;
                  piVar7[1] = piVar23[1] - (iVar19 >> 1);
                  puVar16 = puVar16 + iVar6;
                  iVar12 = (int)((ulonglong)((longlong)(iVar9 * 2 + iVar12 * -2) * -0x6eda) >> 0x10)
                  ;
                  iVar9 = (int)((ulonglong)((longlong)(iVar21 * 2 + iVar11 * -2) * -0x6eda) >> 0x10)
                  ;
                  *piVar23 = *piVar23 + iVar13;
                  piVar23[1] = piVar23[1] + iVar19;
                  *piVar5 = piVar22[-1] + iVar9 * 2;
                  piVar5[1] = piVar7[1] + iVar12 * -2;
                  piVar22[-1] = piVar22[-1] + iVar9 * -2;
                  piVar7[1] = piVar7[1] + iVar12 * 2;
                  param_6 = (int *)((int)param_6 + -1);
                  piVar5 = piVar5 + 2;
                  piVar7 = piVar7 + 2;
                  piVar22 = piVar22 + 2;
                  piVar23 = piVar23 + 2;
                } while (param_6 != (int *)0x0);
                param_10 = param_10 + param_32 * 2;
                param_11 = (undefined4 *)((int)param_11 + 1);
              } while ((undefined4 *)iVar4 != param_11);
            }
            break;
          case 4:
            iVar4 = *param_31;
            if (param_12 == 1) {
              if (0 < iVar4) {
                iVar6 = 0;
                piVar23 = param_37;
                do {
                  iVar21 = piVar23[7];
                  iVar8 = piVar23[3];
                  iVar11 = *piVar23 - piVar23[4];
                  iVar18 = piVar23[2];
                  iVar19 = piVar23[6];
                  iVar12 = piVar23[4] + *piVar23;
                  iVar9 = piVar23[1] - piVar23[5];
                  iVar13 = piVar23[5] + piVar23[1];
                  piVar23[2] = (iVar11 - iVar21) + iVar8;
                  piVar23[7] = (iVar9 - iVar19) + iVar18;
                  iVar6 = iVar6 + 1;
                  *piVar23 = iVar12 + iVar18 + iVar19;
                  piVar23[6] = (iVar11 - iVar8) + iVar21;
                  piVar23[3] = (iVar9 - iVar18) + iVar19;
                  piVar23[4] = iVar12 - (iVar18 + iVar19);
                  piVar23[5] = iVar13 - (iVar8 + iVar21);
                  piVar23[1] = iVar13 + iVar8 + iVar21;
                  piVar23 = piVar23 + 8;
                } while (iVar4 != iVar6);
              }
            }
            else if ((0 < iVar4) && (iVar6 = iVar4 << (param_38 & 0xff), 0 < param_12)) {
              param_18 = 0;
              param_17 = param_37;
              param_13 = param_37 + param_12 * 2;
              do {
                puVar14 = *(undefined4 **)(param_28 + 0x34);
                piVar5 = param_17 + 1;
                piVar23 = param_17;
                param_6 = puVar14;
                param_8 = puVar14;
                do {
                  iVar21 = piVar23[1];
                  iVar9 = piVar23[param_12 * 6];
                  iVar12 = (piVar23 + param_12 * 6)[1];
                  sVar2 = (short)*param_6;
                  sVar3 = (short)((uint)*param_6 >> 0x10);
                  iVar8 = (int)((uint6)((int6)iVar9 * (int6)sVar3 +
                                       (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2)
                                                  >> 0x10) * 0x10000) >> 0x10);
                  iVar13 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10);
                  iVar10 = iVar13 * 2;
                  param_6 = param_6 + iVar6 * 3;
                  iVar12 = iVar8 * 2;
                  iVar9 = piVar23[param_12 * 2];
                  iVar19 = (piVar23 + param_12 * 2)[1];
                  sVar2 = (short)*param_8;
                  sVar3 = (short)((uint)*param_8 >> 0x10);
                  iVar11 = (int)((uint6)((int6)iVar9 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar19 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar9 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar19 * (longlong)sVar3) >> 0x10);
                  param_8 = param_8 + iVar6;
                  iVar20 = iVar12 + iVar11 * 2;
                  iVar19 = piVar23[param_12 * 4];
                  iVar18 = (piVar23 + param_12 * 4)[1];
                  sVar2 = (short)*puVar14;
                  sVar3 = (short)((uint)*puVar14 >> 0x10);
                  iVar17 = (int)((uint6)((int6)iVar19 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar18 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar19 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar18 * (longlong)sVar3) >> 0x10);
                  puVar14 = puVar14 + iVar6 * 2;
                  iVar15 = iVar10 + iVar9 * 2;
                  iVar18 = piVar5[-1] + iVar19 * 2;
                  iVar19 = piVar5[-1] + iVar19 * -2;
                  piVar5[-1] = iVar18;
                  piVar23[1] = iVar21 + iVar17 * 2;
                  piVar23[param_12 * 4] = iVar18 - iVar15;
                  piVar5[param_12 * 4] = piVar23[1] - iVar20;
                  iVar21 = iVar21 + iVar17 * -2;
                  piVar5[-1] = piVar5[-1] + iVar15;
                  piVar23[1] = piVar23[1] + iVar20;
                  piVar23[param_12 * 2] = iVar11 * 2 + iVar8 * -2 + iVar19;
                  piVar5[param_12 * 2] = iVar10 + iVar21 + iVar9 * -2;
                  piVar23[param_12 * 6] = iVar12 + iVar11 * -2 + iVar19;
                  piVar5[param_12 * 6] = iVar21 + iVar9 * 2 + iVar13 * -2;
                  piVar23 = piVar23 + 2;
                  piVar5 = piVar5 + 2;
                } while (piVar23 != param_13);
                param_17 = param_17 + param_32 * 2;
                param_13 = param_13 + param_32 * 2;
                param_18 = param_18 + 1;
              } while (iVar4 != param_18);
            }
            break;
          case 5:
            param_33 = *param_31;
            param_34 = *(undefined4 **)(param_28 + 0x34);
            param_22 = param_33 << (param_38 & 0xff);
            if ((param_33 < 1) || (param_35 = param_12 << 3, param_12 < 1)) break;
            param_21 = param_37 + param_12 * 4;
            param_27 = 0;
            param_25 = param_22 * 0xc;
            param_26 = param_37;
            param_36 = param_32 << 3;
            param_24 = param_22 << 2;
            param_23 = param_22 << 3;
            param_22 = param_22 << 4;
            goto LAB_0c05ea18;
          default:
            break;
          }
        } while( true );
      }
LAB_0c05ea18:
      unaff_r10 = (int *)((int)param_26 + param_35 * 2);
      unaff_r11 = (int *)(param_35 + (int)param_26);
      unaff_r9 = param_26 + 2;
      param_9 = param_34;
      param_10 = param_34;
      param_11 = param_34;
      param_8 = param_34;
      param_6 = (int *)((int)unaff_r10 + param_35 * 2);
      param_7 = (int *)(param_35 + (int)unaff_r10);
    }
    sVar2 = (short)*param_10;
    sVar3 = (short)((uint)*param_10 >> 0x10);
    iVar6 = (int)((uint6)((int6)*param_7 * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)param_7[1] * (longlong)sVar2) >> 0x10) *
                         0x10000) >> 0x10);
    iVar4 = (int)((ulonglong)((longlong)*param_7 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)param_7[1] * (longlong)sVar3) >> 0x10);
    param_10 = (int *)((int)param_10 + param_25);
    sVar2 = (short)*param_11;
    sVar3 = (short)((uint)*param_11 >> 0x10);
    iVar13 = (int)((uint6)((int6)*unaff_r11 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar21 = (int)((ulonglong)((longlong)*unaff_r11 * (longlong)sVar2) >> 0x10) -
             (int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar3) >> 0x10);
    param_11 = (undefined4 *)((int)param_11 + param_24);
    unaff_r8 = unaff_r9[-1];
    sVar2 = (short)*param_8;
    sVar3 = (short)((uint)*param_8 >> 0x10);
    iVar12 = (int)((uint6)((int6)*unaff_r10 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar9 = (int)((ulonglong)((longlong)*unaff_r10 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar3) >> 0x10);
    param_8 = (undefined4 *)((int)param_8 + param_23);
    iVar11 = iVar6 * 2 + iVar12 * 2;
    iVar19 = iVar4 * 2 + iVar9 * 2;
    iVar6 = iVar12 * 2 + iVar6 * -2;
    param_16 = (int)((ulonglong)((longlong)iVar11 * -0x678e) >> 0x10) << 1;
    param_17 = (int *)((int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) << 1);
    iVar4 = iVar9 * 2 + iVar4 * -2;
    param_20 = (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10);
    param_18 = (int)((ulonglong)((longlong)iVar4 * -0x4b3d) >> 0x10) << 1;
    param_13 = (int *)((int)((ulonglong)((longlong)iVar4 * -0x79bc) >> 0x10) << 1);
    unaff_r5 = (int)((ulonglong)((longlong)iVar19 * 0x278e) >> 0x10) << 1;
    param_2 = (int)((ulonglong)((longlong)iVar11 * 0x278e) >> 0x10);
    sVar2 = (short)*param_9;
    sVar3 = (short)((uint)*param_9 >> 0x10);
    iVar4 = (int)((uint6)((int6)*param_6 * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)param_6[1] * (longlong)sVar2) >> 0x10) *
                         0x10000) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)*param_6 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)param_6[1] * (longlong)sVar3) >> 0x10);
    iVar9 = iVar6 * 2 + iVar21 * 2;
    param_9 = (undefined4 *)((int)param_9 + param_22);
    unaff_r7 = unaff_r9[-2];
    unaff_r9[-2] = iVar19 + iVar9 + unaff_r7;
    in_r12 = iVar4 * 2 + iVar13 * 2;
    param_3 = iVar13 * 2 + iVar4 * -2;
    unaff_r9[-1] = iVar11 + in_r12 + unaff_r8;
    param_1 = (int)((ulonglong)((longlong)in_r12 * 0x278e) >> 0x10);
    unaff_r4 = (int)((ulonglong)((longlong)iVar19 * -0x678e) >> 0x10) * 2 +
               (int)((ulonglong)((longlong)iVar9 * 0x278e) >> 0x10) * 2;
    param_4 = iVar21 * 2 + iVar6 * -2;
    in_lr = -0x678e;
    unaff_r6 = (int)((ulonglong)((longlong)iVar9 * -0x678e) >> 0x10);
    unaff_r9 = unaff_r9 + 2;
    unaff_r10 = unaff_r10 + 2;
    unaff_r11 = unaff_r11 + 2;
    param_6 = param_6 + 2;
    param_7 = param_7 + 2;
  } while( true );
}


