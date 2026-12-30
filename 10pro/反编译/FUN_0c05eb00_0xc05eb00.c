// FUN_0c05eb00 @ 0xc05eb00  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c05eb00(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6,int *param_7,undefined4 *param_8,undefined4 *param_9,
                 int *param_10,undefined4 *param_11,undefined4 param_12,undefined4 param_13,
                 int param_14,int param_15)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  short unaff_r4;
  int iVar14;
  short unaff_r5;
  int iVar15;
  int unaff_r6;
  int iVar16;
  int unaff_r7;
  int iVar17;
  int unaff_r8;
  undefined4 *puVar18;
  int iVar19;
  int *unaff_r9;
  undefined4 *puVar20;
  int iVar21;
  int *unaff_r10;
  int *unaff_r11;
  int in_r12;
  int iVar22;
  int iVar23;
  int in_lr;
  int *piVar24;
  int *piVar25;
  int *piStack00000030;
  int iStack00000034;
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
    param_1 = param_4 * 2 - param_1;
    iVar6 = (int)((ulonglong)((longlong)param_2 * (longlong)unaff_r5) >> 0x10);
    iVar10 = (int)((ulonglong)((longlong)param_1 * (longlong)unaff_r5) >> 0x10);
    sVar2 = (short)*param_9;
    sVar5 = (short)((uint)*param_9 >> 0x10);
    iVar8 = (int)((uint6)((int6)*(int *)((int)param_6 + -8) * (int6)sVar5 +
                         (int6)(int)((ulonglong)
                                     ((longlong)*(int *)((int)param_6 + -4) * (longlong)sVar2) >>
                                    0x10) * 0x10000) >> 0x10);
    iVar11 = (int)((ulonglong)((longlong)*(int *)((int)param_6 + -8) * (longlong)sVar2) >> 0x10) -
             (int)((ulonglong)((longlong)*(int *)((int)param_6 + -4) * (longlong)sVar5) >> 0x10);
    iVar16 = iVar11 * 2 + in_lr * 2;
    param_9 = (undefined4 *)((int)param_9 + in_stack_00000044);
    iVar17 = unaff_r9[-2];
    unaff_r9[-2] = in_r12 + iVar16 + iVar17;
    iVar22 = iVar8 * 2 + param_14 * 2;
    iVar9 = param_14 * 2 + iVar8 * -2;
    unaff_r9[-1] = unaff_r6 + iVar22 + unaff_r8;
    iVar12 = in_lr * 2 + iVar11 * -2;
    iVar14 = param_15 + (int)((ulonglong)((longlong)iVar16 * 0x278e) >> 0x10) * 2 + iVar17;
    iVar17 = iVar17 + (int)((ulonglong)((longlong)in_r12 * 0x278e) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar16 * -0x678e) >> 0x10) * 2;
    param_3 = param_3 + (int)((ulonglong)((longlong)iVar9 * -0x79bc) >> 0x10) * 2;
    iVar8 = unaff_r7 + (int)((ulonglong)((longlong)iVar22 * 0x278e) >> 0x10) * 2 + unaff_r8;
    iVar11 = (int)((ulonglong)((longlong)param_1 * (longlong)unaff_r4) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)iVar12 * -0x79bc) >> 0x10) * 2;
    unaff_r11[-1] = iVar8 + iVar11;
    unaff_r11[-2] = iVar14 - param_3;
    *(int *)((int)param_6 + -4) = iVar8 - iVar11;
    iVar16 = unaff_r8 +
             (int)((ulonglong)((longlong)unaff_r6 * 0x278e) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)iVar22 * -0x678e) >> 0x10) * 2;
    iVar8 = (int)((ulonglong)((longlong)iVar9 * -0x4b3d) >> 0x10);
    iVar11 = (int)((ulonglong)((longlong)iVar12 * -0x4b3d) >> 0x10);
    *(int *)((int)param_6 + -8) = iVar14 + param_3;
    unaff_r10[-2] = iVar6 * 2 + iVar8 * -2 + iVar17;
    unaff_r10[-1] = iVar11 * 2 + iVar10 * -2 + iVar16;
    param_7[-1] = iVar10 * 2 + iVar11 * -2 + iVar16;
    param_7[-2] = iVar8 * 2 + iVar6 * -2 + iVar17;
    piVar25 = unaff_r9;
    if (unaff_r11 == in_stack_00000040) {
      in_stack_00000054 = (int *)((int)in_stack_00000054 + in_stack_0000007c);
      in_stack_00000040 = (int *)((int)in_stack_00000040 + in_stack_0000007c);
      in_stack_00000058 = in_stack_00000058 + 1;
      if (in_stack_00000070 == in_stack_00000058) {
        do {
          param_12 = in_stack_0000006c;
code_r0x0c05ec56:
          in_stack_00000068 = in_stack_00000068 + -1;
          in_stack_00000060 = in_stack_00000060 + -1;
          iVar6 = in_stack_00000064 + -4;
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
          in_stack_00000064 = iVar6;
          switch(*puVar1) {
          case 2:
            iVar6 = *in_stack_00000068;
            param_12 = in_stack_0000006c;
            if (0 < iVar6) {
              iVar8 = 0;
              piVar25 = in_stack_00000080;
              do {
                iVar14 = *piVar25;
                iVar9 = piVar25[9];
                iVar10 = (int)((ulonglong)((longlong)(piVar25[0xf] - piVar25[0xe]) * 0x5a82) >> 0x10
                              );
                iVar11 = (int)((ulonglong)((longlong)-(piVar25[0xf] + piVar25[0xe]) * 0x5a82) >>
                              0x10);
                *piVar25 = iVar14 + piVar25[8];
                piVar25[9] = piVar25[1] - iVar9;
                piVar25[1] = piVar25[1] + iVar9;
                iVar16 = piVar25[0xc];
                iVar9 = (int)((ulonglong)((longlong)(piVar25[0xb] - piVar25[10]) * 0x5a82) >> 0x10);
                iVar12 = (int)((ulonglong)((longlong)(piVar25[10] + piVar25[0xb]) * 0x5a82) >> 0x10)
                ;
                piVar25[0xb] = piVar25[3] + iVar9 * -2;
                piVar25[3] = piVar25[3] + iVar9 * 2;
                iVar9 = piVar25[4];
                piVar25[8] = iVar14 - piVar25[8];
                piVar25[4] = iVar9 + piVar25[0xd];
                piVar25[0xc] = iVar9 - piVar25[0xd];
                piVar25[0xd] = piVar25[5] + iVar16;
                piVar25[0xe] = piVar25[6] + iVar10 * -2;
                piVar25[10] = piVar25[2] + iVar12 * -2;
                piVar25[2] = piVar25[2] + iVar12 * 2;
                piVar25[5] = piVar25[5] - iVar16;
                piVar25[6] = piVar25[6] + iVar10 * 2;
                piVar25[0xf] = piVar25[7] + iVar11 * -2;
                iVar8 = iVar8 + 1;
                piVar25[7] = piVar25[7] + iVar11 * 2;
                piVar25 = piVar25 + 0x10;
              } while (iVar6 != iVar8);
            }
            goto code_r0x0c05ec56;
          case 3:
            iVar6 = *in_stack_00000068;
            iVar8 = iVar6 << (in_stack_00000084 & 0xff);
            if (0 < iVar6) {
              param_10 = in_stack_00000080;
              param_11 = (undefined4 *)0x0;
              do {
                puVar20 = *(undefined4 **)(in_stack_0000005c + 0x34);
                param_6 = (undefined4 *)param_12;
                piVar7 = param_10 + param_12 * 4;
                piVar13 = param_10 + param_12 * 2;
                puVar18 = puVar20;
                piVar24 = param_10 + param_12 * 2 + 1;
                piVar25 = param_10;
                do {
                  sVar2 = (short)*puVar18;
                  sVar5 = (short)((uint)*puVar18 >> 0x10);
                  iVar12 = (int)((uint6)((int6)*piVar7 * (int6)sVar5 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar7[1] * (longlong)sVar2) >> 0x10)
                                        * 0x10000) >> 0x10);
                  iVar9 = (int)((ulonglong)((longlong)*piVar7 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)piVar7[1] * (longlong)sVar5) >> 0x10);
                  puVar18 = puVar18 + iVar8 * 2;
                  sVar2 = (short)*puVar20;
                  sVar5 = (short)((uint)*puVar20 >> 0x10);
                  iVar16 = (int)((uint6)((int6)*piVar13 * (int6)sVar5 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar13[1] * (longlong)sVar2) >> 0x10
                                                   ) * 0x10000) >> 0x10);
                  iVar11 = (int)((ulonglong)((longlong)*piVar13 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)piVar13[1] * (longlong)sVar5) >> 0x10);
                  iVar10 = iVar9 * 2 + iVar11 * 2;
                  piVar24[-1] = *piVar25 - (iVar10 >> 1);
                  iVar14 = iVar12 * 2 + iVar16 * 2;
                  piVar13[1] = piVar25[1] - (iVar14 >> 1);
                  puVar20 = puVar20 + iVar8;
                  iVar9 = (int)((ulonglong)((longlong)(iVar11 * 2 + iVar9 * -2) * -0x6eda) >> 0x10);
                  iVar11 = (int)((ulonglong)((longlong)(iVar16 * 2 + iVar12 * -2) * -0x6eda) >> 0x10
                                );
                  *piVar25 = *piVar25 + iVar10;
                  piVar25[1] = piVar25[1] + iVar14;
                  *piVar7 = piVar24[-1] + iVar11 * 2;
                  piVar7[1] = piVar13[1] + iVar9 * -2;
                  piVar24[-1] = piVar24[-1] + iVar11 * -2;
                  piVar13[1] = piVar13[1] + iVar9 * 2;
                  param_6 = (undefined4 *)((int)param_6 + -1);
                  piVar7 = piVar7 + 2;
                  piVar13 = piVar13 + 2;
                  piVar24 = piVar24 + 2;
                  piVar25 = piVar25 + 2;
                } while (param_6 != (undefined4 *)0x0);
                param_10 = param_10 + in_stack_0000006c * 2;
                param_11 = (undefined4 *)((int)param_11 + 1);
              } while ((undefined4 *)iVar6 != param_11);
            }
            break;
          case 4:
            iVar6 = *in_stack_00000068;
            if (param_12 == 1) {
              if (0 < iVar6) {
                iVar8 = 0;
                piVar25 = in_stack_00000080;
                do {
                  iVar16 = piVar25[7];
                  iVar17 = piVar25[3];
                  iVar12 = *piVar25 - piVar25[4];
                  iVar22 = piVar25[2];
                  iVar14 = piVar25[6];
                  iVar9 = piVar25[4] + *piVar25;
                  iVar11 = piVar25[1] - piVar25[5];
                  iVar10 = piVar25[5] + piVar25[1];
                  piVar25[2] = (iVar12 - iVar16) + iVar17;
                  piVar25[7] = (iVar11 - iVar14) + iVar22;
                  iVar8 = iVar8 + 1;
                  *piVar25 = iVar9 + iVar22 + iVar14;
                  piVar25[6] = (iVar12 - iVar17) + iVar16;
                  piVar25[3] = (iVar11 - iVar22) + iVar14;
                  piVar25[4] = iVar9 - (iVar22 + iVar14);
                  piVar25[5] = iVar10 - (iVar17 + iVar16);
                  piVar25[1] = iVar10 + iVar17 + iVar16;
                  piVar25 = piVar25 + 8;
                } while (iVar6 != iVar8);
              }
            }
            else if ((0 < iVar6) && (iVar8 = iVar6 << (in_stack_00000084 & 0xff), 0 < param_12)) {
              iStack00000034 = 0;
              piStack00000030 = in_stack_00000080;
              param_13 = in_stack_00000080 + param_12 * 2;
              do {
                puVar18 = *(undefined4 **)(in_stack_0000005c + 0x34);
                piVar7 = piStack00000030 + 1;
                piVar25 = piStack00000030;
                param_6 = puVar18;
                param_8 = puVar18;
                do {
                  iVar16 = piVar25[1];
                  iVar11 = piVar25[param_12 * 6];
                  iVar9 = (piVar25 + param_12 * 6)[1];
                  sVar2 = (short)*param_6;
                  sVar5 = (short)((uint)*param_6 >> 0x10);
                  iVar17 = (int)((uint6)((int6)iVar11 * (int6)sVar5 +
                                        (int6)(int)((ulonglong)((longlong)iVar9 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar10 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar9 * (longlong)sVar5) >> 0x10);
                  iVar15 = iVar10 * 2;
                  param_6 = param_6 + iVar8 * 3;
                  iVar9 = iVar17 * 2;
                  iVar11 = piVar25[param_12 * 2];
                  iVar14 = (piVar25 + param_12 * 2)[1];
                  sVar2 = (short)*param_8;
                  sVar5 = (short)((uint)*param_8 >> 0x10);
                  iVar12 = (int)((uint6)((int6)iVar11 * (int6)sVar5 +
                                        (int6)(int)((ulonglong)((longlong)iVar14 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar11 = (int)((ulonglong)((longlong)iVar11 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar14 * (longlong)sVar5) >> 0x10);
                  param_8 = param_8 + iVar8;
                  iVar23 = iVar9 + iVar12 * 2;
                  iVar14 = piVar25[param_12 * 4];
                  iVar22 = (piVar25 + param_12 * 4)[1];
                  sVar2 = (short)*puVar18;
                  sVar5 = (short)((uint)*puVar18 >> 0x10);
                  iVar21 = (int)((uint6)((int6)iVar14 * (int6)sVar5 +
                                        (int6)(int)((ulonglong)((longlong)iVar22 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar14 = (int)((ulonglong)((longlong)iVar14 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar22 * (longlong)sVar5) >> 0x10);
                  puVar18 = puVar18 + iVar8 * 2;
                  iVar19 = iVar15 + iVar11 * 2;
                  iVar22 = piVar7[-1] + iVar14 * 2;
                  iVar14 = piVar7[-1] + iVar14 * -2;
                  piVar7[-1] = iVar22;
                  piVar25[1] = iVar16 + iVar21 * 2;
                  piVar25[param_12 * 4] = iVar22 - iVar19;
                  piVar7[param_12 * 4] = piVar25[1] - iVar23;
                  iVar16 = iVar16 + iVar21 * -2;
                  piVar7[-1] = piVar7[-1] + iVar19;
                  piVar25[1] = piVar25[1] + iVar23;
                  piVar25[param_12 * 2] = iVar12 * 2 + iVar17 * -2 + iVar14;
                  piVar7[param_12 * 2] = iVar15 + iVar16 + iVar11 * -2;
                  piVar25[param_12 * 6] = iVar9 + iVar12 * -2 + iVar14;
                  piVar7[param_12 * 6] = iVar16 + iVar11 * 2 + iVar10 * -2;
                  piVar25 = piVar25 + 2;
                  piVar7 = piVar7 + 2;
                } while (piVar25 != param_13);
                piStack00000030 = piStack00000030 + in_stack_0000006c * 2;
                param_13 = param_13 + in_stack_0000006c * 2;
                iStack00000034 = iStack00000034 + 1;
              } while (iVar6 != iStack00000034);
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
            goto LAB_0c05ea18;
          default:
            break;
          }
        } while( true );
      }
LAB_0c05ea18:
      unaff_r10 = (int *)((int)in_stack_00000054 + in_stack_00000078 * 2);
      unaff_r11 = (int *)(in_stack_00000078 + (int)in_stack_00000054);
      param_9 = in_stack_00000074;
      param_10 = in_stack_00000074;
      param_11 = in_stack_00000074;
      param_8 = in_stack_00000074;
      param_6 = (undefined4 *)((int)unaff_r10 + in_stack_00000078 * 2);
      param_7 = (int *)(in_stack_00000078 + (int)unaff_r10);
      piVar25 = in_stack_00000054;
    }
    unaff_r9 = piVar25 + 2;
    param_6 = (undefined4 *)((int)param_6 + 8);
    sVar2 = (short)*param_10;
    sVar3 = (short)((uint)*param_10 >> 0x10);
    iVar6 = (int)((uint6)((int6)*param_7 * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)param_7[1] * (longlong)sVar2) >> 0x10) *
                         0x10000) >> 0x10);
    param_10 = (int *)((int)param_10 + in_stack_00000050);
    sVar5 = (short)*param_11;
    sVar4 = (short)((uint)*param_11 >> 0x10);
    param_14 = (int)((uint6)((int6)*unaff_r11 * (int6)sVar4 +
                            (int6)(int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar5) >>
                                       0x10) * 0x10000) >> 0x10);
    in_lr = (int)((ulonglong)((longlong)*unaff_r11 * (longlong)sVar5) >> 0x10) -
            (int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar4) >> 0x10);
    param_11 = (undefined4 *)((int)param_11 + in_stack_0000004c);
    unaff_r8 = piVar25[1];
    sVar5 = (short)*param_8;
    sVar4 = (short)((uint)*param_8 >> 0x10);
    iVar8 = (int)((uint6)((int6)*unaff_r10 * (int6)sVar4 +
                         (int6)(int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar5) >> 0x10)
                         * 0x10000) >> 0x10);
    param_4 = (int)((ulonglong)((longlong)*unaff_r10 * (longlong)sVar5) >> 0x10) -
              (int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar4) >> 0x10);
    param_1 = ((int)((ulonglong)((longlong)*param_7 * (longlong)sVar2) >> 0x10) -
              (int)((ulonglong)((longlong)param_7[1] * (longlong)sVar3) >> 0x10)) * 2;
    param_8 = (undefined4 *)((int)param_8 + in_stack_00000048);
    unaff_r6 = iVar6 * 2 + iVar8 * 2;
    in_r12 = param_1 + param_4 * 2;
    param_2 = iVar8 * 2 + iVar6 * -2;
    param_15 = (int)((ulonglong)((longlong)in_r12 * -0x678e) >> 0x10) << 1;
    unaff_r7 = (int)((ulonglong)((longlong)unaff_r6 * -0x678e) >> 0x10) << 1;
    unaff_r4 = -0x4b3d;
    param_3 = (int)((ulonglong)((longlong)param_2 * -0x4b3d) >> 0x10) << 1;
    unaff_r5 = -0x79bc;
    unaff_r10 = unaff_r10 + 2;
    unaff_r11 = unaff_r11 + 2;
    param_7 = param_7 + 2;
  } while( true );
}


