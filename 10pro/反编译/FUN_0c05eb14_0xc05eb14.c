// FUN_0c05eb14 @ 0xc05eb14  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c05eb14(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 *param_6,int *param_7,undefined4 *param_8,undefined4 *param_9,
                 int *param_10,undefined4 *param_11,undefined4 param_12,undefined4 param_13,
                 int param_14,int param_15,undefined4 param_16,int *param_17)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int unaff_r6;
  int iVar13;
  int unaff_r7;
  int iVar14;
  int unaff_r8;
  undefined4 *puVar15;
  int iVar16;
  int *unaff_r9;
  undefined4 *puVar17;
  int iVar18;
  int *unaff_r10;
  int *unaff_r11;
  int iVar19;
  int in_r12;
  int iVar20;
  int iVar21;
  int in_lr;
  int *piVar22;
  int *piVar23;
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
    sVar2 = (short)*param_9;
    sVar3 = (short)((uint)*param_9 >> 0x10);
    iVar5 = (int)((uint6)((int6)*(int *)((int)param_6 + -8) * (int6)sVar3 +
                         (int6)(int)((ulonglong)
                                     ((longlong)*(int *)((int)param_6 + -4) * (longlong)sVar2) >>
                                    0x10) * 0x10000) >> 0x10);
    iVar7 = (int)((ulonglong)((longlong)*(int *)((int)param_6 + -8) * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)*(int *)((int)param_6 + -4) * (longlong)sVar3) >> 0x10);
    iVar13 = iVar7 * 2 + in_lr * 2;
    param_9 = (undefined4 *)((int)param_9 + in_stack_00000044);
    iVar14 = unaff_r9[-2];
    unaff_r9[-2] = in_r12 + iVar13 + iVar14;
    iVar20 = iVar5 * 2 + param_14 * 2;
    iVar6 = param_14 * 2 + iVar5 * -2;
    unaff_r9[-1] = unaff_r6 + iVar20 + unaff_r8;
    iVar7 = in_lr * 2 + iVar7 * -2;
    iVar10 = param_15 + (int)((ulonglong)((longlong)iVar13 * 0x278e) >> 0x10) * 2 + iVar14;
    iVar14 = iVar14 + (int)((ulonglong)((longlong)in_r12 * 0x278e) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar13 * -0x678e) >> 0x10) * 2;
    iVar13 = (int)param_17 + (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10) * 2;
    iVar5 = unaff_r7 + (int)((ulonglong)((longlong)iVar20 * 0x278e) >> 0x10) * 2 + unaff_r8;
    param_2 = param_2 + (int)((ulonglong)((longlong)iVar7 * -0x79bc) >> 0x10) * 2;
    unaff_r11[-1] = iVar5 + param_2;
    unaff_r11[-2] = iVar10 - iVar13;
    *(int *)((int)param_6 + -4) = iVar5 - param_2;
    iVar20 = unaff_r8 +
             (int)((ulonglong)((longlong)unaff_r6 * 0x278e) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)iVar20 * -0x678e) >> 0x10) * 2;
    iVar5 = (int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)iVar7 * -0x4b3d) >> 0x10);
    *(int *)((int)param_6 + -8) = iVar10 + iVar13;
    unaff_r10[-2] = param_1 * 2 + iVar5 * -2 + iVar14;
    unaff_r10[-1] = iVar6 * 2 + param_4 * -2 + iVar20;
    param_7[-1] = param_4 * 2 + iVar6 * -2 + iVar20;
    param_7[-2] = iVar5 * 2 + param_1 * -2 + iVar14;
    piVar23 = unaff_r9;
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
          iVar5 = in_stack_00000064 + -4;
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
          in_stack_00000064 = iVar5;
          switch(*puVar1) {
          case 2:
            iVar5 = *in_stack_00000068;
            param_12 = in_stack_0000006c;
            if (0 < iVar5) {
              iVar6 = 0;
              piVar23 = in_stack_00000080;
              do {
                iVar20 = *piVar23;
                iVar10 = piVar23[9];
                iVar13 = (int)((ulonglong)((longlong)(piVar23[0xf] - piVar23[0xe]) * 0x5a82) >> 0x10
                              );
                iVar7 = (int)((ulonglong)((longlong)-(piVar23[0xf] + piVar23[0xe]) * 0x5a82) >> 0x10
                             );
                *piVar23 = iVar20 + piVar23[8];
                piVar23[9] = piVar23[1] - iVar10;
                piVar23[1] = piVar23[1] + iVar10;
                iVar9 = piVar23[0xc];
                iVar10 = (int)((ulonglong)((longlong)(piVar23[0xb] - piVar23[10]) * 0x5a82) >> 0x10)
                ;
                iVar14 = (int)((ulonglong)((longlong)(piVar23[10] + piVar23[0xb]) * 0x5a82) >> 0x10)
                ;
                piVar23[0xb] = piVar23[3] + iVar10 * -2;
                piVar23[3] = piVar23[3] + iVar10 * 2;
                iVar10 = piVar23[4];
                piVar23[8] = iVar20 - piVar23[8];
                piVar23[4] = iVar10 + piVar23[0xd];
                piVar23[0xc] = iVar10 - piVar23[0xd];
                piVar23[0xd] = piVar23[5] + iVar9;
                piVar23[0xe] = piVar23[6] + iVar13 * -2;
                piVar23[10] = piVar23[2] + iVar14 * -2;
                piVar23[2] = piVar23[2] + iVar14 * 2;
                piVar23[5] = piVar23[5] - iVar9;
                piVar23[6] = piVar23[6] + iVar13 * 2;
                piVar23[0xf] = piVar23[7] + iVar7 * -2;
                iVar6 = iVar6 + 1;
                piVar23[7] = piVar23[7] + iVar7 * 2;
                piVar23 = piVar23 + 0x10;
              } while (iVar5 != iVar6);
            }
            goto code_r0x0c05ec56;
          case 3:
            iVar5 = *in_stack_00000068;
            iVar6 = iVar5 << (in_stack_00000084 & 0xff);
            if (0 < iVar5) {
              param_10 = in_stack_00000080;
              param_11 = (undefined4 *)0x0;
              do {
                puVar17 = *(undefined4 **)(in_stack_0000005c + 0x34);
                param_6 = (undefined4 *)param_12;
                piVar4 = param_10 + param_12 * 4;
                piVar8 = param_10 + param_12 * 2;
                puVar15 = puVar17;
                piVar22 = param_10 + param_12 * 2 + 1;
                piVar23 = param_10;
                do {
                  sVar2 = (short)*puVar15;
                  sVar3 = (short)((uint)*puVar15 >> 0x10);
                  iVar14 = (int)((uint6)((int6)*piVar4 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar4[1] * (longlong)sVar2) >> 0x10)
                                        * 0x10000) >> 0x10);
                  iVar10 = (int)((ulonglong)((longlong)*piVar4 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)piVar4[1] * (longlong)sVar3) >> 0x10);
                  puVar15 = puVar15 + iVar6 * 2;
                  sVar2 = (short)*puVar17;
                  sVar3 = (short)((uint)*puVar17 >> 0x10);
                  iVar9 = (int)((uint6)((int6)*piVar8 * (int6)sVar3 +
                                       (int6)(int)((ulonglong)
                                                   ((longlong)piVar8[1] * (longlong)sVar2) >> 0x10)
                                       * 0x10000) >> 0x10);
                  iVar7 = (int)((ulonglong)((longlong)*piVar8 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)piVar8[1] * (longlong)sVar3) >> 0x10);
                  iVar13 = iVar10 * 2 + iVar7 * 2;
                  piVar22[-1] = *piVar23 - (iVar13 >> 1);
                  iVar20 = iVar14 * 2 + iVar9 * 2;
                  piVar8[1] = piVar23[1] - (iVar20 >> 1);
                  puVar17 = puVar17 + iVar6;
                  iVar10 = (int)((ulonglong)((longlong)(iVar7 * 2 + iVar10 * -2) * -0x6eda) >> 0x10)
                  ;
                  iVar7 = (int)((ulonglong)((longlong)(iVar9 * 2 + iVar14 * -2) * -0x6eda) >> 0x10);
                  *piVar23 = *piVar23 + iVar13;
                  piVar23[1] = piVar23[1] + iVar20;
                  *piVar4 = piVar22[-1] + iVar7 * 2;
                  piVar4[1] = piVar8[1] + iVar10 * -2;
                  piVar22[-1] = piVar22[-1] + iVar7 * -2;
                  piVar8[1] = piVar8[1] + iVar10 * 2;
                  param_6 = (undefined4 *)((int)param_6 + -1);
                  piVar4 = piVar4 + 2;
                  piVar8 = piVar8 + 2;
                  piVar22 = piVar22 + 2;
                  piVar23 = piVar23 + 2;
                } while (param_6 != (undefined4 *)0x0);
                param_10 = param_10 + in_stack_0000006c * 2;
                param_11 = (undefined4 *)((int)param_11 + 1);
              } while ((undefined4 *)iVar5 != param_11);
            }
            break;
          case 4:
            iVar5 = *in_stack_00000068;
            if (param_12 == 1) {
              if (0 < iVar5) {
                iVar6 = 0;
                piVar23 = in_stack_00000080;
                do {
                  iVar9 = piVar23[7];
                  iVar11 = piVar23[3];
                  iVar14 = *piVar23 - piVar23[4];
                  iVar19 = piVar23[2];
                  iVar20 = piVar23[6];
                  iVar10 = piVar23[4] + *piVar23;
                  iVar7 = piVar23[1] - piVar23[5];
                  iVar13 = piVar23[5] + piVar23[1];
                  piVar23[2] = (iVar14 - iVar9) + iVar11;
                  piVar23[7] = (iVar7 - iVar20) + iVar19;
                  iVar6 = iVar6 + 1;
                  *piVar23 = iVar10 + iVar19 + iVar20;
                  piVar23[6] = (iVar14 - iVar11) + iVar9;
                  piVar23[3] = (iVar7 - iVar19) + iVar20;
                  piVar23[4] = iVar10 - (iVar19 + iVar20);
                  piVar23[5] = iVar13 - (iVar11 + iVar9);
                  piVar23[1] = iVar13 + iVar11 + iVar9;
                  piVar23 = piVar23 + 8;
                } while (iVar5 != iVar6);
              }
            }
            else if ((0 < iVar5) && (iVar6 = iVar5 << (in_stack_00000084 & 0xff), 0 < param_12)) {
              iStack00000034 = 0;
              param_17 = in_stack_00000080;
              param_13 = in_stack_00000080 + param_12 * 2;
              do {
                puVar15 = *(undefined4 **)(in_stack_0000005c + 0x34);
                piVar4 = param_17 + 1;
                piVar23 = param_17;
                param_6 = puVar15;
                param_8 = puVar15;
                do {
                  iVar9 = piVar23[1];
                  iVar7 = piVar23[param_12 * 6];
                  iVar10 = (piVar23 + param_12 * 6)[1];
                  sVar2 = (short)*param_6;
                  sVar3 = (short)((uint)*param_6 >> 0x10);
                  iVar11 = (int)((uint6)((int6)iVar7 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar10 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar13 = (int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar10 * (longlong)sVar3) >> 0x10);
                  iVar12 = iVar13 * 2;
                  param_6 = param_6 + iVar6 * 3;
                  iVar10 = iVar11 * 2;
                  iVar7 = piVar23[param_12 * 2];
                  iVar20 = (piVar23 + param_12 * 2)[1];
                  sVar2 = (short)*param_8;
                  sVar3 = (short)((uint)*param_8 >> 0x10);
                  iVar14 = (int)((uint6)((int6)iVar7 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar20 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar7 = (int)((ulonglong)((longlong)iVar7 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar20 * (longlong)sVar3) >> 0x10);
                  param_8 = param_8 + iVar6;
                  iVar21 = iVar10 + iVar14 * 2;
                  iVar20 = piVar23[param_12 * 4];
                  iVar19 = (piVar23 + param_12 * 4)[1];
                  sVar2 = (short)*puVar15;
                  sVar3 = (short)((uint)*puVar15 >> 0x10);
                  iVar18 = (int)((uint6)((int6)iVar20 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar19 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar20 = (int)((ulonglong)((longlong)iVar20 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)iVar19 * (longlong)sVar3) >> 0x10);
                  puVar15 = puVar15 + iVar6 * 2;
                  iVar16 = iVar12 + iVar7 * 2;
                  iVar19 = piVar4[-1] + iVar20 * 2;
                  iVar20 = piVar4[-1] + iVar20 * -2;
                  piVar4[-1] = iVar19;
                  piVar23[1] = iVar9 + iVar18 * 2;
                  piVar23[param_12 * 4] = iVar19 - iVar16;
                  piVar4[param_12 * 4] = piVar23[1] - iVar21;
                  iVar9 = iVar9 + iVar18 * -2;
                  piVar4[-1] = piVar4[-1] + iVar16;
                  piVar23[1] = piVar23[1] + iVar21;
                  piVar23[param_12 * 2] = iVar14 * 2 + iVar11 * -2 + iVar20;
                  piVar4[param_12 * 2] = iVar12 + iVar9 + iVar7 * -2;
                  piVar23[param_12 * 6] = iVar10 + iVar14 * -2 + iVar20;
                  piVar4[param_12 * 6] = iVar9 + iVar7 * 2 + iVar13 * -2;
                  piVar23 = piVar23 + 2;
                  piVar4 = piVar4 + 2;
                } while (piVar23 != param_13);
                param_17 = param_17 + in_stack_0000006c * 2;
                param_13 = param_13 + in_stack_0000006c * 2;
                iStack00000034 = iStack00000034 + 1;
              } while (iVar5 != iStack00000034);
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
      piVar23 = in_stack_00000054;
    }
    unaff_r9 = piVar23 + 2;
    param_6 = (undefined4 *)((int)param_6 + 8);
    sVar2 = (short)*param_10;
    sVar3 = (short)((uint)*param_10 >> 0x10);
    iVar6 = (int)((uint6)((int6)*param_7 * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)param_7[1] * (longlong)sVar2) >> 0x10) *
                         0x10000) >> 0x10);
    iVar5 = (int)((ulonglong)((longlong)*param_7 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)param_7[1] * (longlong)sVar3) >> 0x10);
    param_10 = (int *)((int)param_10 + in_stack_00000050);
    sVar2 = (short)*param_11;
    sVar3 = (short)((uint)*param_11 >> 0x10);
    param_14 = (int)((uint6)((int6)*unaff_r11 * (int6)sVar3 +
                            (int6)(int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar2) >>
                                       0x10) * 0x10000) >> 0x10);
    in_lr = (int)((ulonglong)((longlong)*unaff_r11 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar3) >> 0x10);
    param_11 = (undefined4 *)((int)param_11 + in_stack_0000004c);
    unaff_r8 = piVar23[1];
    sVar2 = (short)*param_8;
    sVar3 = (short)((uint)*param_8 >> 0x10);
    iVar10 = (int)((uint6)((int6)*unaff_r10 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar7 = (int)((ulonglong)((longlong)*unaff_r10 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar3) >> 0x10);
    param_8 = (undefined4 *)((int)param_8 + in_stack_00000048);
    unaff_r6 = iVar6 * 2 + iVar10 * 2;
    in_r12 = iVar5 * 2 + iVar7 * 2;
    iVar6 = iVar10 * 2 + iVar6 * -2;
    param_15 = (int)((ulonglong)((longlong)in_r12 * -0x678e) >> 0x10) << 1;
    unaff_r7 = (int)((ulonglong)((longlong)unaff_r6 * -0x678e) >> 0x10) << 1;
    param_17 = (int *)((int)((ulonglong)((longlong)iVar6 * -0x4b3d) >> 0x10) << 1);
    iVar5 = iVar7 * 2 + iVar5 * -2;
    param_1 = (int)((ulonglong)((longlong)iVar6 * -0x79bc) >> 0x10);
    param_4 = (int)((ulonglong)((longlong)iVar5 * -0x79bc) >> 0x10);
    param_2 = (int)((ulonglong)((longlong)iVar5 * -0x4b3d) >> 0x10) << 1;
    unaff_r10 = unaff_r10 + 2;
    unaff_r11 = unaff_r11 + 2;
    param_7 = param_7 + 2;
  } while( true );
}


