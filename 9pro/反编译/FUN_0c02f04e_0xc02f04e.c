// FUN_0c02f04e @ 0xc02f04e  (thumb)

/* WARNING: Possible PIC construction at 0x0c02f766: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c02f76a) */

void FUN_0c02f04e(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  short sVar1;
  longlong lVar2;
  short sVar3;
  uint uVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined2 uVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  short *psVar23;
  int unaff_r6;
  char cVar24;
  int iVar25;
  int *piVar26;
  short sVar27;
  int iVar28;
  int *unaff_r10;
  short *unaff_r11;
  int *piVar29;
  short *psVar30;
  int iVar31;
  int in_lr;
  char in_NG;
  undefined1 in_ZR;
  char in_OV;
  bool bVar32;
  int iStack0000000c;
  int *in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  int *piStack00000020;
  int *in_stack_00000024;
  short sStack00000028;
  int iStack0000002c;
  int in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000038;
  int in_stack_0000003c;
  int in_stack_00000040;
  short *in_stack_00000044;
  int in_stack_00000048;
  short *in_stack_0000004c;
  short *in_stack_00000050;
  int *in_stack_00000054;
  int in_stack_00000058;
  int *piStack0000005c;
  int in_stack_00000060;
  int *in_stack_00000064;
  int in_stack_00000068;
  int iStack0000006c;
  int in_stack_00000078;
  int *in_stack_0000007c;
  uint in_stack_00000084;
  int in_stack_00000088;
  int in_stack_0000008c;
  int *in_stack_00000090;
  int in_stack_00000094;
  int in_stack_00000098;
  undefined1 *in_stack_0000009c;
  int in_stack_000000a0;
  int in_stack_000000a4;
  int *in_stack_000000a8;
  int in_stack_000000ac;
  int in_stack_000000b0;
  int in_stack_000000b4;
  undefined2 *in_stack_000000b8;
  int in_stack_000000bc;
  short sStack000000c0;
  short sStack000000c4;
  int iStack000000c8;
  int in_stack_000000cc;
  uint in_stack_000000d0;
  int *in_stack_000000d4;
  uint in_stack_000000d8;
  int in_stack_000000dc;
  uint in_stack_000000e4;
  short *in_stack_000000ec;
  int in_stack_000000f4;
  int in_stack_000000f8;
  int in_stack_000000fc;
  int in_stack_00000100;
  int *in_stack_00000104;
  int in_stack_00000108;
  int *in_stack_0000010c;
  int in_stack_00000110;
  int in_stack_00000114;
  int *in_stack_00000118;
  int in_stack_0000011c;
  int *in_stack_00000120;
  undefined4 *in_stack_00000124;
  undefined4 *in_stack_00000128;
  int in_stack_0000012c;
  uint uStack00000130;
  uint in_stack_0000013c;
  uint in_stack_00000140;
  int in_stack_00000144;
  short in_stack_00000148;
  short in_stack_0000014c;
  
  do {
    *(int *)(param_2 + 0xec) = param_4 + 1;
    if (!(bool)in_ZR && in_NG == in_OV) {
      iVar22 = 0;
      piVar5 = in_stack_00000024 + in_stack_00000060;
      piVar21 = in_stack_00000024;
      piVar10 = in_stack_00000064;
      do {
        iVar22 = iVar22 + 1;
        piVar21[0x140] = piVar10[3];
        piVar21[0x141] = piVar10[4];
        iVar11 = piVar10[2];
        piVar21[in_stack_00000088] = iVar11;
        piVar5[0xb0] = iVar11;
        piVar5[0x88] = *piVar10;
        piVar5[0xd8] = piVar10[6] << 1;
        piVar5[0x100] = piVar10[5];
        iVar11 = piVar21[0x142] + ((*piVar10 >> 9) + 1 >> 1);
        piVar21[0x142] = iVar11;
        piVar5[0x60] = iVar11;
        piVar5 = piVar5 + 0x145;
        piVar21[0x144] = piVar10[1];
        piVar21 = piVar21 + 0x145;
        piVar10 = piVar10 + 0xe;
      } while (unaff_r6 != iVar22);
    }
    *(int *)(in_stack_00000098 + (int)unaff_r10) = in_stack_000000b4;
    in_stack_00000018 = in_stack_00000018 + 1;
    in_stack_00000054 = in_stack_00000054 + 1;
    iVar22 = in_stack_00000088 + -0xf;
    in_stack_00000088 = in_stack_00000088 + 1;
    sVar1 = (short)in_stack_0000001c;
    psVar30 = in_stack_000000ec;
    if (iVar22 < (int)in_stack_000000d8) {
      if (in_stack_000000a0 != 2) goto LAB_0c02eb7a;
FUN_0c02f102:
      piVar21 = in_stack_000000d4 + 1;
      iStack0000002c =
           (int)((uint6)((int6)in_stack_000000d4[-4] * (int6)in_stack_000000ec[4] +
                        (int6)(int)((uint6)((int6)in_stack_000000d4[-3] * (int6)in_stack_000000ec[3]
                                           + (int6)(int)((uint6)((int6)in_stack_000000d4[-2] *
                                                                 (int6)in_stack_000000ec[2] +
                                                                (int6)(int)((uint6)((int6)
                                                  in_stack_000000d4[-1] * (int6)in_stack_000000ec[1]
                                                  + (int6)(int)((uint6)((int6)*in_stack_000000d4 *
                                                                        (int6)*in_stack_000000ec +
                                                                       (int6)in_stack_000000a0 *
                                                                       0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                        0x10000) >> 0x10) << 1;
      in_stack_000000d4 = piVar21;
      if (0 < in_stack_000000ac) goto LAB_0c02eb8c;
LAB_0c02f142:
      piStack0000005c = (int *)0x0;
    }
    else {
      do {
        do {
          in_stack_000000ec = psVar30;
          if (0 < in_stack_00000058) {
            iVar22 = 0;
            in_lr = in_stack_000000d8 * 4;
            piVar21 = in_stack_00000024;
            do {
              piVar5 = piVar21 + in_stack_000000d8;
              piVar9 = piVar5 + 0x10;
              piVar10 = piVar21;
              do {
                iVar13 = *piVar5;
                iVar31 = piVar5[1];
                iVar11 = piVar5[2];
                iVar18 = piVar5[3];
                piVar5 = piVar5 + 4;
                *piVar10 = iVar13;
                piVar10[1] = iVar31;
                piVar10[2] = iVar11;
                piVar10[3] = iVar18;
                piVar10 = piVar10 + 4;
              } while (piVar5 != piVar9);
              iVar22 = iVar22 + 1;
              piVar21 = piVar21 + 0x145;
            } while (in_stack_00000058 != iVar22);
          }
          in_stack_0000004c = in_stack_0000004c + 0x18;
          in_stack_00000030 = in_stack_00000030 + 0x18;
          psVar30 = in_stack_000000ec + 5;
          in_stack_000000e4 = in_stack_000000e4 + 1;
          in_stack_00000104 = in_stack_00000104 + 1;
          iVar22 = *(int *)(in_stack_000000cc + 0x1e8);
          in_stack_00000110 = in_stack_00000110 + iVar22 * 2;
          in_stack_000000dc = in_stack_000000dc + iVar22;
          in_stack_00000100 = in_stack_00000100 + iVar22 * 2;
          if (*(int *)(in_stack_000000cc + 0x1e0) <= (int)in_stack_000000e4) {
            in_stack_00000060 = in_stack_00000060 + in_stack_00000084;
            iVar22 = in_stack_00000024[0x144];
            if (1 < *(int *)(in_stack_000000cc + 0x210)) {
              iVar11 = 0;
              iVar18 = 1;
              piVar21 = in_stack_00000024;
              do {
                iVar31 = piVar21[0x289];
                piVar21 = piVar21 + 0x145;
                if (iVar31 < iVar22) {
                  iVar11 = iVar18;
                }
                iVar18 = iVar18 + 1;
                if (iVar31 < iVar22) {
                  iVar22 = iVar31;
                }
              } while (*(int *)(in_stack_000000cc + 0x210) != iVar18);
              in_stack_00000024 = in_stack_00000024 + iVar11 * 0x145;
            }
            *(char *)(in_stack_000000fc + 0x22) = (char)in_stack_00000024[0x143];
            iVar22 = *(int *)(in_stack_00000108 +
                             (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4) >> 6;
            if (0 < (int)in_stack_00000084) {
              puVar6 = (undefined2 *)(in_stack_00000100 + ~(in_stack_00000084 << 1 ^ 1));
              puVar7 = (undefined1 *)(in_stack_000000dc + ~in_stack_00000084);
              uVar8 = 0;
              do {
                in_stack_00000060 = (in_stack_00000060 + -1) % 0x28;
                if (in_stack_00000060 < 0) {
                  in_stack_00000060 = in_stack_00000060 + 0x28;
                }
                puVar7 = puVar7 + 1;
                *puVar7 = (char)((in_stack_00000024[in_stack_00000060 + 0x88] >> 9) + 1 >> 1);
                iVar11 = in_stack_00000024[in_stack_00000060 + 0xb0];
                if (((int)(((uint)((longlong)iVar11 * (longlong)iVar22) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar11 * (longlong)iVar22) >> 0x20) * 0x10000)
                    >> 7) + 1 < 0x10000) {
                  iVar18 = (int)(((uint)((longlong)iVar11 * (longlong)iVar22) >> 0x10) +
                                (int)((ulonglong)((longlong)iVar11 * (longlong)iVar22) >> 0x20) *
                                0x10000) >> 7;
                  if (iVar18 + 0x10001 < 0 == SCARRY4(iVar18 + 1,0x10000)) {
                    uVar15 = (undefined2)
                             ((uint)((((int)(((uint)((longlong)iVar11 * (longlong)iVar22) >> 0x10) +
                                            (int)((ulonglong)((longlong)iVar11 * (longlong)iVar22)
                                                 >> 0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
                  }
                  else {
                    uVar15 = 0x8000;
                  }
                }
                else {
                  uVar15 = 0x7fff;
                }
                puVar6 = puVar6 + 1;
                *puVar6 = uVar15;
                iVar11 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar8;
                uVar8 = uVar8 + 1;
                *(int *)(in_stack_000000a4 + (iVar11 + 0x140) * 4) =
                     in_stack_00000024[in_stack_00000060 + 0x100];
              } while (in_stack_00000084 != uVar8);
            }
            piVar10 = in_stack_00000024 + *(int *)(in_stack_000000cc + 0x1e8);
            piVar21 = piVar10 + 0x10;
            do {
              iVar31 = *piVar10;
              iVar18 = piVar10[1];
              iVar11 = piVar10[2];
              iVar22 = piVar10[3];
              piVar10 = piVar10 + 4;
              *in_stack_00000118 = iVar31;
              in_stack_00000118[1] = iVar18;
              in_stack_00000118[2] = iVar11;
              in_stack_00000118[3] = iVar22;
              in_stack_00000118 = in_stack_00000118 + 4;
            } while (piVar10 != piVar21);
            func_0x0c034bec();
            *(int *)(in_stack_00000094 + 0xe0) = in_stack_00000024[0x140];
            *(int *)(in_stack_00000094 + 0xe4) = in_stack_00000024[0x141];
            *(undefined4 *)(in_stack_00000094 + 0xe8) =
                 *(undefined4 *)
                  (in_stack_00000114 + (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4);
            (*(code *)0x2767f9)(in_stack_000000a4,
                                in_stack_000000a4 + *(int *)(in_stack_000000cc + 0x1e4) * 2,
                                *(int *)(in_stack_000000cc + 0x1ec) << 1);
            return;
          }
          in_stack_00000120 = in_stack_00000120 + 1;
          iVar22 = *in_stack_00000120;
          *(undefined4 *)(in_stack_00000094 + 0xfc) = 0;
          uVar8 = iVar22 >> 2;
          in_stack_000000d0 = (iVar22 >> 1) << 0x10 | uVar8;
          cVar24 = *(char *)(in_stack_000000fc + 0x1d);
          unaff_r11 = (short *)(in_stack_00000144 +
                               (in_stack_00000140 | (int)in_stack_000000e4 >> 1) * 0x20);
          if (cVar24 == '\x02') {
            in_stack_000000ac = *in_stack_00000104;
            if ((in_stack_0000013c & in_stack_000000e4) == 0) {
              if (in_stack_000000e4 == 2) {
                iVar22 = *(int *)(in_stack_000000cc + 0x210);
                iVar18 = in_stack_00000024[0x144];
                iVar11 = 0;
                if (iVar22 < 2) {
                  piVar21 = in_stack_00000024;
                  if (iVar22 == 1) goto LAB_0c02f818;
                }
                else {
                  iVar31 = 1;
                  piVar21 = in_stack_00000024;
                  do {
                    iVar13 = piVar21[0x289];
                    piVar21 = piVar21 + 0x145;
                    if (iVar13 < iVar18) {
                      iVar11 = iVar31;
                    }
                    iVar31 = iVar31 + 1;
                    if (iVar13 < iVar18) {
                      iVar18 = iVar13;
                    }
                  } while (iVar31 != iVar22);
LAB_0c02f818:
                  iVar18 = 0;
                  piVar21 = in_stack_00000024;
                  do {
                    while (iVar18 == iVar11) {
                      iVar18 = iVar18 + 1;
                      piVar21 = piVar21 + 0x145;
                      if (iVar22 <= iVar18) goto LAB_0c02f84c;
                    }
                    iVar18 = iVar18 + 1;
                    piVar21[0x144] = piVar21[0x144] + 0x7ffffff;
                    piVar21 = piVar21 + 0x145;
                    iVar22 = *(int *)(in_stack_000000cc + 0x210);
                  } while (iVar18 < iVar22);
LAB_0c02f84c:
                  piVar21 = in_stack_00000024 + iVar11 * 0x145;
                }
                iVar22 = in_stack_00000060 + in_stack_00000084;
                if (0 < (int)in_stack_00000084) {
                  uVar4 = 0;
                  puVar6 = (undefined2 *)(in_stack_00000100 + in_stack_0000012c);
                  puVar7 = (undefined1 *)(~in_stack_00000084 + in_stack_000000dc);
                  do {
                    iVar22 = (iVar22 + -1) % 0x28;
                    if (iVar22 < 0) {
                      iVar22 = iVar22 + 0x28;
                    }
                    puVar7 = puVar7 + 1;
                    *puVar7 = (char)((piVar21[iVar22 + 0x88] >> 9) + 1 >> 1);
                    iVar11 = piVar21[iVar22 + 0xb0];
                    iVar18 = *(int *)(in_stack_00000108 + 4);
                    unaff_r10 = (int *)((ulonglong)((longlong)iVar11 * (longlong)iVar18) >> 0x20);
                    if (((int)(((uint)((longlong)iVar11 * (longlong)iVar18) >> 0x10) +
                              (int)unaff_r10 * 0x10000) >> 0xd) + 1 < 0x10000) {
                      unaff_r10 = (int *)((ulonglong)((longlong)iVar11 * (longlong)iVar18) >> 0x20);
                      iVar31 = (int)(((uint)((longlong)iVar11 * (longlong)iVar18) >> 0x10) +
                                    (int)unaff_r10 * 0x10000) >> 0xd;
                      if (iVar31 + 0x10001 < 0 == SCARRY4(iVar31 + 1,0x10000)) {
                        unaff_r10 = (int *)((ulonglong)((longlong)iVar11 * (longlong)iVar18) >> 0x20
                                           );
                        uVar15 = (undefined2)
                                 ((uint)((((int)(((uint)((longlong)iVar11 * (longlong)iVar18) >>
                                                 0x10) + (int)unaff_r10 * 0x10000) >> 0xd) + 1) *
                                        0x8000) >> 0x10);
                      }
                      else {
                        uVar15 = 0x8000;
                      }
                    }
                    else {
                      uVar15 = 0x7fff;
                    }
                    puVar6 = puVar6 + 1;
                    *puVar6 = uVar15;
                    iVar11 = (*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + uVar4;
                    uVar4 = uVar4 + 1;
                    *(int *)(in_stack_000000a4 + (iVar11 + 0x140) * 4) = piVar21[iVar22 + 0x100];
                  } while (in_stack_00000084 != uVar4);
                }
                in_stack_000000f8 = 1;
                iStack000000c8 = 0;
              }
              else {
                iStack000000c8 = in_stack_000000f8;
                in_stack_000000f8 = in_stack_000000f8 + 1;
              }
              iVar22 = ((*(int *)(in_stack_000000cc + 0x1ec) - in_stack_000000ac) -
                       *(int *)(in_stack_000000cc + 0x21c)) + -2;
              in_lr = 0xc02f6c9;
              sensor_prox(in_stack_0000011c + iVar22 * 2,
                          in_stack_000000a4 +
                          (*(int *)(in_stack_000000cc + 0x1e8) * in_stack_000000e4 + iVar22) * 2,
                          unaff_r11,*(int *)(in_stack_000000cc + 0x1ec) - iVar22);
              uVar14 = *(undefined4 *)(in_stack_000000cc + 0x1ec);
              *(undefined4 *)(in_stack_00000094 + 0xfc) = 1;
              *(undefined4 *)(in_stack_00000094 + 0xec) = uVar14;
              cVar24 = *(char *)(in_stack_000000fc + 0x1d);
              iVar22 = *in_stack_00000104;
            }
            else {
              iStack000000c8 = in_stack_000000f8;
              in_stack_000000f8 = in_stack_000000f8 + 1;
              iVar22 = in_stack_000000ac;
            }
          }
          else {
            iStack000000c8 = in_stack_000000f8;
            in_stack_000000f8 = in_stack_000000f8 + 1;
            iVar22 = *in_stack_00000104;
          }
          iVar11 = *(int *)(in_stack_00000108 + in_stack_000000e4 * 4);
          if (iVar11 < 1) {
            iVar11 = 1;
          }
          uVar4 = LZCOUNT(iVar11) - 1;
          iVar31 = iVar11 << (uVar4 & 0xff);
          uVar4 = 0xe - uVar4;
          iVar18 = 0x1fffffff / (iVar31 >> 0x10);
          lVar2 = (longlong)
                  ((int)((ulonglong)((longlong)iVar31 * (longlong)(short)iVar18) >> 0x10) * -8) *
                  (longlong)iVar18;
          iVar31 = *(int *)(in_stack_000000cc + 0x210);
          iVar18 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + iVar18 * 0x10000 +
                   ((uint)lVar2 >> 0x10);
          if ((int)uVar4 < 1) {
            uVar4 = LZCOUNT(iVar11) - 0xf;
            iVar13 = -0x80000000 >> (uVar4 & 0xff);
            iVar11 = 0x7fffffff >> (uVar4 & 0xff);
            if (iVar11 < iVar13) {
              iVar19 = iVar13;
              if ((iVar18 <= iVar13) && (iVar19 = iVar18, iVar18 < iVar11)) {
                iVar19 = iVar11;
              }
            }
            else {
              iVar19 = iVar11;
              if ((iVar18 <= iVar11) && (iVar19 = iVar18, iVar18 < iVar13)) {
                iVar19 = iVar13;
              }
            }
            iVar18 = iVar19 << (uVar4 & 0xff);
            iVar11 = (iVar18 >> 4) + 1 >> 1;
          }
          else if ((int)uVar4 < 0x20) {
            iVar18 = iVar18 >> (uVar4 & 0xff);
            iVar11 = (iVar18 >> 4) + 1 >> 1;
          }
          else {
            iVar11 = 0;
            iVar18 = iVar11;
          }
          if (0 < *(int *)(in_stack_000000cc + 0x1e8)) {
            iVar13 = 0;
            psVar23 = (short *)(in_stack_00000110 + -2);
            piVar21 = in_stack_0000010c + -1;
            do {
              psVar23 = psVar23 + 1;
              in_lr = (int)((ulonglong)((longlong)(int)*psVar23 * (longlong)iVar11) >> 0x20);
              piVar21 = piVar21 + 1;
              *piVar21 = ((uint)((longlong)(int)*psVar23 * (longlong)iVar11) >> 0x10) +
                         in_lr * 0x10000;
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(in_stack_000000cc + 0x1e8));
          }
          if (*(int *)(in_stack_00000094 + 0xfc) != 0) {
            if (in_stack_000000e4 == 0) {
              iVar18 = (int)((ulonglong)((longlong)iVar18 * (longlong)in_stack_00000148) >> 0x10) <<
                       2;
            }
            iVar13 = *(int *)(in_stack_00000094 + 0xec) - iVar22;
            iVar11 = iVar13 + -2;
            if (iVar11 < *(int *)(in_stack_00000094 + 0xec)) {
              psVar23 = (short *)(in_stack_0000011c + (iVar13 + 0x7ffffffd) * 2);
              puVar16 = (undefined4 *)(in_stack_000000b0 + (iVar13 + 0x3ffffffd) * 4);
              do {
                psVar23 = psVar23 + 1;
                puVar16 = puVar16 + 1;
                *puVar16 = (int)((ulonglong)((longlong)iVar18 * (longlong)*psVar23) >> 0x10);
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(in_stack_00000094 + 0xec));
            }
          }
          uVar4 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
          uVar17 = *(uint *)(in_stack_00000094 + 0xf8);
          if (uVar4 != uVar17) {
            uVar12 = LZCOUNT((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) - 1;
            iVar11 = uVar4 << (uVar12 & 0xff);
            iVar18 = LZCOUNT((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f));
            iVar13 = uVar17 << (iVar18 - 1U & 0xff);
            iVar18 = (iVar18 + 0x1c) - uVar12;
            sVar27 = (short)(0x1fffffff / (iVar11 >> 0x10));
            iVar19 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar27) >> 0x10);
            iVar11 = (int)((uint6)((int6)(iVar13 + (int)((ulonglong)
                                                         ((longlong)iVar11 * (longlong)iVar19) >>
                                                        0x20) * -8) * (int6)sVar27 +
                                  (int6)iVar19 * 0x10000) >> 0x10);
            uVar4 = iVar18 - 0x10;
            if ((int)uVar4 < 0) {
              uVar4 = 0x10 - iVar18;
              iVar13 = -0x80000000 >> (uVar4 & 0xff);
              iVar18 = 0x7fffffff >> (uVar4 & 0xff);
              if (iVar18 < iVar13) {
                iVar19 = iVar13;
                if ((iVar11 <= iVar13) && (iVar19 = iVar11, iVar11 < iVar18)) {
                  iVar19 = iVar18;
                }
              }
              else {
                iVar19 = iVar18;
                if ((iVar11 <= iVar18) && (iVar19 = iVar11, iVar11 < iVar13)) {
                  iVar19 = iVar13;
                }
              }
              in_lr = iVar19 << (uVar4 & 0xff);
            }
            else {
              if (0x1f < (int)uVar4) {
                in_lr = 0;
              }
              if (uVar4 == 0x1f || iVar18 + -0x2f < 0 != SBORROW4(uVar4,0x1f)) {
                in_lr = iVar11 >> (uVar4 & 0xff);
              }
            }
            iVar18 = *(int *)(in_stack_00000094 + 0xf0);
            iVar11 = iVar18 - *(int *)(in_stack_000000cc + 0x1ec);
            if (iVar11 < iVar18) {
              piVar21 = (int *)(in_stack_000000a4 + (iVar11 + 0x140) * 4);
              do {
                iVar11 = iVar11 + 1;
                *piVar21 = ((uint)((longlong)in_lr * (longlong)*piVar21) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)*piVar21) >> 0x20) *
                           0x10000;
                piVar21 = piVar21 + 1;
              } while (iVar18 != iVar11);
            }
            if ((cVar24 == '\x02') && (*(int *)(in_stack_00000094 + 0xfc) == 0)) {
              iVar22 = *(int *)(in_stack_00000094 + 0xec) - iVar22;
              iVar11 = iVar22 + -2;
              if (iVar11 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084)) {
                piVar21 = (int *)(in_stack_000000b0 + (iVar22 + 0x3ffffffd) * 4);
                do {
                  piVar21 = piVar21 + 1;
                  *piVar21 = ((uint)((longlong)in_lr * (longlong)*piVar21) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)*piVar21) >> 0x20) *
                             0x10000;
                  iVar11 = iVar11 + 1;
                } while (iVar11 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084));
              }
            }
            if (0 < iVar31) {
              iVar22 = 0;
              unaff_r10 = in_stack_00000024 + 0xff;
              piVar10 = in_stack_00000024 + 0x13f;
              piVar21 = in_stack_00000024;
              do {
                piVar21[0x140] =
                     ((uint)((longlong)in_lr * (longlong)piVar21[0x140]) >> 0x10) +
                     (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0x140]) >> 0x20) *
                     0x10000;
                piVar21[0x141] =
                     ((uint)((longlong)in_lr * (longlong)piVar21[0x141]) >> 0x10) +
                     (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0x141]) >> 0x20) *
                     0x10000;
                *piVar21 = (int)((ulonglong)((longlong)in_lr * (longlong)*piVar21) >> 0x20) *
                           0x10000 + ((uint)((longlong)in_lr * (longlong)*piVar21) >> 0x10);
                piVar21[1] = ((uint)((longlong)in_lr * (longlong)piVar21[1]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[1]) >> 0x20) *
                             0x10000;
                piVar21[2] = ((uint)((longlong)in_lr * (longlong)piVar21[2]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[2]) >> 0x20) *
                             0x10000;
                piVar21[3] = ((uint)((longlong)in_lr * (longlong)piVar21[3]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[3]) >> 0x20) *
                             0x10000;
                piVar21[4] = ((uint)((longlong)in_lr * (longlong)piVar21[4]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[4]) >> 0x20) *
                             0x10000;
                piVar21[5] = ((uint)((longlong)in_lr * (longlong)piVar21[5]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[5]) >> 0x20) *
                             0x10000;
                piVar21[6] = ((uint)((longlong)in_lr * (longlong)piVar21[6]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[6]) >> 0x20) *
                             0x10000;
                piVar21[7] = ((uint)((longlong)in_lr * (longlong)piVar21[7]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[7]) >> 0x20) *
                             0x10000;
                piVar21[8] = ((uint)((longlong)in_lr * (longlong)piVar21[8]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[8]) >> 0x20) *
                             0x10000;
                piVar21[9] = ((uint)((longlong)in_lr * (longlong)piVar21[9]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[9]) >> 0x20) *
                             0x10000;
                piVar21[10] = ((uint)((longlong)in_lr * (longlong)piVar21[10]) >> 0x10) +
                              (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[10]) >> 0x20) *
                              0x10000;
                piVar21[0xb] = ((uint)((longlong)in_lr * (longlong)piVar21[0xb]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0xb]) >> 0x20)
                               * 0x10000;
                piVar21[0xc] = ((uint)((longlong)in_lr * (longlong)piVar21[0xc]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0xc]) >> 0x20)
                               * 0x10000;
                piVar21[0xd] = ((uint)((longlong)in_lr * (longlong)piVar21[0xd]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0xd]) >> 0x20)
                               * 0x10000;
                piVar21[0xe] = ((uint)((longlong)in_lr * (longlong)piVar21[0xe]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0xe]) >> 0x20)
                               * 0x10000;
                piVar21[0xf] = ((uint)((longlong)in_lr * (longlong)piVar21[0xf]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar21[0xf]) >> 0x20)
                               * 0x10000;
                piVar5 = piVar21 + 0x127;
                do {
                  piVar5 = piVar5 + 1;
                  *piVar5 = ((uint)((longlong)in_lr * (longlong)*piVar5) >> 0x10) +
                            (int)((ulonglong)((longlong)in_lr * (longlong)*piVar5) >> 0x20) *
                            0x10000;
                } while (piVar5 != piVar10);
                piVar5 = piVar21 + 0xd7;
                piVar9 = unaff_r10;
                do {
                  piVar5 = piVar5 + 1;
                  *piVar5 = ((uint)((longlong)in_lr * (longlong)*piVar5) >> 0x10) +
                            (int)((ulonglong)((longlong)in_lr * (longlong)*piVar5) >> 0x20) *
                            0x10000;
                  piVar9 = piVar9 + 1;
                  *piVar9 = ((uint)((longlong)in_lr * (longlong)*piVar9) >> 0x10) +
                            (int)((ulonglong)((longlong)in_lr * (longlong)*piVar9) >> 0x20) *
                            0x10000;
                } while (piVar5 != unaff_r10);
                iVar22 = iVar22 + 1;
                piVar21 = piVar21 + 0x145;
                unaff_r10 = unaff_r10 + 0x145;
                piVar10 = piVar10 + 0x145;
              } while (iVar31 != iVar22);
            }
            uVar17 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
            *(uint *)(in_stack_00000094 + 0xf8) = uVar17;
          }
          in_stack_000000b4 = (int)uVar17 >> 6;
          in_stack_000000a8 =
               (int *)(in_stack_000000a4 +
                      ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_000000ac) + 0x141) * 4);
          in_stack_000000d4 =
               (int *)(in_stack_000000b0 +
                      ((*(int *)(in_stack_00000094 + 0xec) - in_stack_000000ac) + 2) * 4);
          in_stack_000000a0 = (int)*(char *)(in_stack_000000fc + 0x1d);
          in_stack_000000d8 = *(uint *)(in_stack_000000cc + 0x1e8);
          in_stack_00000124 = in_stack_00000124 + 1;
          _sStack000000c0 = *in_stack_00000124;
          in_stack_0000003c = *(int *)(in_stack_000000cc + 0x21c);
          in_stack_00000128 = in_stack_00000128 + 1;
          _sStack00000028 = *in_stack_00000128;
          in_stack_00000058 = *(int *)(in_stack_000000cc + 0x210);
          _sStack000000c4 = *(undefined4 *)(in_stack_000000cc + 0x23c);
          in_stack_00000034 = *(int *)(in_stack_000000cc + 0x218);
        } while ((int)in_stack_000000d8 < 1);
        in_stack_00000044 = in_stack_0000004c + in_stack_00000034 + 0x7fffffff;
        in_stack_00000048 = in_stack_0000003c >> 1;
        in_stack_00000040 = in_stack_00000034 >> 1;
        if ((int)in_stack_00000084 < 1) {
          iVar22 = 0;
          break;
        }
        uVar4 = in_stack_000000d8;
        if ((int)in_stack_00000084 <= (int)in_stack_000000d8) {
          uVar4 = in_stack_00000084;
        }
        piStack00000020 = in_stack_0000010c;
        in_stack_00000088 = 0x10;
        piStack0000005c = in_stack_00000024 + 0xf;
        do {
          if (in_stack_000000a0 == 2) {
            iStack0000002c =
                 (int)((uint6)((int6)in_stack_000000d4[-4] * (int6)in_stack_000000ec[9] +
                              (int6)(int)((uint6)((int6)in_stack_000000d4[-3] *
                                                  (int6)in_stack_000000ec[8] +
                                                 (int6)(int)((uint6)((int6)in_stack_000000d4[-2] *
                                                                     (int6)in_stack_000000ec[7] +
                                                                    (int6)(int)((uint6)((int6)
                                                  in_stack_000000d4[-1] * (int6)in_stack_000000ec[6]
                                                  + (int6)(int)((uint6)((int6)*in_stack_000000d4 *
                                                                        (int6)*psVar30 + 0x20000) >>
                                                               0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10)
                 << 1;
            in_stack_000000d4 = in_stack_000000d4 + 1;
          }
          else {
            iStack0000002c = 0;
          }
          if (in_stack_000000ac < 1) {
            iStack0000006c = 0;
          }
          else {
            piVar21 = in_stack_000000a8 + -2;
            iVar22 = *in_stack_000000a8;
            piVar10 = in_stack_000000a8 + -1;
            in_stack_000000a8 = in_stack_000000a8 + 1;
            iStack0000006c =
                 iStack0000002c +
                 (int)((uint6)((int6)*piVar10 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                              (int6)(int)((ulonglong)
                                          ((longlong)(iVar22 + *piVar21) * (longlong)(short)uVar8)
                                         >> 0x10) * 0x10000) >> 0x10) * -4;
          }
          if (0 < in_stack_00000058) {
            iStack0000000c = 0;
            iVar22 = (int)(short)in_stack_00000014 * (int)sVar1;
            piVar21 = piStack0000005c;
            piVar10 = in_stack_00000024;
            piVar5 = in_stack_00000064;
            do {
              iVar18 = piVar10[0x142] * 0xbb38435 + 0x3619636b;
              piVar10[0x142] = iVar18;
              iVar11 = (int)((uint6)((int6)piVar21[-9] * (int6)unaff_r11[9] +
                                    (int6)(int)((uint6)((int6)piVar21[-8] * (int6)unaff_r11[8] +
                                                       (int6)(int)((uint6)((int6)piVar21[-7] *
                                                                           (int6)unaff_r11[7] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar21[-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar21[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar21[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar21[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar21[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar21[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack0000005c[iStack0000000c] * (int6)*unaff_r11
                                                  + (int6)in_stack_00000048 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                               >> 0x10) * 0x10000) >> 0x10);
              if (in_stack_0000003c == 0x10) {
                iVar11 = (int)((uint6)((int6)piVar21[-0xf] * (int6)unaff_r11[0xf] +
                                      (int6)(int)((uint6)((int6)piVar21[-0xe] * (int6)unaff_r11[0xe]
                                                         + (int6)(int)((uint6)((int6)piVar21[-0xd] *
                                                                               (int6)unaff_r11[0xd]
                                                                              + (int6)(int)((uint6)(
                                                  (int6)piVar21[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar21[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar21[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar11 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
              }
              iVar11 = iVar11 * 0x10;
              iVar13 = (int)((uint6)((int6)piVar10[0x128] * (int6)sStack000000c4 +
                                    (int6)piVar10[0x141] * 0x10000) >> 0x10);
              iVar31 = (int)((uint6)((int6)(piVar10[0x129] - iVar13) * (int6)sStack000000c4 +
                                    (int6)piVar10[0x128] * 0x10000) >> 0x10);
              piVar10[0x128] = iVar13;
              iVar13 = (int)((uint6)((int6)iVar13 *
                                     (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                                    (int6)in_stack_00000040 * 0x10000) >> 0x10);
              if (2 < in_stack_00000034) {
                iVar19 = in_stack_00000024[iStack0000000c + 0x129];
                piVar9 = piVar10;
                psVar23 = in_stack_0000004c;
                do {
                  iVar20 = piVar9[0x12a];
                  piVar9[0x129] = iVar31;
                  sVar27 = psVar23[1];
                  iVar25 = (int)((uint6)((int6)(iVar20 - iVar31) * (int6)sStack000000c4 +
                                        (int6)iVar19 * 0x10000) >> 0x10);
                  iVar19 = piVar9[299];
                  piVar9[0x12a] = iVar25;
                  psVar23 = psVar23 + 2;
                  iVar13 = (int)((uint6)((int6)iVar25 * (int6)*psVar23 +
                                        (int6)(int)((uint6)((int6)iVar31 * (int6)sVar27 +
                                                           (int6)iVar13 * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                  iVar31 = (int)((uint6)((int6)(iVar19 - iVar25) * (int6)sStack000000c4 +
                                        (int6)iVar20 * 0x10000) >> 0x10);
                  piVar9 = piVar9 + 2;
                } while (psVar23 != in_stack_0000004c + ((in_stack_00000034 - 3U >> 1) + 1) * 2);
              }
              in_stack_00000024[in_stack_00000034 + iStack0000000c + 0x127] = iVar31;
              iVar19 = (int)((uint6)((int6)piVar10[0x140] *
                                     (int6)(short)((uint)_sStack00000028 >> 0x10) +
                                    (int6)(int)((ulonglong)
                                                ((longlong)
                                                 in_stack_00000024
                                                 [in_stack_00000060 + iStack0000000c + 0x100] *
                                                (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                            0x10);
              iVar13 = (int)((uint6)((int6)piVar10[0x140] * (int6)sStack000000c0 +
                                    (int6)((int)((uint6)((int6)iVar31 * (int6)*in_stack_00000044 +
                                                        (int6)iVar13 * 0x10000) >> 0x10) << 1) *
                                    0x10000) >> 0x10);
              iVar31 = ((iStack0000006c + iVar11) - (iVar19 * 4 + iVar13 * 4) >> 3) + 1 >> 1;
              if (iVar18 < 0) {
                iVar31 = iVar31 - *piStack00000020;
              }
              else {
                iVar31 = *piStack00000020 - iVar31;
              }
              if (iVar31 < -0x7c00) {
                iVar31 = -0x7c00;
              }
              if (0x77ff < iVar31) {
                iVar31 = 0x7800;
              }
              iVar18 = iVar31 - (int)in_stack_00000014;
              sVar27 = (short)iVar31;
              if (in_stack_0000001c < 0x801) {
                iVar25 = iVar18 >> 10;
                if (0 < iVar25) goto LAB_0c02e81c;
LAB_0c02f1ac:
                if (iVar25 == 0) goto LAB_0c02f1ae;
                if (iVar25 == -1) {
LAB_0c02f274:
                  sVar27 = (short)iVar18;
                  piVar26 = in_stack_00000014 + -0xec;
                  iVar18 = iVar31 - (int)piVar26;
                  iVar31 = (int)in_stack_0000014c * (int)sVar1;
                  iVar20 = iVar22;
                  piVar9 = in_stack_00000014;
                }
                else {
                  piVar26 = in_stack_00000014 + iVar25 * 0x100 + 0x14;
                  piVar9 = in_stack_00000014 + iVar25 * 0x100 + 0x114;
                  iVar18 = iVar31 - (int)piVar26;
                  sVar27 = sVar27 - (short)piVar9;
                  iVar31 = (int)(short)-(short)piVar26 * (int)sVar1;
                  iVar20 = (int)(short)(-0x400 - (short)piVar26) * (int)sVar1;
                }
              }
              else if (in_stack_00000068 < iVar18) {
                iVar25 = -in_stack_00000068;
LAB_0c02e806:
                iVar25 = iVar18 + iVar25 >> 10;
                if (iVar25 < 1) goto LAB_0c02f1ac;
LAB_0c02e81c:
                piVar26 = in_stack_00000014 + iVar25 * 0x100 + -0x14;
                iVar18 = iVar31 - (int)piVar26;
                sVar3 = (short)(in_stack_00000014 + iVar25 * 0x100 + 0xec);
                sVar27 = sVar27 - sVar3;
                iVar31 = (int)(short)piVar26 * (int)sVar1;
                iVar20 = (int)sVar3 * (int)sVar1;
                piVar9 = in_stack_00000014 + iVar25 * 0x100 + 0xec;
              }
              else {
                iVar25 = in_stack_00000068;
                if (iVar18 < in_stack_0000008c) goto LAB_0c02e806;
                if (iVar18 < 0) goto LAB_0c02f274;
LAB_0c02f1ae:
                sVar27 = sVar27 - (short)in_stack_00000090;
                iVar31 = iVar22;
                iVar20 = (int)(short)in_stack_00000090 * (int)sVar1;
                piVar9 = in_stack_00000090;
                piVar26 = in_stack_00000014;
              }
              iVar25 = (int)sVar27 * (int)sVar27 + iVar20 >> 10;
              unaff_r10 = (int *)((int)(short)iVar18 * (int)(short)iVar18 + iVar31 >> 10);
              if ((int)unaff_r10 < iVar25) {
                piVar5[1] = piVar10[0x144] + (int)unaff_r10;
                iVar18 = piVar10[0x144];
                *piVar5 = (int)piVar26;
                piVar5[8] = iVar18 + iVar25;
                piVar5[7] = (int)piVar9;
                piVar29 = piVar9;
                piVar9 = piVar26;
              }
              else {
                piVar5[1] = piVar10[0x144] + iVar25;
                iVar18 = piVar10[0x144];
                piVar5[7] = (int)piVar26;
                *piVar5 = (int)piVar9;
                piVar5[8] = iVar18 + (int)unaff_r10;
                piVar29 = piVar26;
              }
              in_lr = (int)piVar9 * 0x10;
              if (piVar10[0x142] < 0) {
                in_lr = (int)piVar9 * -0x10;
              }
              iVar31 = *piStack00000020;
              piVar5[6] = iStack0000002c + in_lr;
              iVar18 = iStack0000002c + in_lr + iVar11;
              iVar31 = iVar18 + iVar31 * -0x10;
              piVar5[2] = iVar18;
              iVar18 = iVar31 + iVar13 * -4;
              piVar5[3] = iVar18;
              piVar5[4] = iVar31;
              piVar5[5] = iVar18 + iVar19 * -4;
              iStack0000000c = iStack0000000c + 0x145;
              iVar18 = (int)piVar29 * 0x10;
              if (piVar10[0x142] < 0) {
                iVar18 = (int)piVar29 * -0x10;
              }
              iVar31 = *piStack00000020;
              iVar11 = iVar11 + iStack0000002c + iVar18;
              piVar5[0xd] = iStack0000002c + iVar18;
              iVar18 = iVar11 + iVar31 * -0x10;
              iVar31 = iVar18 + iVar13 * -4;
              piVar5[9] = iVar11;
              piVar5[0xb] = iVar18;
              piVar5[0xc] = iVar31 + iVar19 * -4;
              piVar5[10] = iVar31;
              piVar10 = piVar10 + 0x145;
              piVar21 = piVar21 + 0x145;
              piVar5 = piVar5 + 0xe;
            } while (iStack0000000c != in_stack_00000058 * 0x145);
          }
          in_stack_00000060 = in_stack_00000060 + -1;
          if (in_stack_00000060 == -1) {
            iVar22 = 0x9c;
            in_stack_00000060 = 0x27;
          }
          else {
            iVar22 = in_stack_00000060 * 4;
          }
          iVar11 = in_stack_00000064[1];
          uVar17 = (in_stack_00000084 + in_stack_00000060) % 0x28;
          if (in_stack_00000058 < 2) {
            iVar18 = in_stack_00000024[uVar17 + 0x60];
            piVar21 = in_stack_00000024;
            if (in_stack_00000058 == 1) goto LAB_0c02e950;
            iVar18 = 0;
            iVar13 = in_stack_00000064[8];
            iVar31 = 0;
          }
          else {
            iVar31 = 0;
            iVar18 = 1;
            piVar21 = in_stack_00000064;
            do {
              iVar13 = piVar21[0xf];
              piVar21 = piVar21 + 0xe;
              if (iVar13 < iVar11) {
                iVar31 = iVar18;
              }
              iVar18 = iVar18 + 1;
              if (iVar13 < iVar11) {
                iVar11 = iVar13;
              }
            } while (in_stack_00000058 != iVar18);
            iVar18 = (in_stack_00000024 + iVar31 * 0x145)[uVar17 + 0x60];
            piVar21 = in_stack_00000024 + iVar31 * 0x145;
LAB_0c02e950:
            iVar11 = 0;
            piVar5 = in_stack_00000024 + uVar17;
            piVar10 = in_stack_00000064;
            do {
              piVar9 = piVar5 + 0x60;
              iVar11 = iVar11 + 1;
              piVar5 = piVar5 + 0x145;
              if (*piVar9 != iVar18) {
                piVar10[1] = piVar10[1] + 0x7ffffff;
                piVar10[8] = piVar10[8] + 0x7ffffff;
              }
              piVar10 = piVar10 + 0xe;
            } while (iVar11 < in_stack_00000058);
            iVar18 = 0;
            iVar11 = in_stack_00000064[1];
            iVar13 = in_stack_00000064[8];
            iVar31 = iVar18;
            in_lr = in_stack_00000058;
            if (1 < in_stack_00000058) {
              iVar25 = 1;
              iVar31 = 0;
              iVar19 = iVar11;
              piVar10 = in_stack_00000064;
              do {
                iVar20 = piVar10[0xf];
                iVar11 = iVar19;
                if (iVar19 < iVar20) {
                  iVar11 = iVar20;
                }
                iVar28 = piVar10[0x16];
                if (iVar19 < iVar20) {
                  iVar31 = iVar25;
                }
                if (iVar28 < iVar13) {
                  iVar18 = iVar25;
                }
                iVar25 = iVar25 + 1;
                if (iVar28 < iVar13) {
                  iVar13 = iVar28;
                }
                iVar19 = iVar11;
                piVar10 = piVar10 + 0xe;
              } while (in_stack_00000058 != iVar25);
            }
          }
          if (iVar13 < iVar11) {
            in_lr = 0xc02f36d;
            func_0x0c034bec(in_stack_00000024 + in_stack_00000088 + iVar31 * 0x145 + -0x10,
                            in_stack_00000024 + in_stack_00000088 + iVar18 * 0x145 + -0x10,
                            in_stack_00000088 * -4 + 0x554);
            iVar11 = in_stack_00000064[iVar18 * 0xe + 8];
            iVar13 = in_stack_00000064[iVar18 * 0xe + 9];
            iVar19 = in_stack_00000064[iVar18 * 0xe + 10];
            in_stack_00000064[iVar31 * 0xe] = in_stack_00000064[iVar18 * 0xe + 7];
            in_stack_00000064[iVar31 * 0xe + 1] = iVar11;
            in_stack_00000064[iVar31 * 0xe + 2] = iVar13;
            in_stack_00000064[iVar31 * 0xe + 3] = iVar19;
            iVar11 = in_stack_00000064[iVar18 * 0xe + 0xc];
            iVar13 = in_stack_00000064[iVar18 * 0xe + 0xd];
            in_stack_00000064[iVar31 * 0xe + 4] = in_stack_00000064[iVar18 * 0xe + 0xb];
            in_stack_00000064[iVar31 * 0xe + 5] = iVar11;
            in_stack_00000064[iVar31 * 0xe + 6] = iVar13;
          }
          if (iStack000000c8 != 0) {
            *(char *)((in_stack_000000dc - in_stack_00000084) + -0x10 + in_stack_00000088) =
                 (char)((piVar21[uVar17 + 0x88] >> 9) + 1 >> 1);
            iVar18 = piVar21[uVar17 + 0xb0];
            iVar11 = *(int *)(in_stack_00000098 + uVar17 * 4);
            if (((int)(((uint)((longlong)iVar18 * (longlong)iVar11) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              iVar31 = (int)(((uint)((longlong)iVar18 * (longlong)iVar11) >> 0x10) +
                            (int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >> 0x20) *
                            0x10000) >> 7;
              if (iVar31 + 0x10001 < 0 == SCARRY4(iVar31 + 1,0x10000)) {
                uVar15 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar18 * (longlong)iVar11) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar15 = 0x8000;
              }
            }
            else {
              uVar15 = 0x7fff;
            }
            *(undefined2 *)(in_stack_00000100 + in_stack_0000012c + -0x1e + in_stack_00000088 * 2) =
                 uVar15;
            *(int *)(in_stack_000000a4 +
                    ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
                 piVar21[uVar17 + 0x100];
            *(int *)(in_stack_000000b0 +
                    (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
                 piVar21[uVar17 + 0xd8];
          }
          *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
          *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
          if (0 < in_stack_00000058) {
            iVar11 = 0;
            piVar5 = in_stack_00000024 + in_stack_00000060;
            piVar21 = in_stack_00000024;
            piVar10 = in_stack_00000064;
            do {
              iVar11 = iVar11 + 1;
              piVar21[0x140] = piVar10[3];
              piVar21[0x141] = piVar10[4];
              iVar18 = piVar10[2];
              piVar21[in_stack_00000088] = iVar18;
              piVar5[0xb0] = iVar18;
              piVar5[0x88] = *piVar10;
              piVar5[0xd8] = piVar10[6] << 1;
              piVar5[0x100] = piVar10[5];
              iVar18 = piVar21[0x142] + ((*piVar10 >> 9) + 1 >> 1);
              piVar21[0x142] = iVar18;
              piVar5[0x60] = iVar18;
              piVar5 = piVar5 + 0x145;
              piVar21[0x144] = piVar10[1];
              piVar21 = piVar21 + 0x145;
              piVar10 = piVar10 + 0xe;
            } while (in_stack_00000058 != iVar11);
          }
          *(int *)(in_stack_00000098 + iVar22) = in_stack_000000b4;
          piStack00000020 = piStack00000020 + 1;
          piStack0000005c = piStack0000005c + 1;
          iVar22 = in_stack_00000088 + -0xf;
          in_stack_00000088 = in_stack_00000088 + 1;
        } while (iVar22 < (int)uVar4);
      } while ((int)in_stack_000000d8 <= iVar22);
      uStack00000130 = in_stack_00000034 - 3;
      in_stack_00000078 = in_stack_00000058 * 0x145;
      in_stack_00000050 = in_stack_0000004c + ((uStack00000130 >> 1) + 1) * 2;
      in_stack_0000007c = in_stack_00000024 + in_stack_00000034 + 0x127;
      in_stack_00000054 = in_stack_00000024 + iVar22 + 0xf;
      in_stack_000000b8 = (undefined2 *)(in_stack_00000100 + (iVar22 - in_stack_00000084) * 2);
      in_stack_0000009c = (undefined1 *)(in_stack_000000dc + (iVar22 - in_stack_00000084));
      in_stack_00000088 = iVar22 + 0x10;
      in_stack_00000018 = in_stack_0000010c + iVar22;
      in_stack_000000ec = psVar30;
      if (in_stack_000000a0 == 2) goto FUN_0c02f102;
LAB_0c02eb7a:
      iStack0000002c = 0;
      if (in_stack_000000ac < 1) goto LAB_0c02f142;
LAB_0c02eb8c:
      iVar22 = *in_stack_000000a8;
      piVar21 = in_stack_000000a8 + -2;
      piVar10 = in_stack_000000a8 + -1;
      in_stack_000000a8 = in_stack_000000a8 + 1;
      piStack0000005c =
           (int *)(iStack0000002c +
                  (int)((uint6)((int6)*piVar10 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                               (int6)(int)((ulonglong)
                                           ((longlong)(*piVar21 + iVar22) *
                                           (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000)
                       >> 0x10) * -4);
    }
    if (0 < in_stack_00000058) {
      iVar11 = 0;
      iVar22 = (int)(short)in_stack_00000014 * (int)sVar1;
      piVar21 = in_stack_00000024;
      piVar10 = in_stack_00000064;
      piVar5 = in_stack_00000054;
      do {
        iVar31 = piVar21[0x142] * 0xbb38435 + 0x3619636b;
        piVar21[0x142] = iVar31;
        iVar18 = (int)((uint6)((int6)piVar5[-9] * (int6)unaff_r11[9] +
                              (int6)(int)((uint6)((int6)piVar5[-8] * (int6)unaff_r11[8] +
                                                 (int6)(int)((uint6)((int6)piVar5[-7] *
                                                                     (int6)unaff_r11[7] +
                                                                    (int6)(int)((uint6)((int6)piVar5
                                                  [-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar5[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar5[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar5[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar5[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar5[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  in_stack_00000054[iVar11] * (int6)*unaff_r11 +
                                                  (int6)in_stack_00000048 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                         >> 0x10) * 0x10000) >> 0x10);
        if (in_stack_0000003c == 0x10) {
          iVar18 = (int)((uint6)((int6)piVar5[-0xf] * (int6)unaff_r11[0xf] +
                                (int6)(int)((uint6)((int6)piVar5[-0xe] * (int6)unaff_r11[0xe] +
                                                   (int6)(int)((uint6)((int6)piVar5[-0xd] *
                                                                       (int6)unaff_r11[0xd] +
                                                                      (int6)(int)((uint6)((int6)
                                                  piVar5[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar5[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar5[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar18 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
        }
        iVar18 = iVar18 * 0x10;
        iVar13 = (int)((uint6)((int6)piVar21[0x128] * (int6)sStack000000c4 +
                              (int6)piVar21[0x141] * 0x10000) >> 0x10);
        iVar19 = (int)((uint6)((int6)(piVar21[0x129] - iVar13) * (int6)sStack000000c4 +
                              (int6)piVar21[0x128] * 0x10000) >> 0x10);
        piVar21[0x128] = iVar13;
        iVar13 = (int)((uint6)((int6)iVar13 *
                               (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                              (int6)in_stack_00000040 * 0x10000) >> 0x10);
        if (2 < in_stack_00000034) {
          iVar25 = in_stack_00000024[iVar11 + 0x129];
          piVar9 = piVar21;
          psVar30 = in_stack_0000004c;
          do {
            iVar28 = piVar9[0x12a];
            piVar9[0x129] = iVar19;
            sVar27 = psVar30[1];
            iVar20 = (int)((uint6)((int6)(iVar28 - iVar19) * (int6)sStack000000c4 +
                                  (int6)iVar25 * 0x10000) >> 0x10);
            iVar25 = piVar9[299];
            piVar9[0x12a] = iVar20;
            psVar30 = psVar30 + 2;
            iVar13 = (int)((uint6)((int6)iVar20 * (int6)*psVar30 +
                                  (int6)(int)((uint6)((int6)iVar19 * (int6)sVar27 +
                                                     (int6)iVar13 * 0x10000) >> 0x10) * 0x10000) >>
                          0x10);
            iVar19 = (int)((uint6)((int6)(iVar25 - iVar20) * (int6)sStack000000c4 +
                                  (int6)iVar28 * 0x10000) >> 0x10);
            piVar9 = piVar9 + 2;
          } while (in_stack_00000050 != psVar30);
        }
        in_stack_0000007c[iVar11] = iVar19;
        iVar25 = (int)((uint6)((int6)piVar21[0x140] * (int6)(short)((uint)_sStack00000028 >> 0x10) +
                              (int6)(int)((ulonglong)
                                          ((longlong)
                                           in_stack_00000024[in_stack_00000060 + iVar11 + 0x100] *
                                          (longlong)sStack00000028) >> 0x10) * 0x10000) >> 0x10);
        iVar19 = (int)((uint6)((int6)piVar21[0x140] * (int6)sStack000000c0 +
                              (int6)((int)((uint6)((int6)iVar19 * (int6)*in_stack_00000044 +
                                                  (int6)iVar13 * 0x10000) >> 0x10) << 1) * 0x10000)
                      >> 0x10);
        iVar13 = ((iVar18 + (int)piStack0000005c) - (iVar25 * 4 + iVar19 * 4) >> 3) + 1 >> 1;
        if (iVar31 < 0) {
          iVar13 = iVar13 - *in_stack_00000018;
        }
        else {
          iVar13 = *in_stack_00000018 - iVar13;
        }
        if (iVar13 < -0x7c00) {
          iVar13 = -0x7c00;
        }
        if (0x77ff < iVar13) {
          iVar13 = 0x7800;
        }
        unaff_r10 = (int *)(iVar13 - (int)in_stack_00000014);
        if (in_stack_0000001c < 0x801) {
          iVar31 = (int)unaff_r10 >> 10;
          if (0 < iVar31) goto LAB_0c02edf0;
LAB_0c02f16a:
          if (iVar31 == 0) goto LAB_0c02f16c;
          if (iVar31 == -1) {
LAB_0c02f25a:
            piVar29 = in_stack_00000014 + -0xec;
            piVar26 = (int *)(iVar13 - (int)piVar29);
            iVar31 = in_stack_000000f4;
            piVar9 = in_stack_00000014;
            iVar20 = iVar22;
          }
          else {
            piVar29 = in_stack_00000014 + iVar31 * 0x100 + 0x14;
            piVar9 = in_stack_00000014 + iVar31 * 0x100 + 0x114;
            piVar26 = (int *)(iVar13 - (int)piVar29);
            unaff_r10 = (int *)(iVar13 - (int)piVar9);
            iVar31 = (int)(short)-(short)piVar29 * (int)sVar1;
            iVar20 = (int)(short)(-0x400 - (short)piVar29) * (int)sVar1;
          }
        }
        else if (in_stack_00000068 < (int)unaff_r10) {
          iVar31 = -in_stack_00000068;
LAB_0c02eddc:
          iVar31 = (int)unaff_r10 + iVar31 >> 10;
          if (iVar31 < 1) goto LAB_0c02f16a;
LAB_0c02edf0:
          piVar29 = in_stack_00000014 + iVar31 * 0x100 + -0x14;
          piVar9 = in_stack_00000014 + iVar31 * 0x100 + 0xec;
          iVar31 = (int)(short)piVar29 * (int)sVar1;
          piVar26 = (int *)(iVar13 - (int)piVar29);
          iVar20 = (int)(short)piVar9 * (int)sVar1;
          unaff_r10 = (int *)(iVar13 - (int)piVar9);
        }
        else {
          iVar31 = in_stack_00000068;
          if ((int)unaff_r10 < in_stack_0000008c) goto LAB_0c02eddc;
          if ((int)unaff_r10 < 0) goto LAB_0c02f25a;
LAB_0c02f16c:
          iVar31 = iVar22;
          piVar9 = in_stack_00000090;
          piVar26 = unaff_r10;
          iVar20 = in_stack_000000bc;
          unaff_r10 = (int *)(iVar13 - (int)in_stack_00000090);
          piVar29 = in_stack_00000014;
        }
        iVar13 = (int)(short)unaff_r10 * (int)(short)unaff_r10 + iVar20 >> 10;
        iVar31 = (int)(short)piVar26 * (int)(short)piVar26 + iVar31 >> 10;
        if (iVar31 < iVar13) {
          piVar10[1] = piVar21[0x144] + iVar31;
          iVar31 = piVar21[0x144];
          piVar10[7] = (int)piVar9;
          *piVar10 = (int)piVar29;
          piVar10[8] = iVar31 + iVar13;
          piVar26 = piVar29;
          unaff_r10 = piVar9;
          piVar29 = piVar9;
        }
        else {
          piVar10[1] = piVar21[0x144] + iVar13;
          iVar13 = piVar21[0x144];
          *piVar10 = (int)piVar9;
          piVar10[8] = iVar13 + iVar31;
          piVar10[7] = (int)piVar29;
          piVar26 = piVar9;
        }
        iVar31 = (int)piVar26 * 0x10;
        if (piVar21[0x142] < 0) {
          iVar31 = (int)piVar26 * -0x10;
        }
        iVar13 = *in_stack_00000018;
        piVar10[6] = iVar31 + iStack0000002c;
        iVar31 = iVar31 + iStack0000002c + iVar18;
        piVar10[2] = iVar31;
        iVar31 = iVar31 + iVar13 * -0x10;
        piVar10[4] = iVar31;
        iVar31 = iVar31 + iVar19 * -4;
        piVar10[3] = iVar31;
        piVar10[5] = iVar31 + iVar25 * -4;
        in_lr = (int)piVar29 * 0x10;
        if (piVar21[0x142] < 0) {
          in_lr = (int)piVar29 * -0x10;
        }
        iVar11 = iVar11 + 0x145;
        iVar18 = iVar18 + in_lr + iStack0000002c;
        piVar21 = piVar21 + 0x145;
        iVar31 = *in_stack_00000018;
        piVar10[0xd] = in_lr + iStack0000002c;
        iVar13 = iVar18 + iVar31 * -0x10;
        iVar31 = iVar13 + iVar19 * -4;
        piVar10[0xb] = iVar13;
        piVar10[9] = iVar18;
        piVar10[0xc] = iVar31 + iVar25 * -4;
        piVar10[10] = iVar31;
        piVar5 = piVar5 + 0x145;
        piVar10 = piVar10 + 0xe;
      } while (in_stack_00000078 != iVar11);
    }
    in_stack_00000060 = in_stack_00000060 + -1;
    bVar32 = in_stack_00000060 == -1;
    if (bVar32) {
      in_stack_00000060 = 0x27;
    }
    else {
      unaff_r10 = (int *)(in_stack_00000060 * 4);
    }
    iVar22 = (int)(in_stack_00000084 + in_stack_00000060) % 0x28;
    if (bVar32) {
      unaff_r10 = (int *)0x9c;
    }
    iVar11 = in_stack_00000064[1];
    if (in_stack_00000058 < 2) {
      iVar18 = in_stack_00000024[iVar22 + 0x60];
      piVar21 = in_stack_00000024;
      if (in_stack_00000058 == 1) goto LAB_0c02ef34;
      iVar31 = 0;
      iVar18 = in_stack_00000064[8];
      iVar13 = 0;
    }
    else {
      iVar31 = 0;
      iVar18 = 1;
      piVar21 = in_stack_00000064;
      do {
        iVar13 = piVar21[0xf];
        piVar21 = piVar21 + 0xe;
        if (iVar13 < iVar11) {
          iVar31 = iVar18;
        }
        iVar18 = iVar18 + 1;
        if (iVar13 < iVar11) {
          iVar11 = iVar13;
        }
      } while (in_stack_00000058 != iVar18);
      iVar18 = (in_stack_00000024 + iVar31 * 0x145)[iVar22 + 0x60];
      piVar21 = in_stack_00000024 + iVar31 * 0x145;
LAB_0c02ef34:
      iVar11 = 0;
      piVar5 = in_stack_00000024 + iVar22;
      piVar10 = in_stack_00000064;
      do {
        piVar9 = piVar5 + 0x60;
        iVar11 = iVar11 + 1;
        piVar5 = piVar5 + 0x145;
        if (*piVar9 != iVar18) {
          piVar10[1] = piVar10[1] + 0x7ffffff;
          piVar10[8] = piVar10[8] + 0x7ffffff;
        }
        piVar10 = piVar10 + 0xe;
      } while (iVar11 < in_stack_00000058);
      iVar31 = 0;
      iVar11 = in_stack_00000064[1];
      iVar18 = in_stack_00000064[8];
      iVar13 = iVar31;
      if (1 < in_stack_00000058) {
        iVar25 = 1;
        iVar13 = 0;
        iVar19 = iVar11;
        piVar10 = in_stack_00000064;
        do {
          iVar20 = piVar10[0xf];
          iVar11 = iVar19;
          if (iVar19 < iVar20) {
            iVar11 = iVar20;
          }
          iVar28 = piVar10[0x16];
          if (iVar19 < iVar20) {
            iVar13 = iVar25;
          }
          if (iVar28 < iVar18) {
            iVar31 = iVar25;
          }
          iVar25 = iVar25 + 1;
          if (iVar28 < iVar18) {
            iVar18 = iVar28;
          }
          iVar19 = iVar11;
          piVar10 = piVar10 + 0xe;
        } while (in_stack_00000058 != iVar25);
      }
    }
    if (iVar18 < iVar11) {
      in_lr = 0xc02f313;
      func_0x0c034bec(in_stack_00000024 + in_stack_00000088 + iVar13 * 0x145 + -0x10,
                      in_stack_00000024 + in_stack_00000088 + iVar31 * 0x145 + -0x10,
                      in_stack_00000088 * -4 + 0x554);
      iVar11 = in_stack_00000064[iVar31 * 0xe + 8];
      iVar18 = in_stack_00000064[iVar31 * 0xe + 9];
      iVar19 = in_stack_00000064[iVar31 * 0xe + 10];
      in_stack_00000064[iVar13 * 0xe] = in_stack_00000064[iVar31 * 0xe + 7];
      in_stack_00000064[iVar13 * 0xe + 1] = iVar11;
      in_stack_00000064[iVar13 * 0xe + 2] = iVar18;
      in_stack_00000064[iVar13 * 0xe + 3] = iVar19;
      iVar11 = in_stack_00000064[iVar31 * 0xe + 0xc];
      iVar18 = in_stack_00000064[iVar31 * 0xe + 0xd];
      in_stack_00000064[iVar13 * 0xe + 4] = in_stack_00000064[iVar31 * 0xe + 0xb];
      in_stack_00000064[iVar13 * 0xe + 5] = iVar11;
      in_stack_00000064[iVar13 * 0xe + 6] = iVar18;
    }
    *in_stack_0000009c = (char)((piVar21[iVar22 + 0x88] >> 9) + 1 >> 1);
    iVar11 = *(int *)(in_stack_00000098 + iVar22 * 4);
    iVar18 = piVar21[iVar22 + 0xb0];
    if (((int)((int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >> 0x20) * 0x10000 +
              ((uint)((longlong)iVar18 * (longlong)iVar11) >> 0x10)) >> 7) + 1 < 0x10000) {
      iVar31 = (int)((int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >> 0x20) * 0x10000 +
                    ((uint)((longlong)iVar18 * (longlong)iVar11) >> 0x10)) >> 7;
      if (iVar31 + 0x10001 < 0 == SCARRY4(iVar31 + 1,0x10000)) {
        uVar15 = (undefined2)
                 ((uint)((((int)((int)((ulonglong)((longlong)iVar18 * (longlong)iVar11) >> 0x20) *
                                 0x10000 + ((uint)((longlong)iVar18 * (longlong)iVar11) >> 0x10)) >>
                          7) + 1) * 0x8000) >> 0x10);
      }
      else {
        uVar15 = 0x8000;
      }
    }
    else {
      uVar15 = 0x7fff;
    }
    *in_stack_000000b8 = uVar15;
    *(int *)(in_stack_000000a4 +
            ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_00000084) + 0x140) * 4) =
         piVar21[iVar22 + 0x100];
    *(int *)(in_stack_000000b0 + (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
         piVar21[iVar22 + 0xd8];
    in_NG = in_stack_00000058 < 0;
    in_ZR = in_stack_00000058 == 0;
    in_OV = '\0';
    *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
    param_4 = *(int *)(in_stack_00000094 + 0xec);
    param_2 = in_stack_00000094;
    unaff_r6 = in_stack_00000058;
    in_stack_0000009c = in_stack_0000009c + 1;
    in_stack_000000b8 = in_stack_000000b8 + 1;
  } while( true );
}


