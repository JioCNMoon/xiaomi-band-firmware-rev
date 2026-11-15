/* weatherTodayTemperatureMin @ 0xc07158a */

void weatherTodayTemperatureMin
               (uint param_1,uint *param_2,undefined4 param_3,uint *param_4,undefined4 param_5,
               undefined4 param_6,uint param_7)

{
  short sVar1;
  short sVar2;
  short sVar3;
  longlong lVar4;
  short sVar5;
  ushort uVar6;
  short *psVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  short *psVar19;
  int *piVar20;
  uint *puVar21;
  short *unaff_r7;
  uint *puVar22;
  uint unaff_r8;
  int *piVar23;
  int *unaff_r9;
  uint uVar24;
  short *psVar25;
  uint in_r12;
  uint uVar26;
  uint *puVar27;
  short *psVar28;
  int in_lr;
  undefined8 uVar29;
  short *psStack0000000c;
  uint *puStack00000010;
  uint *puStack00000014;
  uint *puStack00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  int *in_stack_00000024;
  int *in_stack_00000028;
  uint *in_stack_0000002c;
  uint in_stack_00000030;
  uint *in_stack_00000034;
  uint *in_stack_00000038;
  uint in_stack_0000003c;
  int *in_stack_00000040;
  int in_stack_00000044;
  int in_stack_00000048;
  uint in_stack_0000004c;
  uint in_stack_00000050;
  short *in_stack_0000005c;
  int in_stack_00000060;
  int in_stack_00000064;
  int in_stack_00000068;
  int *in_stack_0000006c;
  int *in_stack_00000070;
  uint *in_stack_00000074;
  int in_stack_00000078;
  int in_stack_0000007c;
  uint in_stack_00000200;
  uint in_stack_00000264;
  uint in_stack_000002f8;
  uint *in_stack_00000300;
  uint in_stack_00000304;
  undefined4 in_stack_00000308;
  
  do {
    puStack00000010 = (uint *)&stack0x00000264;
    uVar26 = in_r12;
    psStack0000000c = unaff_r7;
    puStack00000014 = param_4;
    puStack00000018 = (uint *)&stack0x00000140;
    do {
      param_2 = param_2 + -1;
      param_1 = param_1 + 1;
      puVar21 = puStack00000018 + 1;
      uVar10 = *puStack00000018;
      puStack00000010 = (uint *)((int *)puStack00000010 + 1);
      uVar9 = LZCOUNT((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) - 1;
      if (6 < (int)uVar9) {
        uVar9 = 7;
      }
      puStack00000014 = puStack00000014 + -1;
      iVar11 = uVar10 << (uVar9 & 0xff);
      uVar9 = 7 - uVar9;
      unaff_r8 = unaff_r8 +
                 ((int)((ulonglong)
                        ((longlong)
                         (int)(*(int *)(&stack0x00000200 + param_1 * 4) + *puStack00000010) *
                        (longlong)iVar11) >> 0x20) << (uVar9 & 0xff));
      psStack0000000c =
           (short *)((int)psStack0000000c +
                    ((int)((ulonglong)((longlong)iVar11 * (longlong)(int)*puStack00000014) >> 0x20)
                    << (uVar9 & 0xff)));
      in_lr = in_lr + ((int)((ulonglong)((longlong)(int)*param_2 * (longlong)iVar11) >> 0x20) <<
                      (uVar9 & 0xff));
      uVar26 = uVar26 + ((int)((ulonglong)((longlong)iVar11 * (longlong)*unaff_r9) >> 0x20) <<
                        (uVar9 & 0xff));
      unaff_r9 = unaff_r9 + -1;
      puStack00000018 = puVar21;
    } while (param_1 != param_7);
    in_r12 = (int)psStack0000000c + uVar26;
    puVar21 = in_stack_0000002c;
    piVar20 = in_stack_00000040;
    do {
      in_stack_00000040 = piVar20;
      in_stack_0000002c = puVar21;
      uVar9 = in_r12 * -2;
      *in_stack_00000034 = uVar26;
      iVar11 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
      uVar10 = param_7 + 1;
      *(int *)(&stack0x00000200 + uVar10 * 4) = in_lr;
      uVar26 = (int)in_stack_00000050 >> 0x1f;
      if (iVar11 < (int)unaff_r8) {
        iVar11 = LZCOUNT(iVar11);
        uVar15 = LZCOUNT((unaff_r8 ^ (int)unaff_r8 >> 0x1f) - ((int)unaff_r8 >> 0x1f)) - 1;
        iVar18 = unaff_r8 << (uVar15 & 0xff);
        iVar12 = uVar9 << (iVar11 - 1U & 0xff);
        iVar11 = (iVar11 + 0x1c) - uVar15;
        sVar5 = (short)(0x1fffffff / (iVar18 >> 0x10));
        iVar16 = (int)((ulonglong)((longlong)iVar12 * (longlong)sVar5) >> 0x10);
        iVar12 = (int)((uint6)((int6)(iVar12 + (int)((ulonglong)
                                                     ((longlong)iVar18 * (longlong)iVar16) >> 0x20)
                                               * -8) * (int6)sVar5 + (int6)iVar16 * 0x10000) >> 0x10
                      );
        uVar15 = iVar11 - 0x1f;
        if ((int)uVar15 < 0) {
          uVar15 = 0x1f - iVar11;
          iVar16 = -0x80000000 >> (uVar15 & 0xff);
          iVar11 = 0x7fffffff >> (uVar15 & 0xff);
          if (iVar11 < iVar16) {
            iVar18 = iVar16;
            if ((iVar12 <= iVar16) && (iVar18 = iVar12, iVar12 < iVar11)) {
              iVar18 = iVar11;
            }
          }
          else {
            iVar18 = iVar11;
            if ((iVar12 <= iVar11) && (iVar18 = iVar12, iVar12 < iVar16)) {
              iVar18 = iVar16;
            }
          }
          uVar24 = iVar18 << (uVar15 & 0xff);
        }
        else {
          if (0x1f < (int)uVar15) {
            uVar15 = 0;
            uVar24 = 0;
            uVar8 = in_stack_00000050 & 0xfffffffc;
            goto code_r0x0c07168a;
          }
          uVar24 = iVar12 >> (uVar15 & 0xff);
        }
        uVar15 = (int)uVar24 >> 0x1f;
        uVar8 = (int)((ulonglong)
                      ((longlong)
                       (0x40000000 -
                       (int)((ulonglong)((longlong)(int)uVar24 * (longlong)(int)uVar24) >> 0x20)) *
                      (longlong)(int)in_stack_00000050) >> 0x20) << 2;
      }
      else if ((int)uVar9 < 1) {
        uVar8 = 0;
        uVar15 = 0xffffffff;
        uVar24 = 0x80000000;
      }
      else {
        uVar24 = 0x7fffffff;
        uVar15 = 0;
        uVar8 = uVar26 << 2;
      }
code_r0x0c07168a:
      iVar11 = (int)uVar10 >> 1;
      if ((int)uVar8 <= (int)in_stack_000002f8) {
        uVar26 = LZCOUNT((in_stack_00000050 ^ uVar26) - uVar26) - 1;
        iVar16 = in_stack_00000050 << (uVar26 & 0xff);
        sVar5 = (short)(0x1fffffff / (iVar16 >> 0x10));
        iVar12 = (in_stack_00000060 + 0x1c) - uVar26;
        iVar18 = (int)((ulonglong)((longlong)in_stack_00000064 * (longlong)sVar5) >> 0x10);
        iVar16 = (int)((uint6)((int6)(in_stack_00000064 +
                                     (int)((ulonglong)((longlong)iVar16 * (longlong)iVar18) >> 0x20)
                                     * -8) * (int6)sVar5 + (int6)iVar18 * 0x10000) >> 0x10);
        uVar26 = iVar12 - 0x1e;
        in_stack_00000050 = in_stack_000002f8;
        if ((int)uVar26 < 0) {
          uVar26 = 0x1e - iVar12;
          iVar12 = -0x80000000 >> (uVar26 & 0xff);
          iVar18 = 0x7fffffff >> (uVar26 & 0xff);
          if (iVar18 < iVar12) {
            iVar13 = iVar12;
            if ((iVar16 <= iVar12) && (iVar13 = iVar16, iVar16 < iVar18)) {
              iVar13 = iVar18;
            }
          }
          else {
            iVar13 = iVar18;
            if ((iVar16 <= iVar18) && (iVar13 = iVar16, iVar16 < iVar12)) {
              iVar13 = iVar12;
            }
          }
          uVar26 = 0x40000000 - (iVar13 << (uVar26 & 0xff));
          if (0 < (int)uVar26) goto code_r0x0c0716e4;
code_r0x0c071a34:
          if (iVar11 != 0) {
            uVar24 = 0;
            psStack0000000c = (short *)0x1;
            uVar15 = uVar24;
            uVar26 = uVar24;
            in_stack_00000050 = in_stack_000002f8;
            goto code_r0x0c07174a;
          }
          *(undefined4 *)(&stack0x00000140 + param_7 * 4) = 0;
          uVar26 = 1;
        }
        else {
          if ((int)uVar26 < 0x20) {
            uVar26 = 0x40000000 - (iVar16 >> (uVar26 & 0xff));
            if ((int)uVar26 < 1) goto code_r0x0c071a34;
          }
          else {
            uVar26 = 0x40000000;
          }
code_r0x0c0716e4:
          uVar15 = LZCOUNT(uVar26);
          uVar24 = 0x18 - uVar15;
          if (uVar24 == 0) {
            iVar12 = 0xb486;
            uVar6 = (ushort)uVar26;
          }
          else {
            if ((int)uVar24 < 0) {
              uVar24 = 0x38 - uVar15;
            }
            uVar6 = (ushort)(uVar26 >> (uVar24 & 0x1f)) | (ushort)(uVar26 << 0x20 - (uVar24 & 0x1f))
            ;
            iVar12 = 0xb486;
            if ((uVar15 & 1) != 0) {
              iVar12 = 0x8000;
            }
          }
          iVar12 = iVar12 >> ((int)uVar15 >> 1);
          uVar24 = (uint)((uint6)((int6)iVar12 * (int6)(short)((uVar6 & 0x7f) * 0xd5) +
                                 (int6)iVar12 * 0x10000) >> 0x10);
          if ((int)uVar24 < 1) {
            if (iVar11 != 0) goto code_r0x0c07173c;
            *(int *)(&stack0x00000140 + param_7 * 4) = (int)uVar24 >> 6;
            uVar26 = 1;
          }
          else {
            iVar12 = (int)((int)uVar26 / (int)uVar24 + uVar24) >> 1;
            uVar24 = iVar12 * 0x10000;
            if ((int)uVar9 < 0) {
              uVar24 = iVar12 * -0x10000;
            }
            if (iVar11 != 0) {
code_r0x0c07173c:
              psStack0000000c = (short *)0x1;
              uVar15 = (int)uVar24 >> 0x1f;
              uVar26 = (int)uVar24 >> 6;
              in_stack_00000050 = in_stack_000002f8;
              goto code_r0x0c07174a;
            }
            *(int *)(&stack0x00000140 + param_7 * 4) = (int)uVar24 >> 6;
            uVar26 = 1;
          }
        }
code_r0x0c071b1c:
        if ((int)in_stack_00000304 <= (int)uVar26) goto code_r0x0c071bc6;
        uVar9 = uVar10 & 1;
        if ((in_stack_00000304 - 1) - uVar10 < 6) goto code_r0x0c071b6e;
        if (uVar9 != 0) {
          *(undefined4 *)(&stack0x00000140 + uVar26 * 4) = 0;
          uVar26 = uVar26 + 1;
        }
        uVar15 = (in_stack_00000304 - uVar10) - uVar9;
        uVar24 = 0;
        puVar14 = (undefined4 *)(&stack0x00000140 + (uVar10 + uVar9) * 4);
        do {
          uVar24 = uVar24 + 1;
          *puVar14 = 0;
          puVar14[1] = 0;
          puVar14 = puVar14 + 2;
        } while (uVar24 != uVar15 >> 1);
        uVar26 = uVar26 + (uVar15 & 0xfffffffe);
        if ((uVar15 & 0xfffffffe) != uVar15) {
code_r0x0c071b6e:
          *(undefined4 *)(&stack0x00000140 + uVar26 * 4) = 0;
          if ((int)(uVar26 + 1) < (int)in_stack_00000304) {
            *(undefined4 *)(&stack0x00000140 + (uVar26 + 1) * 4) = 0;
            if ((int)(uVar26 + 2) < (int)in_stack_00000304) {
              *(undefined4 *)(&stack0x00000140 + (uVar26 + 2) * 4) = 0;
              if ((int)(uVar26 + 3) < (int)in_stack_00000304) {
                *(undefined4 *)(&stack0x00000140 + (uVar26 + 3) * 4) = 0;
                if ((int)(uVar26 + 4) < (int)in_stack_00000304) {
                  *(undefined4 *)(&stack0x00000140 + (uVar26 + 4) * 4) = 0;
                  if ((int)(uVar26 + 5) < (int)in_stack_00000304) {
                    *(undefined4 *)(&stack0x00000140 + (uVar26 + 5) * 4) = 0;
                  }
                }
              }
            }
          }
        }
code_r0x0c071bc6:
        uVar26 = 0;
        piVar20 = (int *)(in_stack_00000078 + -4);
        do {
          uVar26 = uVar26 + 1;
          piVar20 = piVar20 + 1;
          *piVar20 = -((*in_stack_0000006c >> 8) + 1 >> 1);
          in_stack_0000006c = in_stack_0000006c + 1;
        } while (in_stack_00000304 != uVar26);
        puStack00000010 = (uint *)uVar10;
        if ((int)in_stack_0000004c < 1) {
          if (0 < (int)in_stack_00000300) {
            puVar21 = (uint *)0x0;
            do {
              iVar11 = func_0x0c070730(in_stack_0000005c,in_stack_0000005c,uVar26,in_stack_00000308)
              ;
              puVar21 = (uint *)((int)puVar21 + 1);
              in_stack_0000005c = (short *)((int)in_stack_0000005c + in_stack_00000020);
              in_stack_00000068 = in_stack_00000068 - (iVar11 << (in_stack_0000003c & 0xff));
            } while (in_stack_00000300 != puVar21);
          }
        }
        else if (0 < (int)in_stack_00000300) {
          puVar21 = (uint *)0x0;
          do {
            uVar29 = func_0x0c070760(in_stack_0000005c,in_stack_0000005c,uVar26);
            iVar11 = (int)((ulonglong)uVar29 >> 0x20);
            uVar9 = (uint)uVar29 >> (in_stack_0000004c & 0xff) |
                    iVar11 << (0x20 - in_stack_0000004c & 0xff);
            puVar21 = (uint *)((int)puVar21 + 1);
            if (-1 < (int)(in_stack_0000004c - 0x20)) {
              uVar9 = uVar9 | iVar11 >> (in_stack_0000004c - 0x20 & 0xff);
            }
            in_stack_0000005c = (short *)((int)in_stack_0000005c + in_stack_00000020);
            in_stack_00000068 = in_stack_00000068 - uVar9;
          } while (in_stack_00000300 != puVar21);
        }
        iVar11 = (int)((ulonglong)((longlong)(int)in_stack_00000050 * (longlong)in_stack_00000068)
                      >> 0x20) << 2;
code_r0x0c071ad6:
        *in_stack_00000070 = iVar11;
        *in_stack_00000074 = in_stack_0000003c;
        return;
      }
      uVar26 = (int)uVar24 >> 6;
      in_stack_00000050 = uVar8;
      if (iVar11 == 0) {
        *in_stack_00000038 = uVar26;
      }
      else {
        psStack0000000c = (short *)0x0;
code_r0x0c07174a:
        iVar12 = 0;
        puVar22 = (uint *)&stack0x00000140;
        puVar21 = in_stack_00000038;
        do {
          puVar21 = puVar21 + -1;
          uVar8 = *puVar21;
          uVar9 = *puVar22;
          *puVar22 = uVar9 + (uVar24 * ((int)uVar8 >> 0x1f) + uVar8 * uVar15 +
                             (int)((ulonglong)uVar8 * (ulonglong)uVar24 >> 0x20)) * 2;
          iVar12 = iVar12 + 1;
          *puVar21 = uVar8 + (uVar24 * ((int)uVar9 >> 0x1f) + uVar9 * uVar15 +
                             (int)((ulonglong)uVar9 * (ulonglong)uVar24 >> 0x20)) * 2;
          puVar22 = puVar22 + 1;
        } while (iVar12 < iVar11);
        *in_stack_00000038 = uVar26;
        uVar26 = uVar10;
        if (psStack0000000c != (short *)0x0) goto code_r0x0c071b1c;
      }
      puVar21 = (uint *)&stack0x00000200;
      iVar11 = 0;
      puVar22 = puVar21;
      puVar27 = in_stack_00000034;
      do {
        uVar9 = *puVar27;
        uVar26 = *puVar22;
        *puVar22 = uVar26 + (uVar24 * ((int)uVar9 >> 0x1f) + uVar9 * uVar15 +
                            (int)((ulonglong)uVar9 * (ulonglong)uVar24 >> 0x20)) * 2;
        iVar11 = iVar11 + 1;
        *puVar27 = uVar9 + (uVar24 * ((int)uVar26 >> 0x1f) + uVar26 * uVar15 +
                           (int)((ulonglong)uVar26 * (ulonglong)uVar24 >> 0x20)) * 2;
        puVar22 = puVar22 + 1;
        puVar27 = puVar27 + -1;
      } while (iVar11 != param_7 + 2);
      param_4 = in_stack_00000034 + 1;
      in_stack_00000038 = in_stack_00000038 + 1;
      in_stack_00000048 = in_stack_00000048 + 2;
      in_stack_00000044 = in_stack_00000044 + -2;
      in_stack_0000001c = in_stack_0000001c + -2;
      if (uVar10 == in_stack_00000304) {
        iVar11 = 0x10000;
        uVar26 = 0;
        piVar20 = (int *)(in_stack_00000078 + -4);
        do {
          puVar21 = puVar21 + 1;
          uVar9 = *puVar21;
          iVar12 = (*in_stack_0000006c >> 8) + 1 >> 1;
          uVar26 = uVar26 + 1;
          piVar20 = piVar20 + 1;
          *piVar20 = -iVar12;
          in_stack_00000200 =
               in_stack_00000200 +
               (int)((ulonglong)((longlong)(int)uVar9 * (longlong)iVar12) >> 0x20) * 0x10000 +
               ((uint)((longlong)(int)uVar9 * (longlong)iVar12) >> 0x10);
          iVar11 = iVar11 + (int)((ulonglong)((longlong)iVar12 * (longlong)iVar12) >> 0x20) *
                            0x10000 + ((uint)((longlong)iVar12 * (longlong)iVar12) >> 0x10);
          in_stack_0000006c = in_stack_0000006c + 1;
        } while (uVar26 != in_stack_00000304);
        iVar11 = in_stack_00000200 +
                 (int)((ulonglong)((longlong)in_stack_0000007c * (longlong)-iVar11) >> 0x20) *
                 0x10000 + ((uint)((longlong)in_stack_0000007c * (longlong)-iVar11) >> 0x10);
        goto code_r0x0c071ad6;
      }
      if ((int)(in_stack_0000004c + 1) < 0 == SCARRY4(in_stack_0000004c,1)) {
        if (0 < (int)in_stack_00000300) {
          puStack00000010 = (uint *)0x0;
          puStack00000018 = (uint *)(uVar10 * 2);
          psStack0000000c = (short *)((int)in_stack_0000005c + in_stack_00000048);
          psVar25 = (short *)((int)in_stack_0000005c + in_stack_00000044);
          psVar28 = in_stack_0000005c;
          do {
            sVar5 = psVar28[uVar10];
            sVar3 = *(short *)((int)psVar28 + in_stack_0000001c);
            iVar11 = (int)sVar5 << 9;
            iVar12 = (int)sVar3 << 9;
            if (uVar10 != 0) {
              psVar7 = psStack0000000c + -1;
              psVar19 = psVar25 + 1;
              piVar20 = in_stack_00000024;
              piVar17 = in_stack_00000028;
              piVar23 = (int *)&stack0x00000140;
              do {
                psVar7 = psVar7 + -1;
                sVar2 = *psVar7;
                psVar19 = psVar19 + 1;
                sVar1 = *psVar19;
                *piVar20 = (int)((uint6)((int6)-((int)sVar5 << (in_stack_00000030 & 0xff)) *
                                         (int6)sVar2 + (int6)*piVar20 * 0x10000) >> 0x10);
                *piVar17 = (int)((uint6)((int6)-((int)sVar3 << (in_stack_00000030 & 0xff)) *
                                         (int6)sVar1 + (int6)*piVar17 * 0x10000) >> 0x10);
                iVar11 = (int)((uint6)((int6)*piVar23 * (int6)sVar2 + (int6)iVar11 * 0x10000) >>
                              0x10);
                iVar12 = (int)((uint6)((int6)*piVar23 * (int6)sVar1 + (int6)iVar12 * 0x10000) >>
                              0x10);
                piVar20 = piVar20 + 1;
                piVar17 = piVar17 + 1;
                piVar23 = piVar23 + 1;
              } while (psVar28 != psVar7);
            }
            psVar7 = psStack0000000c;
            piVar20 = (int *)&stack0x00000264;
            piVar17 = (int *)&stack0x00000200;
            psVar19 = psVar25;
            do {
              psVar7 = psVar7 + -1;
              iVar16 = *piVar20;
              *piVar17 = (int)((uint6)((int6)(-iVar11 << (7 - in_stack_0000004c & 0xff)) *
                                       (int6)*psVar7 + (int6)*piVar17 * 0x10000) >> 0x10);
              psVar19 = psVar19 + 1;
              *piVar20 = (int)((uint6)((int6)(-iVar12 << (7 - in_stack_0000004c & 0xff)) *
                                       (int6)*psVar19 + (int6)iVar16 * 0x10000) >> 0x10);
              piVar20 = piVar20 + 1;
              piVar17 = piVar17 + 1;
            } while (psVar28 != psVar7);
            psStack0000000c = (short *)((int)psStack0000000c + in_stack_00000020);
            psVar25 = (short *)((int)psVar25 + in_stack_00000020);
            psVar28 = (short *)((int)psVar28 + in_stack_00000020);
            puStack00000010 = (uint *)((int)puStack00000010 + 1);
          } while (in_stack_00000300 != puStack00000010);
          goto code_r0x0c07155c;
        }
      }
      else if (0 < (int)in_stack_00000300) {
        puStack00000018 = (uint *)0x0;
        puStack00000010 = (uint *)((int)in_stack_0000005c + in_stack_00000048);
        psStack0000000c = (short *)((int)in_stack_0000005c + in_stack_00000044);
        psVar28 = in_stack_0000005c;
        do {
          puStack00000014 = (uint *)&stack0x00000264;
          sVar5 = psVar28[uVar10];
          sVar3 = *(short *)((int)psVar28 + in_stack_0000001c);
          iVar11 = (int)sVar5 << 0x11;
          iVar12 = (int)sVar3 << 0x11;
          if (uVar10 != 0) {
            psVar25 = (short *)((int)puStack00000010 + -2);
            psVar7 = psStack0000000c + 1;
            piVar20 = in_stack_00000024;
            piVar17 = in_stack_00000028;
            piVar23 = (int *)&stack0x00000140;
            do {
              psVar25 = psVar25 + -1;
              psVar7 = psVar7 + 1;
              sVar2 = *psVar7;
              iVar16 = (*piVar23 >> 7) + 1 >> 1;
              iVar11 = iVar16 * *psVar25 + iVar11;
              iVar12 = iVar16 * sVar2 + iVar12;
              iVar16 = *piVar17;
              *piVar20 = -((int)sVar5 << (in_stack_0000003c & 0xff)) * (int)*psVar25 + *piVar20;
              *piVar17 = -((int)sVar3 << (in_stack_0000003c & 0xff)) * (int)sVar2 + iVar16;
              piVar20 = piVar20 + 1;
              piVar17 = piVar17 + 1;
              piVar23 = piVar23 + 1;
            } while (psVar28 != psVar25);
          }
          psVar25 = (short *)puStack00000010;
          psVar7 = psStack0000000c;
          piVar20 = (int *)&stack0x00000200;
          do {
            psVar25 = psVar25 + -1;
            iVar16 = *puStack00000014;
            psVar7 = psVar7 + 1;
            sVar5 = *psVar7;
            lVar4 = (longlong)-iVar11 * (longlong)((int)*psVar25 << (~in_stack_0000004c & 0xff));
            *piVar20 = *piVar20 + (int)((ulonglong)lVar4 >> 0x20) * 0x10000 + ((uint)lVar4 >> 0x10);
            lVar4 = (longlong)-iVar12 * (longlong)((int)sVar5 << (~in_stack_0000004c & 0xff));
            *puStack00000014 =
                 iVar16 + (int)((ulonglong)lVar4 >> 0x20) * 0x10000 + ((uint)lVar4 >> 0x10);
            puStack00000014 = (uint *)((int *)puStack00000014 + 1);
            piVar20 = piVar20 + 1;
          } while (psVar28 != psVar25);
          puStack00000010 = (uint *)((int)puStack00000010 + in_stack_00000020);
          psStack0000000c = (short *)((int)psStack0000000c + in_stack_00000020);
          psVar28 = (short *)((int)psVar28 + in_stack_00000020);
          puStack00000018 = (uint *)((int)puStack00000018 + 1);
        } while (in_stack_00000300 != puStack00000018);
code_r0x0c07155c:
        puStack00000014 = (uint *)&stack0x00000264;
      }
      in_lr = *in_stack_00000040;
      in_r12 = *in_stack_0000002c;
      unaff_r8 = in_stack_00000264 + in_stack_00000200;
      uVar26 = in_r12;
      param_7 = uVar10;
      puVar21 = in_stack_0000002c + 1;
      in_stack_00000034 = param_4;
      piVar20 = in_stack_00000040 + 1;
    } while (uVar10 == 0);
    unaff_r7 = (short *)0x0;
    param_1 = 0;
    unaff_r9 = in_stack_00000040 + -1;
    param_2 = in_stack_0000002c;
    in_stack_0000002c = in_stack_0000002c + 1;
    in_stack_00000040 = in_stack_00000040 + 1;
  } while( true );
}

