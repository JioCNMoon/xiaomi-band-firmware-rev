// FUN_0c05ea52 @ 0xc05ea52  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c05ea52(void)

{
  undefined2 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int in_r3;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *unaff_r6;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined4 *puVar17;
  int *piVar18;
  int *unaff_r9;
  undefined4 *puVar19;
  int *piVar20;
  int *unaff_r10;
  int *unaff_r11;
  int iVar21;
  int iVar22;
  int iVar23;
  int *piVar24;
  undefined4 *in_stack_00000004;
  int iStack00000008;
  undefined4 *in_stack_0000000c;
  undefined4 *in_stack_00000010;
  int *piStack00000014;
  undefined4 *in_stack_00000018;
  int iStack0000001c;
  int *piStack00000020;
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
  
  piStack00000014 = unaff_r6;
  do {
    sVar2 = (short)*piStack00000014;
    sVar3 = (short)((uint)*piStack00000014 >> 0x10);
    iVar5 = (int)((uint6)((int6)*(int *)(in_r3 + -8) * (int6)sVar3 +
                         (int6)(int)((ulonglong)((longlong)*(int *)(in_r3 + -4) * (longlong)sVar2)
                                    >> 0x10) * 0x10000) >> 0x10);
    iVar4 = (int)((ulonglong)((longlong)*(int *)(in_r3 + -8) * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)*(int *)(in_r3 + -4) * (longlong)sVar3) >> 0x10);
    piVar20 = unaff_r11 + 2;
    piStack00000014 = (int *)((int)piStack00000014 + in_stack_00000050);
    sVar2 = (short)*in_stack_00000018;
    sVar3 = (short)((uint)*in_stack_00000018 >> 0x10);
    iVar12 = (int)((uint6)((int6)*unaff_r11 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar23 = (int)((ulonglong)((longlong)*unaff_r11 * (longlong)sVar2) >> 0x10) -
             (int)((ulonglong)((longlong)unaff_r11[1] * (longlong)sVar3) >> 0x10);
    piVar18 = unaff_r10 + 2;
    in_stack_00000018 = (undefined4 *)((int)in_stack_00000018 + in_stack_0000004c);
    iVar16 = unaff_r9[-1];
    sVar2 = (short)*in_stack_0000000c;
    sVar3 = (short)((uint)*in_stack_0000000c >> 0x10);
    iVar11 = (int)((uint6)((int6)*unaff_r10 * (int6)sVar3 +
                          (int6)(int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar2) >> 0x10)
                          * 0x10000) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)*unaff_r10 * (longlong)sVar2) >> 0x10) -
            (int)((ulonglong)((longlong)unaff_r10[1] * (longlong)sVar3) >> 0x10);
    in_stack_0000000c = (undefined4 *)((int)in_stack_0000000c + in_stack_00000048);
    iVar13 = iVar5 * 2 + iVar11 * 2;
    iVar21 = iVar4 * 2 + iVar6 * 2;
    iVar5 = iVar11 * 2 + iVar5 * -2;
    iVar7 = iVar6 * 2 + iVar4 * -2;
    iVar4 = (int)((ulonglong)((longlong)iVar5 * -0x79bc) >> 0x10);
    iVar8 = (int)((ulonglong)((longlong)iVar7 * -0x79bc) >> 0x10);
    sVar2 = (short)*in_stack_00000010;
    sVar3 = (short)((uint)*in_stack_00000010 >> 0x10);
    iVar6 = (int)((uint6)((int6)*(int *)((int)in_stack_00000004 + -8) * (int6)sVar3 +
                         (int6)(int)((ulonglong)
                                     ((longlong)*(int *)((int)in_stack_00000004 + -4) *
                                     (longlong)sVar2) >> 0x10) * 0x10000) >> 0x10);
    iVar9 = (int)((ulonglong)((longlong)*(int *)((int)in_stack_00000004 + -8) * (longlong)sVar2) >>
                 0x10) -
            (int)((ulonglong)((longlong)*(int *)((int)in_stack_00000004 + -4) * (longlong)sVar3) >>
                 0x10);
    iVar14 = iVar9 * 2 + iVar23 * 2;
    in_stack_00000010 = (undefined4 *)((int)in_stack_00000010 + in_stack_00000044);
    iVar15 = unaff_r9[-2];
    unaff_r9[-2] = iVar21 + iVar14 + iVar15;
    iVar22 = iVar6 * 2 + iVar12 * 2;
    iVar11 = iVar12 * 2 + iVar6 * -2;
    unaff_r9[-1] = iVar13 + iVar22 + iVar16;
    iVar9 = iVar23 * 2 + iVar9 * -2;
    iVar12 = (int)((ulonglong)((longlong)iVar21 * -0x678e) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)iVar14 * 0x278e) >> 0x10) * 2 + iVar15;
    iVar15 = iVar15 + (int)((ulonglong)((longlong)iVar21 * 0x278e) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar14 * -0x678e) >> 0x10) * 2;
    iVar14 = (int)((ulonglong)((longlong)iVar5 * -0x4b3d) >> 0x10) * 2 +
             (int)((ulonglong)((longlong)iVar11 * -0x79bc) >> 0x10) * 2;
    iVar5 = (int)((ulonglong)((longlong)iVar13 * -0x678e) >> 0x10) * 2 +
            (int)((ulonglong)((longlong)iVar22 * 0x278e) >> 0x10) * 2 + iVar16;
    iVar6 = (int)((ulonglong)((longlong)iVar7 * -0x4b3d) >> 0x10) * 2 +
            (int)((ulonglong)((longlong)iVar9 * -0x79bc) >> 0x10) * 2;
    unaff_r11[1] = iVar5 + iVar6;
    *unaff_r11 = iVar12 - iVar14;
    *(int *)((int)in_stack_00000004 + -4) = iVar5 - iVar6;
    iVar16 = iVar16 + (int)((ulonglong)((longlong)iVar13 * 0x278e) >> 0x10) * 2 +
                      (int)((ulonglong)((longlong)iVar22 * -0x678e) >> 0x10) * 2;
    iVar5 = (int)((ulonglong)((longlong)iVar11 * -0x4b3d) >> 0x10);
    iVar6 = (int)((ulonglong)((longlong)iVar9 * -0x4b3d) >> 0x10);
    *(int *)((int)in_stack_00000004 + -8) = iVar12 + iVar14;
    *unaff_r10 = iVar4 * 2 + iVar5 * -2 + iVar15;
    unaff_r10[1] = iVar6 * 2 + iVar8 * -2 + iVar16;
    *(int *)(in_r3 + -4) = iVar8 * 2 + iVar6 * -2 + iVar16;
    *(int *)(in_r3 + -8) = iVar5 * 2 + iVar4 * -2 + iVar15;
    iStack00000008 = in_r3;
    if (piVar20 == in_stack_00000040) {
      in_stack_00000054 = (int *)((int)in_stack_00000054 + in_stack_0000007c);
      in_stack_00000040 = (int *)((int)in_stack_00000040 + in_stack_0000007c);
      in_stack_00000058 = in_stack_00000058 + 1;
      if (in_stack_00000070 == in_stack_00000058) {
        do {
          iStack0000001c = in_stack_0000006c;
code_r0x0c05ec56:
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
            iStack0000001c = in_stack_0000006c;
            if (0 < iVar4) {
              iVar5 = 0;
              piVar18 = in_stack_00000080;
              do {
                iVar9 = *piVar18;
                iVar11 = piVar18[9];
                iVar7 = (int)((ulonglong)((longlong)(piVar18[0xf] - piVar18[0xe]) * 0x5a82) >> 0x10)
                ;
                iVar6 = (int)((ulonglong)((longlong)-(piVar18[0xf] + piVar18[0xe]) * 0x5a82) >> 0x10
                             );
                *piVar18 = iVar9 + piVar18[8];
                piVar18[9] = piVar18[1] - iVar11;
                piVar18[1] = piVar18[1] + iVar11;
                iVar12 = piVar18[0xc];
                iVar11 = (int)((ulonglong)((longlong)(piVar18[0xb] - piVar18[10]) * 0x5a82) >> 0x10)
                ;
                iVar8 = (int)((ulonglong)((longlong)(piVar18[10] + piVar18[0xb]) * 0x5a82) >> 0x10);
                piVar18[0xb] = piVar18[3] + iVar11 * -2;
                piVar18[3] = piVar18[3] + iVar11 * 2;
                iVar11 = piVar18[4];
                piVar18[8] = iVar9 - piVar18[8];
                piVar18[4] = iVar11 + piVar18[0xd];
                piVar18[0xc] = iVar11 - piVar18[0xd];
                piVar18[0xd] = piVar18[5] + iVar12;
                piVar18[0xe] = piVar18[6] + iVar7 * -2;
                piVar18[10] = piVar18[2] + iVar8 * -2;
                piVar18[2] = piVar18[2] + iVar8 * 2;
                piVar18[5] = piVar18[5] - iVar12;
                piVar18[6] = piVar18[6] + iVar7 * 2;
                piVar18[0xf] = piVar18[7] + iVar6 * -2;
                iVar5 = iVar5 + 1;
                piVar18[7] = piVar18[7] + iVar6 * 2;
                piVar18 = piVar18 + 0x10;
              } while (iVar4 != iVar5);
            }
            goto code_r0x0c05ec56;
          case 3:
            iVar4 = *in_stack_00000068;
            iVar5 = iVar4 << (in_stack_00000084 & 0xff);
            if (0 < iVar4) {
              piStack00000014 = in_stack_00000080;
              in_stack_00000018 = (undefined4 *)0x0;
              do {
                puVar19 = *(undefined4 **)(in_stack_0000005c + 0x34);
                in_stack_00000004 = (undefined4 *)iStack0000001c;
                piVar20 = piStack00000014 + iStack0000001c * 4;
                piVar10 = piStack00000014 + iStack0000001c * 2;
                puVar17 = puVar19;
                piVar24 = piStack00000014 + iStack0000001c * 2 + 1;
                piVar18 = piStack00000014;
                do {
                  sVar2 = (short)*puVar17;
                  sVar3 = (short)((uint)*puVar17 >> 0x10);
                  iVar8 = (int)((uint6)((int6)*piVar20 * (int6)sVar3 +
                                       (int6)(int)((ulonglong)
                                                   ((longlong)piVar20[1] * (longlong)sVar2) >> 0x10)
                                       * 0x10000) >> 0x10);
                  iVar11 = (int)((ulonglong)((longlong)*piVar20 * (longlong)sVar2) >> 0x10) -
                           (int)((ulonglong)((longlong)piVar20[1] * (longlong)sVar3) >> 0x10);
                  puVar17 = puVar17 + iVar5 * 2;
                  sVar2 = (short)*puVar19;
                  sVar3 = (short)((uint)*puVar19 >> 0x10);
                  iVar12 = (int)((uint6)((int6)*piVar10 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)
                                                    ((longlong)piVar10[1] * (longlong)sVar2) >> 0x10
                                                   ) * 0x10000) >> 0x10);
                  iVar6 = (int)((ulonglong)((longlong)*piVar10 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)piVar10[1] * (longlong)sVar3) >> 0x10);
                  iVar7 = iVar11 * 2 + iVar6 * 2;
                  piVar24[-1] = *piVar18 - (iVar7 >> 1);
                  iVar9 = iVar8 * 2 + iVar12 * 2;
                  piVar10[1] = piVar18[1] - (iVar9 >> 1);
                  puVar19 = puVar19 + iVar5;
                  iVar11 = (int)((ulonglong)((longlong)(iVar6 * 2 + iVar11 * -2) * -0x6eda) >> 0x10)
                  ;
                  iVar6 = (int)((ulonglong)((longlong)(iVar12 * 2 + iVar8 * -2) * -0x6eda) >> 0x10);
                  *piVar18 = *piVar18 + iVar7;
                  piVar18[1] = piVar18[1] + iVar9;
                  *piVar20 = piVar24[-1] + iVar6 * 2;
                  piVar20[1] = piVar10[1] + iVar11 * -2;
                  piVar24[-1] = piVar24[-1] + iVar6 * -2;
                  piVar10[1] = piVar10[1] + iVar11 * 2;
                  in_stack_00000004 = (undefined4 *)((int)in_stack_00000004 + -1);
                  piVar20 = piVar20 + 2;
                  piVar10 = piVar10 + 2;
                  piVar24 = piVar24 + 2;
                  piVar18 = piVar18 + 2;
                } while (in_stack_00000004 != (undefined4 *)0x0);
                piStack00000014 = piStack00000014 + in_stack_0000006c * 2;
                in_stack_00000018 = (undefined4 *)((int)in_stack_00000018 + 1);
              } while ((undefined4 *)iVar4 != in_stack_00000018);
            }
            break;
          case 4:
            iVar4 = *in_stack_00000068;
            if (iStack0000001c == 1) {
              if (0 < iVar4) {
                iVar5 = 0;
                piVar18 = in_stack_00000080;
                do {
                  iVar12 = piVar18[7];
                  iVar14 = piVar18[3];
                  iVar8 = *piVar18 - piVar18[4];
                  iVar13 = piVar18[2];
                  iVar9 = piVar18[6];
                  iVar11 = piVar18[4] + *piVar18;
                  iVar6 = piVar18[1] - piVar18[5];
                  iVar7 = piVar18[5] + piVar18[1];
                  piVar18[2] = (iVar8 - iVar12) + iVar14;
                  piVar18[7] = (iVar6 - iVar9) + iVar13;
                  iVar5 = iVar5 + 1;
                  *piVar18 = iVar11 + iVar13 + iVar9;
                  piVar18[6] = (iVar8 - iVar14) + iVar12;
                  piVar18[3] = (iVar6 - iVar13) + iVar9;
                  piVar18[4] = iVar11 - (iVar13 + iVar9);
                  piVar18[5] = iVar7 - (iVar14 + iVar12);
                  piVar18[1] = iVar7 + iVar14 + iVar12;
                  piVar18 = piVar18 + 8;
                } while (iVar4 != iVar5);
              }
            }
            else if ((0 < iVar4) &&
                    (iVar5 = iVar4 << (in_stack_00000084 & 0xff), 0 < iStack0000001c)) {
              iStack00000034 = 0;
              piStack00000030 = in_stack_00000080;
              piStack00000020 = in_stack_00000080 + iStack0000001c * 2;
              do {
                puVar17 = *(undefined4 **)(in_stack_0000005c + 0x34);
                piVar20 = piStack00000030 + 1;
                piVar18 = piStack00000030;
                in_stack_00000004 = puVar17;
                in_stack_0000000c = puVar17;
                do {
                  iVar12 = piVar18[1];
                  iVar6 = piVar18[iStack0000001c * 6];
                  iVar11 = (piVar18 + iStack0000001c * 6)[1];
                  sVar2 = (short)*in_stack_00000004;
                  sVar3 = (short)((uint)*in_stack_00000004 >> 0x10);
                  iVar14 = (int)((uint6)((int6)iVar6 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar11 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar7 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar11 * (longlong)sVar3) >> 0x10);
                  iVar15 = iVar7 * 2;
                  in_stack_00000004 = in_stack_00000004 + iVar5 * 3;
                  iVar11 = iVar14 * 2;
                  iVar6 = piVar18[iStack0000001c * 2];
                  iVar9 = (piVar18 + iStack0000001c * 2)[1];
                  sVar2 = (short)*in_stack_0000000c;
                  sVar3 = (short)((uint)*in_stack_0000000c >> 0x10);
                  iVar8 = (int)((uint6)((int6)iVar6 * (int6)sVar3 +
                                       (int6)(int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >>
                                                  0x10) * 0x10000) >> 0x10);
                  iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar9 * (longlong)sVar3) >> 0x10);
                  in_stack_0000000c = in_stack_0000000c + iVar5;
                  iVar22 = iVar11 + iVar8 * 2;
                  iVar9 = piVar18[iStack0000001c * 4];
                  iVar13 = (piVar18 + iStack0000001c * 4)[1];
                  sVar2 = (short)*puVar17;
                  sVar3 = (short)((uint)*puVar17 >> 0x10);
                  iVar21 = (int)((uint6)((int6)iVar9 * (int6)sVar3 +
                                        (int6)(int)((ulonglong)((longlong)iVar13 * (longlong)sVar2)
                                                   >> 0x10) * 0x10000) >> 0x10);
                  iVar9 = (int)((ulonglong)((longlong)iVar9 * (longlong)sVar2) >> 0x10) -
                          (int)((ulonglong)((longlong)iVar13 * (longlong)sVar3) >> 0x10);
                  puVar17 = puVar17 + iVar5 * 2;
                  iVar16 = iVar15 + iVar6 * 2;
                  iVar13 = piVar20[-1] + iVar9 * 2;
                  iVar9 = piVar20[-1] + iVar9 * -2;
                  piVar20[-1] = iVar13;
                  piVar18[1] = iVar12 + iVar21 * 2;
                  piVar18[iStack0000001c * 4] = iVar13 - iVar16;
                  piVar20[iStack0000001c * 4] = piVar18[1] - iVar22;
                  iVar12 = iVar12 + iVar21 * -2;
                  piVar20[-1] = piVar20[-1] + iVar16;
                  piVar18[1] = piVar18[1] + iVar22;
                  piVar18[iStack0000001c * 2] = iVar8 * 2 + iVar14 * -2 + iVar9;
                  piVar20[iStack0000001c * 2] = iVar15 + iVar12 + iVar6 * -2;
                  piVar18[iStack0000001c * 6] = iVar11 + iVar8 * -2 + iVar9;
                  piVar20[iStack0000001c * 6] = iVar12 + iVar6 * 2 + iVar7 * -2;
                  piVar18 = piVar18 + 2;
                  piVar20 = piVar20 + 2;
                } while (piVar18 != piStack00000020);
                piStack00000030 = piStack00000030 + in_stack_0000006c * 2;
                piStack00000020 = piStack00000020 + in_stack_0000006c * 2;
                iStack00000034 = iStack00000034 + 1;
              } while (iVar4 != iStack00000034);
            }
            break;
          case 5:
            in_stack_00000070 = *in_stack_00000068;
            in_stack_00000074 = *(undefined4 **)(in_stack_0000005c + 0x34);
            in_stack_00000044 = in_stack_00000070 << (in_stack_00000084 & 0xff);
            if ((in_stack_00000070 < 1) ||
               (in_stack_00000078 = iStack0000001c << 3, iStack0000001c < 1)) break;
            in_stack_00000040 = in_stack_00000080 + iStack0000001c * 4;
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
      piVar18 = (int *)((int)in_stack_00000054 + in_stack_00000078 * 2);
      piVar20 = (int *)(in_stack_00000078 + (int)in_stack_00000054);
      in_stack_00000010 = in_stack_00000074;
      piStack00000014 = in_stack_00000074;
      in_stack_00000018 = in_stack_00000074;
      in_stack_0000000c = in_stack_00000074;
      in_stack_00000004 = (undefined4 *)((int)piVar18 + in_stack_00000078 * 2);
      iStack00000008 = in_stack_00000078 + (int)piVar18;
      unaff_r9 = in_stack_00000054;
    }
    unaff_r9 = unaff_r9 + 2;
    in_r3 = iStack00000008 + 8;
    in_stack_00000004 = (undefined4 *)((int)in_stack_00000004 + 8);
    unaff_r10 = piVar18;
    unaff_r11 = piVar20;
  } while( true );
}


