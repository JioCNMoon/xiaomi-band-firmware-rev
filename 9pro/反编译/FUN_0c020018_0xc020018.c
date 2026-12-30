// FUN_0c020018 @ 0xc020018  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c020018(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int *param_6,
                 int *param_7,undefined4 *param_8,undefined4 *param_9,int *param_10,
                 undefined4 *param_11,undefined4 param_12,int *param_13)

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
  int iVar9;
  int iVar10;
  int iVar11;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int *unaff_r9;
  undefined4 *puVar15;
  int iVar16;
  int *unaff_r10;
  int *unaff_r11;
  int iVar17;
  int iVar18;
  int iVar19;
  int in_r12;
  int iVar20;
  short in_lr;
  int iVar21;
  int *piVar22;
  int *piVar23;
  int *in_stack_00000030;
  int in_stack_00000034;
  int in_stack_0000003c;
  int *in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  int in_stack_0000004c;
  int in_stack_00000050;
  int *in_stack_00000054;
  int in_stack_00000058;
  int in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int *in_stack_00000068;
  int in_stack_0000006c;
  int in_stack_00000070;
  undefined4 *in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  int *in_stack_00000080;
  uint in_stack_00000084;
  
  do {
    iVar8 = (int)in_stack_00000030 +
            (int)((ulonglong)((longlong)param_3 * (longlong)in_lr) >> 0x10) * 2;
    iVar4 = unaff_r6 + param_1 * 2 + unaff_r8;
    in_stack_00000034 =
         in_stack_00000034 + (int)((ulonglong)((longlong)param_4 * (longlong)in_lr) >> 0x10) * 2;
    unaff_r11[-1] = iVar4 + in_stack_00000034;
    unaff_r11[-2] = unaff_r4 - iVar8;
    param_6[-1] = iVar4 - in_stack_00000034;
    iVar12 = unaff_r8 + param_2 * 2 + in_r12 * 2;
    iVar4 = (int)((ulonglong)((longlong)param_3 * -0x4b3d) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)param_4 * -0x4b3d) >> 0x10);
    param_6[-2] = unaff_r4 + iVar8;
    unaff_r10[-2] = in_stack_0000003c * 2 + iVar4 * -2 + unaff_r7;
    unaff_r10[-1] = (iVar6 * 2 - (int)param_13) + iVar12;
    param_7[-1] = (int)param_13 + iVar6 * -2 + iVar12;
    param_7[-2] = iVar4 * 2 + in_stack_0000003c * -2 + unaff_r7;
    if (unaff_r11 == in_stack_00000040) {
      in_stack_00000054 = (int *)((int)in_stack_00000054 + in_stack_0000007c);
      in_stack_00000040 = (int *)((int)in_stack_00000040 + in_stack_0000007c);
      in_stack_00000058 = in_stack_00000058 + 1;
      if (in_stack_00000070 == in_stack_00000058) {
        do {
          param_12 = in_stack_0000006c;
code_r0x0c0200ba:
          in_stack_00000068 = in_stack_00000068 + -1;
          in_stack_00000060 = in_stack_00000060 + -1;
          iVar4 = in_stack_00000064 + -4;
          if (in_stack_00000060 == -1) {
            return;
          }
          if (in_stack_00000060 == 0) {
            switch(*(undefined2 *)(in_stack_00000064 + 0xc)) {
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
          puVar1 = (undefined2 *)(in_stack_00000064 + 0xc);
          in_stack_0000006c = (int)*(short *)(in_stack_00000064 + 10);
          in_stack_00000064 = iVar4;
          switch(*puVar1) {
          case 2:
            iVar4 = *in_stack_00000068;
            param_12 = in_stack_0000006c;
            if (0 < iVar4) {
              iVar6 = 0;
              piVar23 = in_stack_00000080;
              do {
                iVar18 = *piVar23;
                iVar12 = piVar23[9];
                iVar10 = (int)((ulonglong)((longlong)(piVar23[0xf] - piVar23[0xe]) * 0x5a82) >> 0x10
                              );
                iVar8 = (int)((ulonglong)((longlong)-(piVar23[0xf] + piVar23[0xe]) * 0x5a82) >> 0x10
                             );
                *piVar23 = iVar18 + piVar23[8];
                piVar23[9] = piVar23[1] - iVar12;
                piVar23[1] = piVar23[1] + iVar12;
                iVar19 = piVar23[0xc];
                iVar12 = (int)((ulonglong)((longlong)(piVar23[0xb] - piVar23[10]) * 0x5a82) >> 0x10)
                ;
                iVar11 = (int)((ulonglong)((longlong)(piVar23[10] + piVar23[0xb]) * 0x5a82) >> 0x10)
                ;
                piVar23[0xb] = piVar23[3] + iVar12 * -2;
                piVar23[3] = piVar23[3] + iVar12 * 2;
                iVar12 = piVar23[4];
                piVar23[8] = iVar18 - piVar23[8];
                piVar23[4] = iVar12 + piVar23[0xd];
                piVar23[0xc] = iVar12 - piVar23[0xd];
                piVar23[0xd] = piVar23[5] + iVar19;
                piVar23[0xe] = piVar23[6] + iVar10 * -2;
                piVar23[10] = piVar23[2] + iVar11 * -2;
                piVar23[2] = piVar23[2] + iVar11 * 2;
                piVar23[5] = piVar23[5] - iVar19;
                piVar23[6] = piVar23[6] + iVar10 * 2;
                piVar23[0xf] = piVar23[7] + iVar8 * -2;
                iVar6 = iVar6 + 1;
                piVar23[7] = piVar23[7] + iVar8 * 2;
                piVar23 = piVar23 + 0x10;
              } while (iVar4 != iVar6);
            }
            goto code_r0x0c0200ba;
          case 3:
            iVar4 = *in_stack_00000068;
            iVar6 = iVar4 << (in_stack_00000084 & 0xff);
            if (0 < iVar4) {
              param_10 = in_stack_00000080;
              param_11 = (undefined4 *)0x0;
              do {
                puVar15 = *(undefined4 **)(in_stack_0000005c + 0x34);
                param_6 = (int *)param_12;
                piVar5 = param_10 + param_12 * 4;
                piVar7 = param_10 + param_12 * 2;
                puVar13 = puVar15;
                piVar22 = param_10 + param_12 * 2 + 1;
                piVar23 = param_10;
                do {
                  sVar2 = (short)*puVar13;
                  sVar3 = (short)((uint)*puVar13 >> 0x10);
                  iVar11 = (int)((uint6)((int6)*piVar5 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar5[1] * (longlong)sVar2) >> 0x10)
                                        * 0x10000) >> 0x10);
                  iVar12 = (int)((ulonglong)((longlong)*piVar5 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)piVar5[1] * (longlong)sVar3) >> 0x10);
                  puVar13 = puVar13 + iVar6 * 2;
                  sVar2 = (short)*puVar15;
                  sVar3 = (short)((uint)*puVar15 >> 0x10);
                  iVar19 = (int)((uint6)((int6)*piVar7 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar7[1] * (longlong)sVar2) >> 0x10)
                                        * 0x10000) >> 0x10);
                  iVar8 = (int)((ulonglong)((longlong)*piVar7 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)piVar7[1] * (longlong)sVar3) >> 0x10);
                  iVar10 = iVar12 * 2 + iVar8 * 2;
                  piVar22[-1] = *piVar23 - (iVar10 >> 1);
                  iVar18 = iVar11 * 2 + iVar19 * 2;
                  piVar7[1] = piVar23[1] - (iVar18 >> 1);
                  puVar15 = puVar15 + iVar6;
                  iVar12 = (int)((ulonglong)((longlong)(iVar8 * 2 + iVar12 * -2) * -0x6eda) >> 0x10)
                  ;
                  iVar8 = (int)((ulonglong)((longlong)(iVar19 * 2 + iVar11 * -2) * -0x6eda) >> 0x10)
                  ;
                  *piVar23 = *piVar23 + iVar10;
                  piVar23[1] = piVar23[1] + iVar18;
                  *piVar5 = piVar22[-1] + iVar8 * 2;
                  piVar5[1] = piVar7[1] + iVar12 * -2;
                  piVar22[-1] = piVar22[-1] + iVar8 * -2;
                  piVar7[1] = piVar7[1] + iVar12 * 2;
                  param_6 = (int *)((int)param_6 + -1);
                  piVar5 = piVar5 + 2;
                  piVar7 = piVar7 + 2;
                  piVar22 = piVar22 + 2;
                  piVar23 = piVar23 + 2;
                } while (param_6 != (int *)0x0);
                param_10 = param_10 + in_stack_0000006c * 2;
                param_11 = (undefined4 *)((int)param_11 + 1);
              } while ((undefined4 *)iVar4 != param_11);
            }
            break;
          case 4:
            iVar4 = *in_stack_00000068;
            if (param_12 == 1) {
              if (0 < iVar4) {
                iVar6 = 0;
                piVar23 = in_stack_00000080;
                do {
                  iVar19 = piVar23[7];
                  iVar21 = piVar23[3];
                  iVar11 = *piVar23 - piVar23[4];
                  iVar17 = piVar23[2];
                  iVar18 = piVar23[6];
                  iVar12 = piVar23[4] + *piVar23;
                  iVar8 = piVar23[1] - piVar23[5];
                  iVar10 = piVar23[5] + piVar23[1];
                  piVar23[2] = (iVar11 - iVar19) + iVar21;
                  piVar23[7] = (iVar8 - iVar18) + iVar17;
                  iVar6 = iVar6 + 1;
                  *piVar23 = iVar12 + iVar17 + iVar18;
                  piVar23[6] = (iVar11 - iVar21) + iVar19;
                  piVar23[3] = (iVar8 - iVar17) + iVar18;
                  piVar23[4] = iVar12 - (iVar17 + iVar18);
                  piVar23[5] = iVar10 - (iVar21 + iVar19);
                  piVar23[1] = iVar10 + iVar21 + iVar19;
                  piVar23 = piVar23 + 8;
                } while (iVar4 != iVar6);
              }
            }
            else if ((0 < iVar4) && (iVar6 = iVar4 << (in_stack_00000084 & 0xff), 0 < param_12)) {
              in_stack_00000034 = 0;
              in_stack_00000030 = in_stack_00000080;
              param_13 = in_stack_00000080 + param_12 * 2;
              do {
                puVar13 = *(undefined4 **)(in_stack_0000005c + 0x34);
                piVar5 = in_stack_00000030 + 1;
                piVar23 = in_stack_00000030;
                param_6 = puVar13;
                param_8 = puVar13;
                do {
                  iVar19 = piVar23[1];
                  iVar8 = piVar23[param_12 * 6];
                  iVar12 = (piVar23 + param_12 * 6)[1];
                  sVar2 = (short)*param_6;
                  sVar3 = (short)((uint)*param_6 >> 0x10);
                  iVar21 = (int)((uint6)((int6)iVar8 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar12 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar10 = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar12 * (longlong)sVar3) >> 0x10);
                  iVar9 = iVar10 * 2;
                  param_6 = param_6 + iVar6 * 3;
                  iVar12 = iVar21 * 2;
                  iVar8 = piVar23[param_12 * 2];
                  iVar18 = (piVar23 + param_12 * 2)[1];
                  sVar2 = (short)*param_8;
                  sVar3 = (short)((uint)*param_8 >> 0x10);
                  iVar11 = (int)((uint6)((int6)iVar8 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar18 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar8 = (int)((ulonglong)((longlong)iVar8 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar18 * (longlong)sVar3) >> 0x10);
                  param_8 = param_8 + iVar6;
                  iVar20 = iVar12 + iVar11 * 2;
                  iVar18 = piVar23[param_12 * 4];
                  iVar17 = (piVar23 + param_12 * 4)[1];
                  sVar2 = (short)*puVar13;
                  sVar3 = (short)((uint)*puVar13 >> 0x10);
                  iVar16 = (int)((uint6)((int6)iVar18 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar17 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar18 = (int)((ulonglong)((longlong)iVar18 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar17 * (longlong)sVar3) >> 0x10);
                  puVar13 = puVar13 + iVar6 * 2;
                  iVar14 = iVar9 + iVar8 * 2;
                  iVar17 = piVar5[-1] + iVar18 * 2;
                  iVar18 = piVar5[-1] + iVar18 * -2;
                  piVar5[-1] = iVar17;
                  piVar23[1] = iVar19 + iVar16 * 2;
                  piVar23[param_12 * 4] = iVar17 - iVar14;
                  piVar5[param_12 * 4] = piVar23[1] - iVar20;
                  iVar19 = iVar19 + iVar16 * -2;
                  piVar5[-1] = piVar5[-1] + iVar14;
                  piVar23[1] = piVar23[1] + iVar20;
                  piVar23[param_12 * 2] = iVar11 * 2 + iVar21 * -2 + iVar18;
                  piVar5[param_12 * 2] = iVar9 + iVar19 + iVar8 * -2;
                  piVar23[param_12 * 6] = iVar12 + iVar11 * -2 + iVar18;
                  piVar5[param_12 * 6] = iVar19 + iVar8 * 2 + iVar10 * -2;
                  piVar23 = piVar23 + 2;
                  piVar5 = piVar5 + 2;
                } while (piVar23 != param_13);
                in_stack_00000030 = in_stack_00000030 + in_stack_0000006c * 2;
                param_13 = param_13 + in_stack_0000006c * 2;
                in_stack_00000034 = in_stack_00000034 + 1;
              } while (iVar4 != in_stack_00000034);
            }
            break;
          case 5:
            in_stack_00000070 = *in_stack_00000068;
            in_stack_00000074 = *(undefined4 **)(in_stack_0000005c + 0x34);
            in_stack_00000044 = in_stack_00000070 << (in_stack_00000084 & 0xff);
            if ((in_stack_00000070 < 1) || (in_stack_00000078 = param_12 << 3, param_12 < 1)) break;
            in_stack_00000040 = in_stack_00000080 + param_12 * 4;
            in_stack_00000058 = 0;
            in_stack_00000050 = in_stack_00000044 * 0xc;
            in_stack_00000054 = in_stack_00000080;
            in_stack_0000007c = in_stack_0000006c << 3;
            in_stack_0000004c = in_stack_00000044 << 2;
            in_stack_00000048 = in_stack_00000044 << 3;
            in_stack_00000044 = in_stack_00000044 << 4;
            goto LAB_0c01fe7c;
          default:
            break;
          }
        } while( true );
      }
LAB_0c01fe7c:
      unaff_r10 = (int *)((int)in_stack_00000054 + in_stack_00000078 * 2);
      unaff_r11 = (int *)(in_stack_00000078 + (int)in_stack_00000054);
      unaff_r9 = in_stack_00000054 + 2;
      param_9 = in_stack_00000074;
      param_10 = in_stack_00000074;
      param_11 = in_stack_00000074;
      param_8 = in_stack_00000074;
      param_6 = (int *)((int)unaff_r10 + in_stack_00000078 * 2);
      param_7 = (int *)(in_stack_00000078 + (int)unaff_r10);
    }
    sVar2 = (short)*param_10;
    sVar3 = (short)((uint)*param_10 >> 0x10);
    iVar6 = (int)((uint6)((int6)*param_7 * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)param_7[1] * (longlong)sVar2) >> 0x10) *
                         0x10000) >> 0x10);
    iVar4 = (int)((ulonglong)((longlong)*param_7 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)param_7[1] * (longlong)sVar3) >> 0x10);
    param_10 = (int *)((int)param_10 + in_stack_00000050);
    sVar2 = (short)*param_11;
    sVar3 = (short)((uint)*param_11 >> 0x10);
    iVar10 = (int)((uint6)((int6)*unaff_r11 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar21 = (int)((ulonglong)((longlong)*unaff_r11 * (longlong)sVar2) >> 0x10) -
             (int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar3) >> 0x10);
    param_11 = (undefined4 *)((int)param_11 + in_stack_0000004c);
    unaff_r8 = unaff_r9[-1];
    sVar2 = (short)*param_8;
    sVar3 = (short)((uint)*param_8 >> 0x10);
    iVar12 = (int)((uint6)((int6)*unaff_r10 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar8 = (int)((ulonglong)((longlong)*unaff_r10 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar3) >> 0x10);
    param_8 = (undefined4 *)((int)param_8 + in_stack_00000048);
    iVar11 = iVar6 * 2 + iVar12 * 2;
    iVar18 = iVar4 * 2 + iVar8 * 2;
    iVar6 = iVar12 * 2 + iVar6 * -2;
    unaff_r6 = (int)((ulonglong)((longlong)iVar11 * -0x678e) >> 0x10) << 1;
    in_stack_00000030 = (int *)((int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) << 1);
    iVar4 = iVar8 * 2 + iVar4 * -2;
    in_stack_0000003c = (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10);
    in_stack_00000034 = (int)((ulonglong)((longlong)iVar4 * -0x4b3d) >> 0x10) << 1;
    param_13 = (int *)((int)((ulonglong)((longlong)iVar4 * -0x79bc) >> 0x10) << 1);
    param_2 = (int)((ulonglong)((longlong)iVar11 * 0x278e) >> 0x10);
    sVar2 = (short)*param_9;
    sVar3 = (short)((uint)*param_9 >> 0x10);
    iVar4 = (int)((uint6)((int6)*param_6 * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)param_6[1] * (longlong)sVar2) >> 0x10) *
                         0x10000) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)*param_6 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)param_6[1] * (longlong)sVar3) >> 0x10);
    iVar8 = iVar6 * 2 + iVar21 * 2;
    param_9 = (undefined4 *)((int)param_9 + in_stack_00000044);
    iVar12 = unaff_r9[-2];
    unaff_r9[-2] = iVar18 + iVar8 + iVar12;
    iVar19 = iVar4 * 2 + iVar10 * 2;
    param_3 = iVar10 * 2 + iVar4 * -2;
    unaff_r9[-1] = iVar11 + iVar19 + unaff_r8;
    param_1 = (int)((ulonglong)((longlong)iVar19 * 0x278e) >> 0x10);
    param_4 = iVar21 * 2 + iVar6 * -2;
    in_r12 = (int)((ulonglong)((longlong)iVar19 * -0x678e) >> 0x10);
    unaff_r4 = (int)((ulonglong)((longlong)iVar18 * -0x678e) >> 0x10) * 2 +
               (int)((ulonglong)((longlong)iVar8 * 0x278e) >> 0x10) * 2 + iVar12;
    unaff_r7 = iVar12 + (int)((ulonglong)((longlong)iVar18 * 0x278e) >> 0x10) * 2 +
                        (int)((ulonglong)((longlong)iVar8 * -0x678e) >> 0x10) * 2;
    in_lr = -0x79bc;
    unaff_r9 = unaff_r9 + 2;
    unaff_r10 = unaff_r10 + 2;
    unaff_r11 = unaff_r11 + 2;
    param_6 = param_6 + 2;
    param_7 = param_7 + 2;
  } while( true );
}


