// FUN_0c02f018 @ 0xc02f018  (thumb)

/* WARNING: Possible PIC construction at 0x0c02f766: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c02f76a) */

void FUN_0c02f018(uint param_1,int param_2,undefined2 *param_3,int param_4)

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
  undefined2 *puVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int *piVar22;
  int *unaff_r5;
  int iVar23;
  short *psVar24;
  char cVar25;
  int iVar26;
  int *piVar27;
  short sVar28;
  int iVar29;
  undefined2 *puVar30;
  int *unaff_r10;
  short *unaff_r11;
  int *piVar31;
  short *psVar32;
  int iVar33;
  int in_lr;
  bool bVar34;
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
  undefined2 *puStack000000b8;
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
    *(int *)(in_stack_000000a4 + ((param_4 - param_1) + 0x140) * 4) = unaff_r5[0x100];
    *(int *)(in_stack_000000b0 + (*(int *)(param_2 + 0xec) - param_1) * 4) = unaff_r5[0xd8];
    *(int *)(param_2 + 0xf0) = *(int *)(param_2 + 0xf0) + 1;
    *(int *)(param_2 + 0xec) = *(int *)(param_2 + 0xec) + 1;
    if (0 < in_stack_00000058) {
      iVar23 = 0;
      piVar5 = in_stack_00000024 + in_stack_00000060;
      piVar22 = in_stack_00000024;
      piVar10 = in_stack_00000064;
      do {
        iVar23 = iVar23 + 1;
        piVar22[0x140] = piVar10[3];
        piVar22[0x141] = piVar10[4];
        iVar11 = piVar10[2];
        piVar22[in_stack_00000088] = iVar11;
        piVar5[0xb0] = iVar11;
        piVar5[0x88] = *piVar10;
        piVar5[0xd8] = piVar10[6] << 1;
        piVar5[0x100] = piVar10[5];
        iVar11 = piVar22[0x142] + ((*piVar10 >> 9) + 1 >> 1);
        piVar22[0x142] = iVar11;
        piVar5[0x60] = iVar11;
        piVar5 = piVar5 + 0x145;
        piVar22[0x144] = piVar10[1];
        piVar22 = piVar22 + 0x145;
        piVar10 = piVar10 + 0xe;
      } while (in_stack_00000058 != iVar23);
    }
    *(int *)(in_stack_00000098 + (int)unaff_r10) = in_stack_000000b4;
    in_stack_00000018 = in_stack_00000018 + 1;
    in_stack_00000054 = in_stack_00000054 + 1;
    iVar23 = in_stack_00000088 + -0xf;
    in_stack_00000088 = in_stack_00000088 + 1;
    sVar1 = (short)in_stack_0000001c;
    puStack000000b8 = param_3;
    psVar32 = in_stack_000000ec;
    if (iVar23 < (int)in_stack_000000d8) {
      if (in_stack_000000a0 != 2) goto LAB_0c02eb7a;
FUN_0c02f102:
      piVar22 = in_stack_000000d4 + 1;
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
      in_stack_000000d4 = piVar22;
      if (0 < in_stack_000000ac) goto LAB_0c02eb8c;
LAB_0c02f142:
      piStack0000005c = (int *)0x0;
    }
    else {
      do {
        do {
          in_stack_000000ec = psVar32;
          if (0 < in_stack_00000058) {
            iVar23 = 0;
            in_lr = in_stack_000000d8 * 4;
            piVar22 = in_stack_00000024;
            do {
              piVar5 = piVar22 + in_stack_000000d8;
              piVar9 = piVar5 + 0x10;
              piVar10 = piVar22;
              do {
                iVar13 = *piVar5;
                iVar33 = piVar5[1];
                iVar11 = piVar5[2];
                iVar19 = piVar5[3];
                piVar5 = piVar5 + 4;
                *piVar10 = iVar13;
                piVar10[1] = iVar33;
                piVar10[2] = iVar11;
                piVar10[3] = iVar19;
                piVar10 = piVar10 + 4;
              } while (piVar5 != piVar9);
              iVar23 = iVar23 + 1;
              piVar22 = piVar22 + 0x145;
            } while (in_stack_00000058 != iVar23);
          }
          in_stack_0000004c = in_stack_0000004c + 0x18;
          in_stack_00000030 = in_stack_00000030 + 0x18;
          psVar32 = in_stack_000000ec + 5;
          in_stack_000000e4 = in_stack_000000e4 + 1;
          in_stack_00000104 = in_stack_00000104 + 1;
          iVar23 = *(int *)(in_stack_000000cc + 0x1e8);
          in_stack_00000110 = in_stack_00000110 + iVar23 * 2;
          in_stack_000000dc = in_stack_000000dc + iVar23;
          in_stack_00000100 = in_stack_00000100 + iVar23 * 2;
          if (*(int *)(in_stack_000000cc + 0x1e0) <= (int)in_stack_000000e4) {
            in_stack_00000060 = in_stack_00000060 + in_stack_00000084;
            iVar23 = in_stack_00000024[0x144];
            if (1 < *(int *)(in_stack_000000cc + 0x210)) {
              iVar11 = 0;
              iVar19 = 1;
              piVar22 = in_stack_00000024;
              do {
                iVar33 = piVar22[0x289];
                piVar22 = piVar22 + 0x145;
                if (iVar33 < iVar23) {
                  iVar11 = iVar19;
                }
                iVar19 = iVar19 + 1;
                if (iVar33 < iVar23) {
                  iVar23 = iVar33;
                }
              } while (*(int *)(in_stack_000000cc + 0x210) != iVar19);
              in_stack_00000024 = in_stack_00000024 + iVar11 * 0x145;
            }
            *(char *)(in_stack_000000fc + 0x22) = (char)in_stack_00000024[0x143];
            iVar23 = *(int *)(in_stack_00000108 +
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
                if (((int)(((uint)((longlong)iVar11 * (longlong)iVar23) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar11 * (longlong)iVar23) >> 0x20) * 0x10000)
                    >> 7) + 1 < 0x10000) {
                  iVar19 = (int)(((uint)((longlong)iVar11 * (longlong)iVar23) >> 0x10) +
                                (int)((ulonglong)((longlong)iVar11 * (longlong)iVar23) >> 0x20) *
                                0x10000) >> 7;
                  if (iVar19 + 0x10001 < 0 == SCARRY4(iVar19 + 1,0x10000)) {
                    uVar15 = (undefined2)
                             ((uint)((((int)(((uint)((longlong)iVar11 * (longlong)iVar23) >> 0x10) +
                                            (int)((ulonglong)((longlong)iVar11 * (longlong)iVar23)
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
            piVar22 = piVar10 + 0x10;
            do {
              iVar33 = *piVar10;
              iVar19 = piVar10[1];
              iVar11 = piVar10[2];
              iVar23 = piVar10[3];
              piVar10 = piVar10 + 4;
              *in_stack_00000118 = iVar33;
              in_stack_00000118[1] = iVar19;
              in_stack_00000118[2] = iVar11;
              in_stack_00000118[3] = iVar23;
              in_stack_00000118 = in_stack_00000118 + 4;
            } while (piVar10 != piVar22);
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
          iVar23 = *in_stack_00000120;
          *(undefined4 *)(in_stack_00000094 + 0xfc) = 0;
          uVar8 = iVar23 >> 2;
          in_stack_000000d0 = (iVar23 >> 1) << 0x10 | uVar8;
          cVar25 = *(char *)(in_stack_000000fc + 0x1d);
          unaff_r11 = (short *)(in_stack_00000144 +
                               (in_stack_00000140 | (int)in_stack_000000e4 >> 1) * 0x20);
          if (cVar25 == '\x02') {
            in_stack_000000ac = *in_stack_00000104;
            if ((in_stack_0000013c & in_stack_000000e4) == 0) {
              if (in_stack_000000e4 == 2) {
                iVar23 = *(int *)(in_stack_000000cc + 0x210);
                iVar19 = in_stack_00000024[0x144];
                iVar11 = 0;
                if (iVar23 < 2) {
                  piVar22 = in_stack_00000024;
                  if (iVar23 == 1) goto LAB_0c02f818;
                }
                else {
                  iVar33 = 1;
                  piVar22 = in_stack_00000024;
                  do {
                    iVar13 = piVar22[0x289];
                    piVar22 = piVar22 + 0x145;
                    if (iVar13 < iVar19) {
                      iVar11 = iVar33;
                    }
                    iVar33 = iVar33 + 1;
                    if (iVar13 < iVar19) {
                      iVar19 = iVar13;
                    }
                  } while (iVar33 != iVar23);
LAB_0c02f818:
                  iVar19 = 0;
                  piVar22 = in_stack_00000024;
                  do {
                    while (iVar19 == iVar11) {
                      iVar19 = iVar19 + 1;
                      piVar22 = piVar22 + 0x145;
                      if (iVar23 <= iVar19) goto LAB_0c02f84c;
                    }
                    iVar19 = iVar19 + 1;
                    piVar22[0x144] = piVar22[0x144] + 0x7ffffff;
                    piVar22 = piVar22 + 0x145;
                    iVar23 = *(int *)(in_stack_000000cc + 0x210);
                  } while (iVar19 < iVar23);
LAB_0c02f84c:
                  piVar22 = in_stack_00000024 + iVar11 * 0x145;
                }
                iVar23 = in_stack_00000060 + in_stack_00000084;
                if (0 < (int)in_stack_00000084) {
                  uVar4 = 0;
                  puVar6 = (undefined2 *)(in_stack_00000100 + in_stack_0000012c);
                  puVar7 = (undefined1 *)(~in_stack_00000084 + in_stack_000000dc);
                  do {
                    iVar23 = (iVar23 + -1) % 0x28;
                    if (iVar23 < 0) {
                      iVar23 = iVar23 + 0x28;
                    }
                    puVar7 = puVar7 + 1;
                    *puVar7 = (char)((piVar22[iVar23 + 0x88] >> 9) + 1 >> 1);
                    iVar11 = piVar22[iVar23 + 0xb0];
                    iVar19 = *(int *)(in_stack_00000108 + 4);
                    unaff_r10 = (int *)((ulonglong)((longlong)iVar11 * (longlong)iVar19) >> 0x20);
                    if (((int)(((uint)((longlong)iVar11 * (longlong)iVar19) >> 0x10) +
                              (int)unaff_r10 * 0x10000) >> 0xd) + 1 < 0x10000) {
                      unaff_r10 = (int *)((ulonglong)((longlong)iVar11 * (longlong)iVar19) >> 0x20);
                      iVar33 = (int)(((uint)((longlong)iVar11 * (longlong)iVar19) >> 0x10) +
                                    (int)unaff_r10 * 0x10000) >> 0xd;
                      if (iVar33 + 0x10001 < 0 == SCARRY4(iVar33 + 1,0x10000)) {
                        unaff_r10 = (int *)((ulonglong)((longlong)iVar11 * (longlong)iVar19) >> 0x20
                                           );
                        uVar15 = (undefined2)
                                 ((uint)((((int)(((uint)((longlong)iVar11 * (longlong)iVar19) >>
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
                    *(int *)(in_stack_000000a4 + (iVar11 + 0x140) * 4) = piVar22[iVar23 + 0x100];
                  } while (in_stack_00000084 != uVar4);
                }
                in_stack_000000f8 = 1;
                iStack000000c8 = 0;
              }
              else {
                iStack000000c8 = in_stack_000000f8;
                in_stack_000000f8 = in_stack_000000f8 + 1;
              }
              iVar23 = ((*(int *)(in_stack_000000cc + 0x1ec) - in_stack_000000ac) -
                       *(int *)(in_stack_000000cc + 0x21c)) + -2;
              in_lr = 0xc02f6c9;
              sensor_prox(in_stack_0000011c + iVar23 * 2,
                          in_stack_000000a4 +
                          (*(int *)(in_stack_000000cc + 0x1e8) * in_stack_000000e4 + iVar23) * 2,
                          unaff_r11,*(int *)(in_stack_000000cc + 0x1ec) - iVar23);
              uVar14 = *(undefined4 *)(in_stack_000000cc + 0x1ec);
              *(undefined4 *)(in_stack_00000094 + 0xfc) = 1;
              *(undefined4 *)(in_stack_00000094 + 0xec) = uVar14;
              cVar25 = *(char *)(in_stack_000000fc + 0x1d);
              iVar23 = *in_stack_00000104;
            }
            else {
              iStack000000c8 = in_stack_000000f8;
              in_stack_000000f8 = in_stack_000000f8 + 1;
              iVar23 = in_stack_000000ac;
            }
          }
          else {
            iStack000000c8 = in_stack_000000f8;
            in_stack_000000f8 = in_stack_000000f8 + 1;
            iVar23 = *in_stack_00000104;
          }
          iVar11 = *(int *)(in_stack_00000108 + in_stack_000000e4 * 4);
          if (iVar11 < 1) {
            iVar11 = 1;
          }
          uVar4 = LZCOUNT(iVar11) - 1;
          iVar33 = iVar11 << (uVar4 & 0xff);
          uVar4 = 0xe - uVar4;
          iVar19 = 0x1fffffff / (iVar33 >> 0x10);
          lVar2 = (longlong)
                  ((int)((ulonglong)((longlong)iVar33 * (longlong)(short)iVar19) >> 0x10) * -8) *
                  (longlong)iVar19;
          iVar33 = *(int *)(in_stack_000000cc + 0x210);
          iVar19 = (int)((ulonglong)lVar2 >> 0x20) * 0x10000 + iVar19 * 0x10000 +
                   ((uint)lVar2 >> 0x10);
          if ((int)uVar4 < 1) {
            uVar4 = LZCOUNT(iVar11) - 0xf;
            iVar13 = -0x80000000 >> (uVar4 & 0xff);
            iVar11 = 0x7fffffff >> (uVar4 & 0xff);
            if (iVar11 < iVar13) {
              iVar20 = iVar13;
              if ((iVar19 <= iVar13) && (iVar20 = iVar19, iVar19 < iVar11)) {
                iVar20 = iVar11;
              }
            }
            else {
              iVar20 = iVar11;
              if ((iVar19 <= iVar11) && (iVar20 = iVar19, iVar19 < iVar13)) {
                iVar20 = iVar13;
              }
            }
            iVar19 = iVar20 << (uVar4 & 0xff);
            iVar11 = (iVar19 >> 4) + 1 >> 1;
          }
          else if ((int)uVar4 < 0x20) {
            iVar19 = iVar19 >> (uVar4 & 0xff);
            iVar11 = (iVar19 >> 4) + 1 >> 1;
          }
          else {
            iVar11 = 0;
            iVar19 = iVar11;
          }
          if (0 < *(int *)(in_stack_000000cc + 0x1e8)) {
            iVar13 = 0;
            psVar24 = (short *)(in_stack_00000110 + -2);
            piVar22 = in_stack_0000010c + -1;
            do {
              psVar24 = psVar24 + 1;
              in_lr = (int)((ulonglong)((longlong)(int)*psVar24 * (longlong)iVar11) >> 0x20);
              piVar22 = piVar22 + 1;
              *piVar22 = ((uint)((longlong)(int)*psVar24 * (longlong)iVar11) >> 0x10) +
                         in_lr * 0x10000;
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(in_stack_000000cc + 0x1e8));
          }
          if (*(int *)(in_stack_00000094 + 0xfc) != 0) {
            if (in_stack_000000e4 == 0) {
              iVar19 = (int)((ulonglong)((longlong)iVar19 * (longlong)in_stack_00000148) >> 0x10) <<
                       2;
            }
            iVar13 = *(int *)(in_stack_00000094 + 0xec) - iVar23;
            iVar11 = iVar13 + -2;
            if (iVar11 < *(int *)(in_stack_00000094 + 0xec)) {
              psVar24 = (short *)(in_stack_0000011c + (iVar13 + 0x7ffffffd) * 2);
              puVar16 = (undefined4 *)(in_stack_000000b0 + (iVar13 + 0x3ffffffd) * 4);
              do {
                psVar24 = psVar24 + 1;
                puVar16 = puVar16 + 1;
                *puVar16 = (int)((ulonglong)((longlong)iVar19 * (longlong)*psVar24) >> 0x10);
                iVar11 = iVar11 + 1;
              } while (iVar11 < *(int *)(in_stack_00000094 + 0xec));
            }
          }
          uVar4 = *(uint *)(in_stack_00000108 + in_stack_000000e4 * 4);
          uVar17 = *(uint *)(in_stack_00000094 + 0xf8);
          if (uVar4 != uVar17) {
            uVar12 = LZCOUNT((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f)) - 1;
            iVar11 = uVar4 << (uVar12 & 0xff);
            iVar19 = LZCOUNT((uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f));
            iVar13 = uVar17 << (iVar19 - 1U & 0xff);
            iVar19 = (iVar19 + 0x1c) - uVar12;
            sVar28 = (short)(0x1fffffff / (iVar11 >> 0x10));
            iVar20 = (int)((ulonglong)((longlong)iVar13 * (longlong)sVar28) >> 0x10);
            iVar11 = (int)((uint6)((int6)(iVar13 + (int)((ulonglong)
                                                         ((longlong)iVar11 * (longlong)iVar20) >>
                                                        0x20) * -8) * (int6)sVar28 +
                                  (int6)iVar20 * 0x10000) >> 0x10);
            uVar4 = iVar19 - 0x10;
            if ((int)uVar4 < 0) {
              uVar4 = 0x10 - iVar19;
              iVar13 = -0x80000000 >> (uVar4 & 0xff);
              iVar19 = 0x7fffffff >> (uVar4 & 0xff);
              if (iVar19 < iVar13) {
                iVar20 = iVar13;
                if ((iVar11 <= iVar13) && (iVar20 = iVar11, iVar11 < iVar19)) {
                  iVar20 = iVar19;
                }
              }
              else {
                iVar20 = iVar19;
                if ((iVar11 <= iVar19) && (iVar20 = iVar11, iVar11 < iVar13)) {
                  iVar20 = iVar13;
                }
              }
              in_lr = iVar20 << (uVar4 & 0xff);
            }
            else {
              if (0x1f < (int)uVar4) {
                in_lr = 0;
              }
              if (uVar4 == 0x1f || iVar19 + -0x2f < 0 != SBORROW4(uVar4,0x1f)) {
                in_lr = iVar11 >> (uVar4 & 0xff);
              }
            }
            iVar19 = *(int *)(in_stack_00000094 + 0xf0);
            iVar11 = iVar19 - *(int *)(in_stack_000000cc + 0x1ec);
            if (iVar11 < iVar19) {
              piVar22 = (int *)(in_stack_000000a4 + (iVar11 + 0x140) * 4);
              do {
                iVar11 = iVar11 + 1;
                *piVar22 = ((uint)((longlong)in_lr * (longlong)*piVar22) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)*piVar22) >> 0x20) *
                           0x10000;
                piVar22 = piVar22 + 1;
              } while (iVar19 != iVar11);
            }
            if ((cVar25 == '\x02') && (*(int *)(in_stack_00000094 + 0xfc) == 0)) {
              iVar23 = *(int *)(in_stack_00000094 + 0xec) - iVar23;
              iVar11 = iVar23 + -2;
              if (iVar11 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084)) {
                piVar22 = (int *)(in_stack_000000b0 + (iVar23 + 0x3ffffffd) * 4);
                do {
                  piVar22 = piVar22 + 1;
                  *piVar22 = ((uint)((longlong)in_lr * (longlong)*piVar22) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)*piVar22) >> 0x20) *
                             0x10000;
                  iVar11 = iVar11 + 1;
                } while (iVar11 < (int)(*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084));
              }
            }
            if (0 < iVar33) {
              iVar23 = 0;
              unaff_r10 = in_stack_00000024 + 0xff;
              piVar10 = in_stack_00000024 + 0x13f;
              piVar22 = in_stack_00000024;
              do {
                piVar22[0x140] =
                     ((uint)((longlong)in_lr * (longlong)piVar22[0x140]) >> 0x10) +
                     (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0x140]) >> 0x20) *
                     0x10000;
                piVar22[0x141] =
                     ((uint)((longlong)in_lr * (longlong)piVar22[0x141]) >> 0x10) +
                     (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0x141]) >> 0x20) *
                     0x10000;
                *piVar22 = (int)((ulonglong)((longlong)in_lr * (longlong)*piVar22) >> 0x20) *
                           0x10000 + ((uint)((longlong)in_lr * (longlong)*piVar22) >> 0x10);
                piVar22[1] = ((uint)((longlong)in_lr * (longlong)piVar22[1]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[1]) >> 0x20) *
                             0x10000;
                piVar22[2] = ((uint)((longlong)in_lr * (longlong)piVar22[2]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[2]) >> 0x20) *
                             0x10000;
                piVar22[3] = ((uint)((longlong)in_lr * (longlong)piVar22[3]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[3]) >> 0x20) *
                             0x10000;
                piVar22[4] = ((uint)((longlong)in_lr * (longlong)piVar22[4]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[4]) >> 0x20) *
                             0x10000;
                piVar22[5] = ((uint)((longlong)in_lr * (longlong)piVar22[5]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[5]) >> 0x20) *
                             0x10000;
                piVar22[6] = ((uint)((longlong)in_lr * (longlong)piVar22[6]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[6]) >> 0x20) *
                             0x10000;
                piVar22[7] = ((uint)((longlong)in_lr * (longlong)piVar22[7]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[7]) >> 0x20) *
                             0x10000;
                piVar22[8] = ((uint)((longlong)in_lr * (longlong)piVar22[8]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[8]) >> 0x20) *
                             0x10000;
                piVar22[9] = ((uint)((longlong)in_lr * (longlong)piVar22[9]) >> 0x10) +
                             (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[9]) >> 0x20) *
                             0x10000;
                piVar22[10] = ((uint)((longlong)in_lr * (longlong)piVar22[10]) >> 0x10) +
                              (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[10]) >> 0x20) *
                              0x10000;
                piVar22[0xb] = ((uint)((longlong)in_lr * (longlong)piVar22[0xb]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0xb]) >> 0x20)
                               * 0x10000;
                piVar22[0xc] = ((uint)((longlong)in_lr * (longlong)piVar22[0xc]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0xc]) >> 0x20)
                               * 0x10000;
                piVar22[0xd] = ((uint)((longlong)in_lr * (longlong)piVar22[0xd]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0xd]) >> 0x20)
                               * 0x10000;
                piVar22[0xe] = ((uint)((longlong)in_lr * (longlong)piVar22[0xe]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0xe]) >> 0x20)
                               * 0x10000;
                piVar22[0xf] = ((uint)((longlong)in_lr * (longlong)piVar22[0xf]) >> 0x10) +
                               (int)((ulonglong)((longlong)in_lr * (longlong)piVar22[0xf]) >> 0x20)
                               * 0x10000;
                piVar5 = piVar22 + 0x127;
                do {
                  piVar5 = piVar5 + 1;
                  *piVar5 = ((uint)((longlong)in_lr * (longlong)*piVar5) >> 0x10) +
                            (int)((ulonglong)((longlong)in_lr * (longlong)*piVar5) >> 0x20) *
                            0x10000;
                } while (piVar5 != piVar10);
                piVar5 = piVar22 + 0xd7;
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
                iVar23 = iVar23 + 1;
                piVar22 = piVar22 + 0x145;
                unaff_r10 = unaff_r10 + 0x145;
                piVar10 = piVar10 + 0x145;
              } while (iVar33 != iVar23);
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
          iVar23 = 0;
          break;
        }
        uVar4 = in_stack_000000d8;
        if ((int)in_stack_00000084 <= (int)in_stack_000000d8) {
          uVar4 = in_stack_00000084;
        }
        piStack00000020 = in_stack_0000010c;
        in_stack_00000088 = 0x10;
        piStack0000005c = in_stack_00000024 + 0xf;
        puStack000000b8 = (undefined2 *)((int)(short)in_stack_00000090 * (int)sVar1);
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
                                                                        (int6)*psVar32 + 0x20000) >>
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
            piVar22 = in_stack_000000a8 + -2;
            iVar23 = *in_stack_000000a8;
            piVar10 = in_stack_000000a8 + -1;
            in_stack_000000a8 = in_stack_000000a8 + 1;
            iStack0000006c =
                 iStack0000002c +
                 (int)((uint6)((int6)*piVar10 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                              (int6)(int)((ulonglong)
                                          ((longlong)(iVar23 + *piVar22) * (longlong)(short)uVar8)
                                         >> 0x10) * 0x10000) >> 0x10) * -4;
          }
          if (0 < in_stack_00000058) {
            iStack0000000c = 0;
            puVar6 = (undefined2 *)((int)(short)in_stack_00000014 * (int)sVar1);
            piVar22 = piStack0000005c;
            piVar10 = in_stack_00000024;
            piVar5 = in_stack_00000064;
            do {
              iVar11 = piVar10[0x142] * 0xbb38435 + 0x3619636b;
              piVar10[0x142] = iVar11;
              iVar23 = (int)((uint6)((int6)piVar22[-9] * (int6)unaff_r11[9] +
                                    (int6)(int)((uint6)((int6)piVar22[-8] * (int6)unaff_r11[8] +
                                                       (int6)(int)((uint6)((int6)piVar22[-7] *
                                                                           (int6)unaff_r11[7] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar22[-6] * (int6)unaff_r11[6] +
                                                  (int6)(int)((uint6)((int6)piVar22[-5] *
                                                                      (int6)unaff_r11[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar22[-4] * (int6)unaff_r11[4] +
                                                  (int6)(int)((uint6)((int6)piVar22[-3] *
                                                                      (int6)unaff_r11[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar22[-2] * (int6)unaff_r11[2] +
                                                  (int6)(int)((uint6)((int6)piVar22[-1] *
                                                                      (int6)unaff_r11[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack0000005c[iStack0000000c] * (int6)*unaff_r11
                                                  + (int6)in_stack_00000048 * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                               >> 0x10) * 0x10000) >> 0x10);
              if (in_stack_0000003c == 0x10) {
                iVar23 = (int)((uint6)((int6)piVar22[-0xf] * (int6)unaff_r11[0xf] +
                                      (int6)(int)((uint6)((int6)piVar22[-0xe] * (int6)unaff_r11[0xe]
                                                         + (int6)(int)((uint6)((int6)piVar22[-0xd] *
                                                                               (int6)unaff_r11[0xd]
                                                                              + (int6)(int)((uint6)(
                                                  (int6)piVar22[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar22[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar22[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar23 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
              }
              iVar23 = iVar23 * 0x10;
              iVar33 = (int)((uint6)((int6)piVar10[0x128] * (int6)sStack000000c4 +
                                    (int6)piVar10[0x141] * 0x10000) >> 0x10);
              iVar19 = (int)((uint6)((int6)(piVar10[0x129] - iVar33) * (int6)sStack000000c4 +
                                    (int6)piVar10[0x128] * 0x10000) >> 0x10);
              piVar10[0x128] = iVar33;
              iVar33 = (int)((uint6)((int6)iVar33 *
                                     (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                                    (int6)in_stack_00000040 * 0x10000) >> 0x10);
              if (2 < in_stack_00000034) {
                iVar13 = in_stack_00000024[iStack0000000c + 0x129];
                piVar9 = piVar10;
                psVar24 = in_stack_0000004c;
                do {
                  iVar26 = piVar9[0x12a];
                  piVar9[0x129] = iVar19;
                  sVar28 = psVar24[1];
                  iVar20 = (int)((uint6)((int6)(iVar26 - iVar19) * (int6)sStack000000c4 +
                                        (int6)iVar13 * 0x10000) >> 0x10);
                  iVar13 = piVar9[299];
                  piVar9[0x12a] = iVar20;
                  psVar24 = psVar24 + 2;
                  iVar33 = (int)((uint6)((int6)iVar20 * (int6)*psVar24 +
                                        (int6)(int)((uint6)((int6)iVar19 * (int6)sVar28 +
                                                           (int6)iVar33 * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                  iVar19 = (int)((uint6)((int6)(iVar13 - iVar20) * (int6)sStack000000c4 +
                                        (int6)iVar26 * 0x10000) >> 0x10);
                  piVar9 = piVar9 + 2;
                } while (psVar24 != in_stack_0000004c + ((in_stack_00000034 - 3U >> 1) + 1) * 2);
              }
              in_stack_00000024[in_stack_00000034 + iStack0000000c + 0x127] = iVar19;
              iVar13 = (int)((uint6)((int6)piVar10[0x140] *
                                     (int6)(short)((uint)_sStack00000028 >> 0x10) +
                                    (int6)(int)((ulonglong)
                                                ((longlong)
                                                 in_stack_00000024
                                                 [in_stack_00000060 + iStack0000000c + 0x100] *
                                                (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                            0x10);
              iVar33 = (int)((uint6)((int6)piVar10[0x140] * (int6)sStack000000c0 +
                                    (int6)((int)((uint6)((int6)iVar19 * (int6)*in_stack_00000044 +
                                                        (int6)iVar33 * 0x10000) >> 0x10) << 1) *
                                    0x10000) >> 0x10);
              iVar19 = ((iStack0000006c + iVar23) - (iVar13 * 4 + iVar33 * 4) >> 3) + 1 >> 1;
              if (iVar11 < 0) {
                iVar19 = iVar19 - *piStack00000020;
              }
              else {
                iVar19 = *piStack00000020 - iVar19;
              }
              if (iVar19 < -0x7c00) {
                iVar19 = -0x7c00;
              }
              if (0x77ff < iVar19) {
                iVar19 = 0x7800;
              }
              iVar11 = iVar19 - (int)in_stack_00000014;
              sVar28 = (short)iVar19;
              if (in_stack_0000001c < 0x801) {
                iVar20 = iVar11 >> 10;
                if (0 < iVar20) goto LAB_0c02e81c;
LAB_0c02f1ac:
                if (iVar20 == 0) goto LAB_0c02f1ae;
                if (iVar20 == -1) {
LAB_0c02f274:
                  sVar28 = (short)iVar11;
                  piVar27 = in_stack_00000014 + -0xec;
                  iVar11 = iVar19 - (int)piVar27;
                  puVar18 = (undefined2 *)((int)in_stack_0000014c * (int)sVar1);
                  puVar30 = puVar6;
                  piVar9 = in_stack_00000014;
                }
                else {
                  piVar27 = in_stack_00000014 + iVar20 * 0x100 + 0x14;
                  piVar9 = in_stack_00000014 + iVar20 * 0x100 + 0x114;
                  iVar11 = iVar19 - (int)piVar27;
                  sVar28 = sVar28 - (short)piVar9;
                  puVar18 = (undefined2 *)((int)(short)-(short)piVar27 * (int)sVar1);
                  puVar30 = (undefined2 *)((int)(short)(-0x400 - (short)piVar27) * (int)sVar1);
                }
              }
              else if (in_stack_00000068 < iVar11) {
                iVar20 = -in_stack_00000068;
LAB_0c02e806:
                iVar20 = iVar11 + iVar20 >> 10;
                if (iVar20 < 1) goto LAB_0c02f1ac;
LAB_0c02e81c:
                piVar27 = in_stack_00000014 + iVar20 * 0x100 + -0x14;
                iVar11 = iVar19 - (int)piVar27;
                sVar3 = (short)(in_stack_00000014 + iVar20 * 0x100 + 0xec);
                sVar28 = sVar28 - sVar3;
                puVar18 = (undefined2 *)((int)(short)piVar27 * (int)sVar1);
                puVar30 = (undefined2 *)((int)sVar3 * (int)sVar1);
                piVar9 = in_stack_00000014 + iVar20 * 0x100 + 0xec;
              }
              else {
                iVar20 = in_stack_00000068;
                if (iVar11 < in_stack_0000008c) goto LAB_0c02e806;
                if (iVar11 < 0) goto LAB_0c02f274;
LAB_0c02f1ae:
                sVar28 = sVar28 - (short)in_stack_00000090;
                puVar18 = puVar6;
                puVar30 = puStack000000b8;
                piVar9 = in_stack_00000090;
                piVar27 = in_stack_00000014;
              }
              iVar19 = (int)((int)sVar28 * (int)sVar28 + (int)puVar30) >> 10;
              unaff_r10 = (int *)((int)((int)(short)iVar11 * (int)(short)iVar11 + (int)puVar18) >>
                                 10);
              if ((int)unaff_r10 < iVar19) {
                piVar5[1] = piVar10[0x144] + (int)unaff_r10;
                iVar11 = piVar10[0x144];
                *piVar5 = (int)piVar27;
                piVar5[8] = iVar11 + iVar19;
                piVar5[7] = (int)piVar9;
                piVar31 = piVar9;
                piVar9 = piVar27;
              }
              else {
                piVar5[1] = piVar10[0x144] + iVar19;
                iVar11 = piVar10[0x144];
                piVar5[7] = (int)piVar27;
                *piVar5 = (int)piVar9;
                piVar5[8] = iVar11 + (int)unaff_r10;
                piVar31 = piVar27;
              }
              in_lr = (int)piVar9 * 0x10;
              if (piVar10[0x142] < 0) {
                in_lr = (int)piVar9 * -0x10;
              }
              iVar19 = *piStack00000020;
              piVar5[6] = iStack0000002c + in_lr;
              iVar11 = iStack0000002c + in_lr + iVar23;
              iVar19 = iVar11 + iVar19 * -0x10;
              piVar5[2] = iVar11;
              iVar11 = iVar19 + iVar33 * -4;
              piVar5[3] = iVar11;
              piVar5[4] = iVar19;
              piVar5[5] = iVar11 + iVar13 * -4;
              iStack0000000c = iStack0000000c + 0x145;
              iVar11 = (int)piVar31 * 0x10;
              if (piVar10[0x142] < 0) {
                iVar11 = (int)piVar31 * -0x10;
              }
              iVar19 = *piStack00000020;
              iVar23 = iVar23 + iStack0000002c + iVar11;
              piVar5[0xd] = iStack0000002c + iVar11;
              iVar11 = iVar23 + iVar19 * -0x10;
              iVar19 = iVar11 + iVar33 * -4;
              piVar5[9] = iVar23;
              piVar5[0xb] = iVar11;
              piVar5[0xc] = iVar19 + iVar13 * -4;
              piVar5[10] = iVar19;
              piVar10 = piVar10 + 0x145;
              piVar22 = piVar22 + 0x145;
              piVar5 = piVar5 + 0xe;
            } while (iStack0000000c != in_stack_00000058 * 0x145);
          }
          in_stack_00000060 = in_stack_00000060 + -1;
          if (in_stack_00000060 == -1) {
            iVar23 = 0x9c;
            in_stack_00000060 = 0x27;
          }
          else {
            iVar23 = in_stack_00000060 * 4;
          }
          iVar11 = in_stack_00000064[1];
          uVar17 = (in_stack_00000084 + in_stack_00000060) % 0x28;
          if (in_stack_00000058 < 2) {
            iVar19 = in_stack_00000024[uVar17 + 0x60];
            piVar22 = in_stack_00000024;
            if (in_stack_00000058 == 1) goto LAB_0c02e950;
            iVar19 = 0;
            iVar13 = in_stack_00000064[8];
            iVar33 = 0;
          }
          else {
            iVar33 = 0;
            iVar19 = 1;
            piVar22 = in_stack_00000064;
            do {
              iVar13 = piVar22[0xf];
              piVar22 = piVar22 + 0xe;
              if (iVar13 < iVar11) {
                iVar33 = iVar19;
              }
              iVar19 = iVar19 + 1;
              if (iVar13 < iVar11) {
                iVar11 = iVar13;
              }
            } while (in_stack_00000058 != iVar19);
            iVar19 = (in_stack_00000024 + iVar33 * 0x145)[uVar17 + 0x60];
            piVar22 = in_stack_00000024 + iVar33 * 0x145;
LAB_0c02e950:
            iVar11 = 0;
            piVar5 = in_stack_00000024 + uVar17;
            piVar10 = in_stack_00000064;
            do {
              piVar9 = piVar5 + 0x60;
              iVar11 = iVar11 + 1;
              piVar5 = piVar5 + 0x145;
              if (*piVar9 != iVar19) {
                piVar10[1] = piVar10[1] + 0x7ffffff;
                piVar10[8] = piVar10[8] + 0x7ffffff;
              }
              piVar10 = piVar10 + 0xe;
            } while (iVar11 < in_stack_00000058);
            iVar19 = 0;
            iVar11 = in_stack_00000064[1];
            iVar13 = in_stack_00000064[8];
            iVar33 = iVar19;
            in_lr = in_stack_00000058;
            if (1 < in_stack_00000058) {
              iVar26 = 1;
              iVar33 = 0;
              iVar20 = iVar11;
              piVar10 = in_stack_00000064;
              do {
                iVar21 = piVar10[0xf];
                iVar11 = iVar20;
                if (iVar20 < iVar21) {
                  iVar11 = iVar21;
                }
                iVar29 = piVar10[0x16];
                if (iVar20 < iVar21) {
                  iVar33 = iVar26;
                }
                if (iVar29 < iVar13) {
                  iVar19 = iVar26;
                }
                iVar26 = iVar26 + 1;
                if (iVar29 < iVar13) {
                  iVar13 = iVar29;
                }
                iVar20 = iVar11;
                piVar10 = piVar10 + 0xe;
              } while (in_stack_00000058 != iVar26);
            }
          }
          if (iVar13 < iVar11) {
            in_lr = 0xc02f36d;
            func_0x0c034bec(in_stack_00000024 + in_stack_00000088 + iVar33 * 0x145 + -0x10,
                            in_stack_00000024 + in_stack_00000088 + iVar19 * 0x145 + -0x10,
                            in_stack_00000088 * -4 + 0x554);
            iVar11 = in_stack_00000064[iVar19 * 0xe + 8];
            iVar13 = in_stack_00000064[iVar19 * 0xe + 9];
            iVar20 = in_stack_00000064[iVar19 * 0xe + 10];
            in_stack_00000064[iVar33 * 0xe] = in_stack_00000064[iVar19 * 0xe + 7];
            in_stack_00000064[iVar33 * 0xe + 1] = iVar11;
            in_stack_00000064[iVar33 * 0xe + 2] = iVar13;
            in_stack_00000064[iVar33 * 0xe + 3] = iVar20;
            iVar11 = in_stack_00000064[iVar19 * 0xe + 0xc];
            iVar13 = in_stack_00000064[iVar19 * 0xe + 0xd];
            in_stack_00000064[iVar33 * 0xe + 4] = in_stack_00000064[iVar19 * 0xe + 0xb];
            in_stack_00000064[iVar33 * 0xe + 5] = iVar11;
            in_stack_00000064[iVar33 * 0xe + 6] = iVar13;
          }
          if (iStack000000c8 != 0) {
            *(char *)((in_stack_000000dc - in_stack_00000084) + -0x10 + in_stack_00000088) =
                 (char)((piVar22[uVar17 + 0x88] >> 9) + 1 >> 1);
            iVar19 = piVar22[uVar17 + 0xb0];
            iVar11 = *(int *)(in_stack_00000098 + uVar17 * 4);
            if (((int)(((uint)((longlong)iVar19 * (longlong)iVar11) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar19 * (longlong)iVar11) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              iVar33 = (int)(((uint)((longlong)iVar19 * (longlong)iVar11) >> 0x10) +
                            (int)((ulonglong)((longlong)iVar19 * (longlong)iVar11) >> 0x20) *
                            0x10000) >> 7;
              if (iVar33 + 0x10001 < 0 == SCARRY4(iVar33 + 1,0x10000)) {
                uVar15 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar19 * (longlong)iVar11) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar19 * (longlong)iVar11) >>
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
                 piVar22[uVar17 + 0x100];
            *(int *)(in_stack_000000b0 +
                    (*(int *)(in_stack_00000094 + 0xec) - in_stack_00000084) * 4) =
                 piVar22[uVar17 + 0xd8];
          }
          *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
          *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
          if (0 < in_stack_00000058) {
            iVar11 = 0;
            piVar5 = in_stack_00000024 + in_stack_00000060;
            piVar22 = in_stack_00000024;
            piVar10 = in_stack_00000064;
            do {
              iVar11 = iVar11 + 1;
              piVar22[0x140] = piVar10[3];
              piVar22[0x141] = piVar10[4];
              iVar19 = piVar10[2];
              piVar22[in_stack_00000088] = iVar19;
              piVar5[0xb0] = iVar19;
              piVar5[0x88] = *piVar10;
              piVar5[0xd8] = piVar10[6] << 1;
              piVar5[0x100] = piVar10[5];
              iVar19 = piVar22[0x142] + ((*piVar10 >> 9) + 1 >> 1);
              piVar22[0x142] = iVar19;
              piVar5[0x60] = iVar19;
              piVar5 = piVar5 + 0x145;
              piVar22[0x144] = piVar10[1];
              piVar22 = piVar22 + 0x145;
              piVar10 = piVar10 + 0xe;
            } while (in_stack_00000058 != iVar11);
          }
          *(int *)(in_stack_00000098 + iVar23) = in_stack_000000b4;
          piStack00000020 = piStack00000020 + 1;
          piStack0000005c = piStack0000005c + 1;
          iVar23 = in_stack_00000088 + -0xf;
          in_stack_00000088 = in_stack_00000088 + 1;
        } while (iVar23 < (int)uVar4);
      } while ((int)in_stack_000000d8 <= iVar23);
      uStack00000130 = in_stack_00000034 - 3;
      in_stack_00000078 = in_stack_00000058 * 0x145;
      in_stack_00000050 = in_stack_0000004c + ((uStack00000130 >> 1) + 1) * 2;
      in_stack_0000007c = in_stack_00000024 + in_stack_00000034 + 0x127;
      in_stack_00000054 = in_stack_00000024 + iVar23 + 0xf;
      puStack000000b8 = (undefined2 *)(in_stack_00000100 + (iVar23 - in_stack_00000084) * 2);
      in_stack_0000009c = (undefined1 *)(in_stack_000000dc + (iVar23 - in_stack_00000084));
      in_stack_00000088 = iVar23 + 0x10;
      in_stack_00000018 = in_stack_0000010c + iVar23;
      in_stack_000000ec = psVar32;
      if (in_stack_000000a0 == 2) goto FUN_0c02f102;
LAB_0c02eb7a:
      iStack0000002c = 0;
      if (in_stack_000000ac < 1) goto LAB_0c02f142;
LAB_0c02eb8c:
      iVar23 = *in_stack_000000a8;
      piVar22 = in_stack_000000a8 + -2;
      piVar10 = in_stack_000000a8 + -1;
      in_stack_000000a8 = in_stack_000000a8 + 1;
      piStack0000005c =
           (int *)(iStack0000002c +
                  (int)((uint6)((int6)*piVar10 * (int6)(short)(in_stack_000000d0 >> 0x10) +
                               (int6)(int)((ulonglong)
                                           ((longlong)(*piVar22 + iVar23) *
                                           (longlong)(short)in_stack_000000d0) >> 0x10) * 0x10000)
                       >> 0x10) * -4);
    }
    if (0 < in_stack_00000058) {
      iVar11 = 0;
      iVar23 = (int)(short)in_stack_00000014 * (int)sVar1;
      piVar22 = in_stack_00000024;
      piVar10 = in_stack_00000064;
      piVar5 = in_stack_00000054;
      do {
        iVar33 = piVar22[0x142] * 0xbb38435 + 0x3619636b;
        piVar22[0x142] = iVar33;
        iVar19 = (int)((uint6)((int6)piVar5[-9] * (int6)unaff_r11[9] +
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
          iVar19 = (int)((uint6)((int6)piVar5[-0xf] * (int6)unaff_r11[0xf] +
                                (int6)(int)((uint6)((int6)piVar5[-0xe] * (int6)unaff_r11[0xe] +
                                                   (int6)(int)((uint6)((int6)piVar5[-0xd] *
                                                                       (int6)unaff_r11[0xd] +
                                                                      (int6)(int)((uint6)((int6)
                                                  piVar5[-0xc] * (int6)unaff_r11[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar5[-0xb] *
                                                                      (int6)unaff_r11[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar5[-10] * (int6)unaff_r11[10] +
                                                  (int6)iVar19 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
        }
        iVar19 = iVar19 * 0x10;
        iVar13 = (int)((uint6)((int6)piVar22[0x128] * (int6)sStack000000c4 +
                              (int6)piVar22[0x141] * 0x10000) >> 0x10);
        iVar20 = (int)((uint6)((int6)(piVar22[0x129] - iVar13) * (int6)sStack000000c4 +
                              (int6)piVar22[0x128] * 0x10000) >> 0x10);
        piVar22[0x128] = iVar13;
        iVar13 = (int)((uint6)((int6)iVar13 *
                               (int6)*(short *)(in_stack_00000038 + in_stack_00000030 * 2) +
                              (int6)in_stack_00000040 * 0x10000) >> 0x10);
        if (2 < in_stack_00000034) {
          iVar26 = in_stack_00000024[iVar11 + 0x129];
          piVar9 = piVar22;
          psVar32 = in_stack_0000004c;
          do {
            iVar29 = piVar9[0x12a];
            piVar9[0x129] = iVar20;
            sVar28 = psVar32[1];
            iVar21 = (int)((uint6)((int6)(iVar29 - iVar20) * (int6)sStack000000c4 +
                                  (int6)iVar26 * 0x10000) >> 0x10);
            iVar26 = piVar9[299];
            piVar9[0x12a] = iVar21;
            psVar32 = psVar32 + 2;
            iVar13 = (int)((uint6)((int6)iVar21 * (int6)*psVar32 +
                                  (int6)(int)((uint6)((int6)iVar20 * (int6)sVar28 +
                                                     (int6)iVar13 * 0x10000) >> 0x10) * 0x10000) >>
                          0x10);
            iVar20 = (int)((uint6)((int6)(iVar26 - iVar21) * (int6)sStack000000c4 +
                                  (int6)iVar29 * 0x10000) >> 0x10);
            piVar9 = piVar9 + 2;
          } while (in_stack_00000050 != psVar32);
        }
        in_stack_0000007c[iVar11] = iVar20;
        iVar26 = (int)((uint6)((int6)piVar22[0x140] * (int6)(short)((uint)_sStack00000028 >> 0x10) +
                              (int6)(int)((ulonglong)
                                          ((longlong)
                                           in_stack_00000024[in_stack_00000060 + iVar11 + 0x100] *
                                          (longlong)sStack00000028) >> 0x10) * 0x10000) >> 0x10);
        iVar20 = (int)((uint6)((int6)piVar22[0x140] * (int6)sStack000000c0 +
                              (int6)((int)((uint6)((int6)iVar20 * (int6)*in_stack_00000044 +
                                                  (int6)iVar13 * 0x10000) >> 0x10) << 1) * 0x10000)
                      >> 0x10);
        iVar13 = ((iVar19 + (int)piStack0000005c) - (iVar26 * 4 + iVar20 * 4) >> 3) + 1 >> 1;
        if (iVar33 < 0) {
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
          iVar33 = (int)unaff_r10 >> 10;
          if (0 < iVar33) goto LAB_0c02edf0;
LAB_0c02f16a:
          if (iVar33 == 0) goto LAB_0c02f16c;
          if (iVar33 == -1) {
LAB_0c02f25a:
            piVar31 = in_stack_00000014 + -0xec;
            piVar27 = (int *)(iVar13 - (int)piVar31);
            iVar33 = in_stack_000000f4;
            piVar9 = in_stack_00000014;
            iVar21 = iVar23;
          }
          else {
            piVar31 = in_stack_00000014 + iVar33 * 0x100 + 0x14;
            piVar9 = in_stack_00000014 + iVar33 * 0x100 + 0x114;
            piVar27 = (int *)(iVar13 - (int)piVar31);
            unaff_r10 = (int *)(iVar13 - (int)piVar9);
            iVar33 = (int)(short)-(short)piVar31 * (int)sVar1;
            iVar21 = (int)(short)(-0x400 - (short)piVar31) * (int)sVar1;
          }
        }
        else if (in_stack_00000068 < (int)unaff_r10) {
          iVar33 = -in_stack_00000068;
LAB_0c02eddc:
          iVar33 = (int)unaff_r10 + iVar33 >> 10;
          if (iVar33 < 1) goto LAB_0c02f16a;
LAB_0c02edf0:
          piVar31 = in_stack_00000014 + iVar33 * 0x100 + -0x14;
          piVar9 = in_stack_00000014 + iVar33 * 0x100 + 0xec;
          iVar33 = (int)(short)piVar31 * (int)sVar1;
          piVar27 = (int *)(iVar13 - (int)piVar31);
          iVar21 = (int)(short)piVar9 * (int)sVar1;
          unaff_r10 = (int *)(iVar13 - (int)piVar9);
        }
        else {
          iVar33 = in_stack_00000068;
          if ((int)unaff_r10 < in_stack_0000008c) goto LAB_0c02eddc;
          if ((int)unaff_r10 < 0) goto LAB_0c02f25a;
LAB_0c02f16c:
          iVar33 = iVar23;
          piVar9 = in_stack_00000090;
          piVar27 = unaff_r10;
          iVar21 = in_stack_000000bc;
          unaff_r10 = (int *)(iVar13 - (int)in_stack_00000090);
          piVar31 = in_stack_00000014;
        }
        iVar13 = (int)(short)unaff_r10 * (int)(short)unaff_r10 + iVar21 >> 10;
        iVar33 = (int)(short)piVar27 * (int)(short)piVar27 + iVar33 >> 10;
        if (iVar33 < iVar13) {
          piVar10[1] = piVar22[0x144] + iVar33;
          iVar33 = piVar22[0x144];
          piVar10[7] = (int)piVar9;
          *piVar10 = (int)piVar31;
          piVar10[8] = iVar33 + iVar13;
          piVar27 = piVar31;
          unaff_r10 = piVar9;
          piVar31 = piVar9;
        }
        else {
          piVar10[1] = piVar22[0x144] + iVar13;
          iVar13 = piVar22[0x144];
          *piVar10 = (int)piVar9;
          piVar10[8] = iVar13 + iVar33;
          piVar10[7] = (int)piVar31;
          piVar27 = piVar9;
        }
        iVar33 = (int)piVar27 * 0x10;
        if (piVar22[0x142] < 0) {
          iVar33 = (int)piVar27 * -0x10;
        }
        iVar13 = *in_stack_00000018;
        piVar10[6] = iVar33 + iStack0000002c;
        iVar33 = iVar33 + iStack0000002c + iVar19;
        piVar10[2] = iVar33;
        iVar33 = iVar33 + iVar13 * -0x10;
        piVar10[4] = iVar33;
        iVar33 = iVar33 + iVar20 * -4;
        piVar10[3] = iVar33;
        piVar10[5] = iVar33 + iVar26 * -4;
        in_lr = (int)piVar31 * 0x10;
        if (piVar22[0x142] < 0) {
          in_lr = (int)piVar31 * -0x10;
        }
        iVar11 = iVar11 + 0x145;
        iVar19 = iVar19 + in_lr + iStack0000002c;
        piVar22 = piVar22 + 0x145;
        iVar33 = *in_stack_00000018;
        piVar10[0xd] = in_lr + iStack0000002c;
        iVar13 = iVar19 + iVar33 * -0x10;
        iVar33 = iVar13 + iVar20 * -4;
        piVar10[0xb] = iVar13;
        piVar10[9] = iVar19;
        piVar10[0xc] = iVar33 + iVar26 * -4;
        piVar10[10] = iVar33;
        piVar5 = piVar5 + 0x145;
        piVar10 = piVar10 + 0xe;
      } while (in_stack_00000078 != iVar11);
    }
    in_stack_00000060 = in_stack_00000060 + -1;
    bVar34 = in_stack_00000060 == -1;
    if (bVar34) {
      in_stack_00000060 = 0x27;
    }
    else {
      unaff_r10 = (int *)(in_stack_00000060 * 4);
    }
    iVar23 = (int)(in_stack_00000084 + in_stack_00000060) % 0x28;
    if (bVar34) {
      unaff_r10 = (int *)0x9c;
    }
    iVar11 = in_stack_00000064[1];
    if (in_stack_00000058 < 2) {
      iVar19 = in_stack_00000024[iVar23 + 0x60];
      piVar22 = in_stack_00000024;
      if (in_stack_00000058 == 1) goto LAB_0c02ef34;
      iVar33 = 0;
      iVar19 = in_stack_00000064[8];
      iVar13 = 0;
    }
    else {
      iVar33 = 0;
      iVar19 = 1;
      piVar22 = in_stack_00000064;
      do {
        iVar13 = piVar22[0xf];
        piVar22 = piVar22 + 0xe;
        if (iVar13 < iVar11) {
          iVar33 = iVar19;
        }
        iVar19 = iVar19 + 1;
        if (iVar13 < iVar11) {
          iVar11 = iVar13;
        }
      } while (in_stack_00000058 != iVar19);
      iVar19 = (in_stack_00000024 + iVar33 * 0x145)[iVar23 + 0x60];
      piVar22 = in_stack_00000024 + iVar33 * 0x145;
LAB_0c02ef34:
      iVar11 = 0;
      piVar5 = in_stack_00000024 + iVar23;
      piVar10 = in_stack_00000064;
      do {
        piVar9 = piVar5 + 0x60;
        iVar11 = iVar11 + 1;
        piVar5 = piVar5 + 0x145;
        if (*piVar9 != iVar19) {
          piVar10[1] = piVar10[1] + 0x7ffffff;
          piVar10[8] = piVar10[8] + 0x7ffffff;
        }
        piVar10 = piVar10 + 0xe;
      } while (iVar11 < in_stack_00000058);
      iVar33 = 0;
      iVar11 = in_stack_00000064[1];
      iVar19 = in_stack_00000064[8];
      iVar13 = iVar33;
      if (1 < in_stack_00000058) {
        iVar26 = 1;
        iVar13 = 0;
        iVar20 = iVar11;
        piVar10 = in_stack_00000064;
        do {
          iVar21 = piVar10[0xf];
          iVar11 = iVar20;
          if (iVar20 < iVar21) {
            iVar11 = iVar21;
          }
          iVar29 = piVar10[0x16];
          if (iVar20 < iVar21) {
            iVar13 = iVar26;
          }
          if (iVar29 < iVar19) {
            iVar33 = iVar26;
          }
          iVar26 = iVar26 + 1;
          if (iVar29 < iVar19) {
            iVar19 = iVar29;
          }
          iVar20 = iVar11;
          piVar10 = piVar10 + 0xe;
        } while (in_stack_00000058 != iVar26);
      }
    }
    if (iVar19 < iVar11) {
      in_lr = 0xc02f313;
      func_0x0c034bec(in_stack_00000024 + in_stack_00000088 + iVar13 * 0x145 + -0x10,
                      in_stack_00000024 + in_stack_00000088 + iVar33 * 0x145 + -0x10,
                      in_stack_00000088 * -4 + 0x554);
      iVar11 = in_stack_00000064[iVar33 * 0xe + 8];
      iVar19 = in_stack_00000064[iVar33 * 0xe + 9];
      iVar20 = in_stack_00000064[iVar33 * 0xe + 10];
      in_stack_00000064[iVar13 * 0xe] = in_stack_00000064[iVar33 * 0xe + 7];
      in_stack_00000064[iVar13 * 0xe + 1] = iVar11;
      in_stack_00000064[iVar13 * 0xe + 2] = iVar19;
      in_stack_00000064[iVar13 * 0xe + 3] = iVar20;
      iVar11 = in_stack_00000064[iVar33 * 0xe + 0xc];
      iVar19 = in_stack_00000064[iVar33 * 0xe + 0xd];
      in_stack_00000064[iVar13 * 0xe + 4] = in_stack_00000064[iVar33 * 0xe + 0xb];
      in_stack_00000064[iVar13 * 0xe + 5] = iVar11;
      in_stack_00000064[iVar13 * 0xe + 6] = iVar19;
    }
    unaff_r5 = piVar22 + iVar23;
    *in_stack_0000009c = (char)((unaff_r5[0x88] >> 9) + 1 >> 1);
    iVar23 = *(int *)(in_stack_00000098 + iVar23 * 4);
    iVar11 = unaff_r5[0xb0];
    if (((int)((int)((ulonglong)((longlong)iVar11 * (longlong)iVar23) >> 0x20) * 0x10000 +
              ((uint)((longlong)iVar11 * (longlong)iVar23) >> 0x10)) >> 7) + 1 < 0x10000) {
      iVar19 = (int)((int)((ulonglong)((longlong)iVar11 * (longlong)iVar23) >> 0x20) * 0x10000 +
                    ((uint)((longlong)iVar11 * (longlong)iVar23) >> 0x10)) >> 7;
      if (iVar19 + 0x10001 < 0 == SCARRY4(iVar19 + 1,0x10000)) {
        uVar15 = (undefined2)
                 ((uint)((((int)((int)((ulonglong)((longlong)iVar11 * (longlong)iVar23) >> 0x20) *
                                 0x10000 + ((uint)((longlong)iVar11 * (longlong)iVar23) >> 0x10)) >>
                          7) + 1) * 0x8000) >> 0x10);
      }
      else {
        uVar15 = 0x8000;
      }
    }
    else {
      uVar15 = 0x7fff;
    }
    param_3 = puStack000000b8 + 1;
    *puStack000000b8 = uVar15;
    param_4 = *(int *)(in_stack_00000094 + 0xf0);
    param_1 = in_stack_00000084;
    param_2 = in_stack_00000094;
    in_stack_0000009c = in_stack_0000009c + 1;
  } while( true );
}


