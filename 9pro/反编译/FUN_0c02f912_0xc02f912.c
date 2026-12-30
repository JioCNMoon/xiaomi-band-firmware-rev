// FUN_0c02f912 @ 0xc02f912  (thumb)

/* WARNING: Possible PIC construction at 0x0c02f766: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c02f76a) */

void FUN_0c02f912(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  longlong lVar6;
  short sVar7;
  short sVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined2 *puVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  undefined2 uVar23;
  int iVar24;
  int *piVar25;
  int iVar26;
  int *piVar27;
  int iVar28;
  int iVar29;
  undefined4 *puVar30;
  uint uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  uint uVar35;
  int *piVar36;
  int iVar37;
  int iVar38;
  short *psVar39;
  char cVar40;
  int *piVar41;
  short sVar42;
  int iVar43;
  int unaff_r9;
  int *unaff_r10;
  short *psVar44;
  int iVar45;
  int unaff_r11;
  int iVar46;
  int *piVar47;
  int in_lr;
  bool bVar48;
  short *in_stack_0000000c;
  int in_stack_00000010;
  int *piStack00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  int *piStack00000020;
  int *in_stack_00000024;
  short sStack00000028;
  int iStack0000002c;
  int iStack00000030;
  short *in_stack_00000038;
  short *psStack0000004c;
  int *piStack00000054;
  int *piStack0000005c;
  int iStack00000060;
  int iStack0000006c;
  uint uStack00000084;
  int iStack00000088;
  int in_stack_00000094;
  int iStack00000098;
  undefined1 *puStack0000009c;
  int in_stack_000000a4;
  int *piStack000000a8;
  int in_stack_000000ac;
  int iStack000000b0;
  undefined2 *puStack000000b8;
  short sStack000000c0;
  short sStack000000c4;
  int iStack000000c8;
  int in_stack_000000cc;
  int *piStack000000d4;
  int in_stack_000000dc;
  uint uStack000000e4;
  short *psStack000000ec;
  int iStack000000f8;
  int in_stack_000000fc;
  int iStack00000100;
  int *piStack00000104;
  int in_stack_00000108;
  int *piStack0000010c;
  int in_stack_00000110;
  int *in_stack_00000114;
  int *piStack00000118;
  int iStack0000011c;
  int *piStack00000120;
  undefined4 *puStack00000124;
  undefined4 *puStack00000128;
  uint uStack00000130;
  int in_stack_00000144;
  short in_stack_00000148;
  
  piStack00000118 = (int *)(in_stack_000000a4 + 0xf00);
  uVar17 = *(uint *)(in_stack_000000cc + 0x1e8);
  sVar1 = *(short *)((((int)*(char *)(in_stack_000000fc + 0x1d) & 0xfffffffeU) +
                     (int)*(char *)(in_stack_000000fc + 0x1e)) * 2 + 0x3c02a210);
  piStack00000014 = (int *)(int)sVar1;
  uStack00000084 = uVar17;
  if (0x27 < (int)uVar17) {
    uStack00000084 = 0x28;
  }
  if ((int)*(char *)(in_stack_000000fc + 0x1d) == 2) {
    if (0 < *(int *)(in_stack_000000cc + 0x1e0)) {
      iVar24 = 0;
      piVar25 = in_stack_00000114 + -1;
      do {
        piVar25 = piVar25 + 1;
        iVar24 = iVar24 + 1;
        if ((int)(*piVar25 - 3U) <= (int)uStack00000084) {
          uStack00000084 = *piVar25 - 3U;
        }
      } while (iVar24 != *(int *)(in_stack_000000cc + 0x1e0));
    }
  }
  else if ((0 < in_stack_000000ac) && ((int)(in_stack_000000ac - 3U) <= (int)uStack00000084)) {
    uStack00000084 = in_stack_000000ac - 3U;
  }
  iVar13 = *(int *)(in_stack_000000cc + 0x1ec);
  iVar24 = *(int *)(in_stack_000000cc + 0x1e4) + iVar13;
  uVar9 = (-unaff_r9 & 3U) + iVar24 * 4 + unaff_r9;
  iStack000000b0 = (-unaff_r9 & 3U) + unaff_r9;
  iVar24 = (uVar9 & 1) + iVar24 * 2 + uVar9;
  iStack0000011c = uVar9 + (uVar9 & 1);
  iStack00000098 = (-iVar24 & 3U) + uVar17 * 4 + iVar24;
  piStack0000010c = (int *)(iVar24 + (-iVar24 & 3U));
  iVar24 = *(char *)(in_stack_000000fc + 0x1f) + -4;
  *(int *)(in_stack_00000094 + 0xec) = iVar13;
  *(int *)(in_stack_00000094 + 0xf0) = iVar13;
  if (iVar24 != 0) {
    iVar24 = 1;
  }
  iStack00000100 = in_stack_000000a4 + iVar13 * 2;
  iStack00000098 = iStack00000098 + (-iStack00000098 & 3U);
  uVar17 = uStack00000084;
  if (0 < *(int *)(in_stack_000000cc + 0x1e0)) {
    psStack000000ec = in_stack_0000000c;
    iStack00000030 = 0;
    piStack00000120 = (int *)(in_stack_00000010 + -4);
    iStack00000060 = 0;
    puStack00000124 = (undefined4 *)((int)in_stack_00000018 + -4);
    iStack000000f8 = 0;
    puStack00000128 = (undefined4 *)(in_stack_0000001c + -4);
    uStack000000e4 = 0;
    uVar17 = ~(uStack00000084 << 1 ^ 1);
    psStack0000004c = in_stack_00000038;
    piStack00000104 = in_stack_00000114;
    piVar25 = (int *)(iStack00000098 + 0xa0 + (0x38U - (iStack00000098 + 0xa0) & 0x37));
    iVar13 = (unaff_r11 >> 1) + -0x200;
    iVar26 = 0x200 - (unaff_r11 >> 1);
    piVar27 = piStack00000014 + 0xec;
    sVar1 = 0x3b0 - sVar1;
    sVar4 = (short)piVar27;
    sVar5 = (short)unaff_r11;
    do {
      piStack00000120 = piStack00000120 + 1;
      iVar18 = *piStack00000120;
      *(undefined4 *)(in_stack_00000094 + 0xfc) = 0;
      uVar2 = (ushort)(iVar18 >> 1) | (ushort)(iVar18 >> 0x12);
      cVar40 = *(char *)(in_stack_000000fc + 0x1d);
      psVar44 = (short *)(in_stack_00000144 + (1U - iVar24 | (int)uStack000000e4 >> 1) * 0x20);
      if (cVar40 == '\x02') {
        in_stack_000000ac = *piStack00000104;
        if ((iVar24 * -2 + 3U & uStack000000e4) == 0) {
          if (uStack000000e4 == 2) {
            iVar45 = *(int *)(in_stack_000000cc + 0x210);
            iVar14 = in_stack_00000024[0x144];
            iVar28 = 0;
            if (iVar45 < 2) {
              piVar36 = in_stack_00000024;
              if (iVar45 == 1) goto LAB_0c02f818;
            }
            else {
              iVar29 = 1;
              piVar36 = in_stack_00000024;
              do {
                iVar19 = piVar36[0x289];
                piVar36 = piVar36 + 0x145;
                if (iVar19 < iVar14) {
                  iVar28 = iVar29;
                }
                iVar29 = iVar29 + 1;
                if (iVar19 < iVar14) {
                  iVar14 = iVar19;
                }
              } while (iVar29 != iVar45);
LAB_0c02f818:
              iVar14 = 0;
              piVar36 = in_stack_00000024;
              do {
                while (iVar14 == iVar28) {
                  iVar14 = iVar14 + 1;
                  piVar36 = piVar36 + 0x145;
                  if (iVar45 <= iVar14) goto LAB_0c02f84c;
                }
                iVar14 = iVar14 + 1;
                piVar36[0x144] = piVar36[0x144] + 0x7ffffff;
                piVar36 = piVar36 + 0x145;
                iVar45 = *(int *)(in_stack_000000cc + 0x210);
              } while (iVar14 < iVar45);
LAB_0c02f84c:
              piVar36 = in_stack_00000024 + iVar28 * 0x145;
            }
            iVar45 = iStack00000060 + uStack00000084;
            if (0 < (int)uStack00000084) {
              uVar9 = 0;
              puVar12 = (undefined2 *)(iStack00000100 + uVar17);
              puVar21 = (undefined1 *)(~uStack00000084 + in_stack_000000dc);
              do {
                iVar45 = (iVar45 + -1) % 0x28;
                if (iVar45 < 0) {
                  iVar45 = iVar45 + 0x28;
                }
                puVar21 = puVar21 + 1;
                *puVar21 = (char)((piVar36[iVar45 + 0x88] >> 9) + 1 >> 1);
                iVar28 = piVar36[iVar45 + 0xb0];
                iVar14 = *(int *)(in_stack_00000108 + 4);
                unaff_r10 = (int *)((ulonglong)((longlong)iVar28 * (longlong)iVar14) >> 0x20);
                if (((int)(((uint)((longlong)iVar28 * (longlong)iVar14) >> 0x10) +
                          (int)unaff_r10 * 0x10000) >> 0xd) + 1 < 0x10000) {
                  unaff_r10 = (int *)((ulonglong)((longlong)iVar28 * (longlong)iVar14) >> 0x20);
                  iVar29 = (int)(((uint)((longlong)iVar28 * (longlong)iVar14) >> 0x10) +
                                (int)unaff_r10 * 0x10000) >> 0xd;
                  if (iVar29 + 0x10001 < 0 == SCARRY4(iVar29 + 1,0x10000)) {
                    unaff_r10 = (int *)((ulonglong)((longlong)iVar28 * (longlong)iVar14) >> 0x20);
                    uVar23 = (undefined2)
                             ((uint)((((int)(((uint)((longlong)iVar28 * (longlong)iVar14) >> 0x10) +
                                            (int)unaff_r10 * 0x10000) >> 0xd) + 1) * 0x8000) >> 0x10
                             );
                  }
                  else {
                    uVar23 = 0x8000;
                  }
                }
                else {
                  uVar23 = 0x7fff;
                }
                puVar12 = puVar12 + 1;
                *puVar12 = uVar23;
                iVar28 = (*(int *)(in_stack_00000094 + 0xf0) - uStack00000084) + uVar9;
                uVar9 = uVar9 + 1;
                *(int *)(in_stack_000000a4 + (iVar28 + 0x140) * 4) = piVar36[iVar45 + 0x100];
              } while (uStack00000084 != uVar9);
            }
            iStack000000f8 = 1;
            iStack000000c8 = 0;
          }
          else {
            iStack000000c8 = iStack000000f8;
            iStack000000f8 = iStack000000f8 + 1;
          }
          iVar45 = ((*(int *)(in_stack_000000cc + 0x1ec) - in_stack_000000ac) -
                   *(int *)(in_stack_000000cc + 0x21c)) + -2;
          in_lr = 0xc02f6c9;
          sensor_prox(iStack0000011c + iVar45 * 2,
                      in_stack_000000a4 +
                      (*(int *)(in_stack_000000cc + 0x1e8) * uStack000000e4 + iVar45) * 2,psVar44,
                      *(int *)(in_stack_000000cc + 0x1ec) - iVar45);
          uVar22 = *(undefined4 *)(in_stack_000000cc + 0x1ec);
          *(undefined4 *)(in_stack_00000094 + 0xfc) = 1;
          *(undefined4 *)(in_stack_00000094 + 0xec) = uVar22;
          cVar40 = *(char *)(in_stack_000000fc + 0x1d);
          iVar45 = *piStack00000104;
        }
        else {
          iStack000000c8 = iStack000000f8;
          iStack000000f8 = iStack000000f8 + 1;
          iVar45 = in_stack_000000ac;
        }
      }
      else {
        iStack000000c8 = iStack000000f8;
        iStack000000f8 = iStack000000f8 + 1;
        iVar45 = *piStack00000104;
      }
      iVar28 = *(int *)(in_stack_00000108 + uStack000000e4 * 4);
      if (iVar28 < 1) {
        iVar28 = 1;
      }
      uVar9 = LZCOUNT(iVar28) - 1;
      iVar29 = iVar28 << (uVar9 & 0xff);
      uVar9 = 0xe - uVar9;
      iVar14 = 0x1fffffff / (iVar29 >> 0x10);
      lVar6 = (longlong)
              ((int)((ulonglong)((longlong)iVar29 * (longlong)(short)iVar14) >> 0x10) * -8) *
              (longlong)iVar14;
      iVar29 = *(int *)(in_stack_000000cc + 0x210);
      iVar14 = (int)((ulonglong)lVar6 >> 0x20) * 0x10000 + iVar14 * 0x10000 + ((uint)lVar6 >> 0x10);
      if ((int)uVar9 < 1) {
        uVar9 = LZCOUNT(iVar28) - 0xf;
        iVar19 = -0x80000000 >> (uVar9 & 0xff);
        iVar28 = 0x7fffffff >> (uVar9 & 0xff);
        if (iVar28 < iVar19) {
          iVar34 = iVar19;
          if ((iVar14 <= iVar19) && (iVar34 = iVar14, iVar14 < iVar28)) {
            iVar34 = iVar28;
          }
        }
        else {
          iVar34 = iVar28;
          if ((iVar14 <= iVar28) && (iVar34 = iVar14, iVar14 < iVar19)) {
            iVar34 = iVar19;
          }
        }
        iVar14 = iVar34 << (uVar9 & 0xff);
        iVar28 = (iVar14 >> 4) + 1 >> 1;
      }
      else if ((int)uVar9 < 0x20) {
        iVar14 = iVar14 >> (uVar9 & 0xff);
        iVar28 = (iVar14 >> 4) + 1 >> 1;
      }
      else {
        iVar28 = 0;
        iVar14 = iVar28;
      }
      if (0 < *(int *)(in_stack_000000cc + 0x1e8)) {
        iVar19 = 0;
        psVar39 = (short *)(in_stack_00000110 + -2);
        piVar36 = piStack0000010c + -1;
        do {
          psVar39 = psVar39 + 1;
          in_lr = (int)((ulonglong)((longlong)(int)*psVar39 * (longlong)iVar28) >> 0x20);
          piVar36 = piVar36 + 1;
          *piVar36 = ((uint)((longlong)(int)*psVar39 * (longlong)iVar28) >> 0x10) + in_lr * 0x10000;
          iVar19 = iVar19 + 1;
        } while (iVar19 < *(int *)(in_stack_000000cc + 0x1e8));
      }
      if (*(int *)(in_stack_00000094 + 0xfc) != 0) {
        if (uStack000000e4 == 0) {
          iVar14 = (int)((ulonglong)((longlong)iVar14 * (longlong)in_stack_00000148) >> 0x10) << 2;
        }
        iVar19 = *(int *)(in_stack_00000094 + 0xec) - iVar45;
        iVar28 = iVar19 + -2;
        if (iVar28 < *(int *)(in_stack_00000094 + 0xec)) {
          psVar39 = (short *)(iStack0000011c + (iVar19 + 0x7ffffffd) * 2);
          puVar30 = (undefined4 *)(iStack000000b0 + (iVar19 + 0x3ffffffd) * 4);
          do {
            psVar39 = psVar39 + 1;
            puVar30 = puVar30 + 1;
            *puVar30 = (int)((ulonglong)((longlong)iVar14 * (longlong)*psVar39) >> 0x10);
            iVar28 = iVar28 + 1;
          } while (iVar28 < *(int *)(in_stack_00000094 + 0xec));
        }
      }
      uVar9 = *(uint *)(in_stack_00000108 + uStack000000e4 * 4);
      uVar31 = *(uint *)(in_stack_00000094 + 0xf8);
      if (uVar9 != uVar31) {
        uVar20 = LZCOUNT((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) - 1;
        iVar28 = uVar9 << (uVar20 & 0xff);
        iVar14 = LZCOUNT((uVar31 ^ (int)uVar31 >> 0x1f) - ((int)uVar31 >> 0x1f));
        iVar19 = uVar31 << (iVar14 - 1U & 0xff);
        iVar14 = (iVar14 + 0x1c) - uVar20;
        sVar7 = (short)(0x1fffffff / (iVar28 >> 0x10));
        iVar34 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar7) >> 0x10);
        iVar28 = (int)((uint6)((int6)(iVar19 + (int)((ulonglong)
                                                     ((longlong)iVar28 * (longlong)iVar34) >> 0x20)
                                               * -8) * (int6)sVar7 + (int6)iVar34 * 0x10000) >> 0x10
                      );
        uVar9 = iVar14 - 0x10;
        if ((int)uVar9 < 0) {
          uVar9 = 0x10 - iVar14;
          iVar19 = -0x80000000 >> (uVar9 & 0xff);
          iVar14 = 0x7fffffff >> (uVar9 & 0xff);
          if (iVar14 < iVar19) {
            iVar34 = iVar19;
            if ((iVar28 <= iVar19) && (iVar34 = iVar28, iVar28 < iVar14)) {
              iVar34 = iVar14;
            }
          }
          else {
            iVar34 = iVar14;
            if ((iVar28 <= iVar14) && (iVar34 = iVar28, iVar28 < iVar19)) {
              iVar34 = iVar19;
            }
          }
          in_lr = iVar34 << (uVar9 & 0xff);
        }
        else {
          if (0x1f < (int)uVar9) {
            in_lr = 0;
          }
          if (uVar9 == 0x1f || iVar14 + -0x2f < 0 != SBORROW4(uVar9,0x1f)) {
            in_lr = iVar28 >> (uVar9 & 0xff);
          }
        }
        iVar14 = *(int *)(in_stack_00000094 + 0xf0);
        iVar28 = iVar14 - *(int *)(in_stack_000000cc + 0x1ec);
        if (iVar28 < iVar14) {
          piVar36 = (int *)(in_stack_000000a4 + (iVar28 + 0x140) * 4);
          do {
            iVar28 = iVar28 + 1;
            *piVar36 = ((uint)((longlong)in_lr * (longlong)*piVar36) >> 0x10) +
                       (int)((ulonglong)((longlong)in_lr * (longlong)*piVar36) >> 0x20) * 0x10000;
            piVar36 = piVar36 + 1;
          } while (iVar14 != iVar28);
        }
        if ((cVar40 == '\x02') && (*(int *)(in_stack_00000094 + 0xfc) == 0)) {
          iVar45 = *(int *)(in_stack_00000094 + 0xec) - iVar45;
          iVar28 = iVar45 + -2;
          if (iVar28 < (int)(*(int *)(in_stack_00000094 + 0xec) - uStack00000084)) {
            piVar36 = (int *)(iStack000000b0 + (iVar45 + 0x3ffffffd) * 4);
            do {
              piVar36 = piVar36 + 1;
              *piVar36 = ((uint)((longlong)in_lr * (longlong)*piVar36) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)*piVar36) >> 0x20) * 0x10000;
              iVar28 = iVar28 + 1;
            } while (iVar28 < (int)(*(int *)(in_stack_00000094 + 0xec) - uStack00000084));
          }
        }
        if (0 < iVar29) {
          iVar45 = 0;
          unaff_r10 = in_stack_00000024 + 0xff;
          piVar16 = in_stack_00000024 + 0x13f;
          piVar36 = in_stack_00000024;
          do {
            piVar36[0x140] =
                 ((uint)((longlong)in_lr * (longlong)piVar36[0x140]) >> 0x10) +
                 (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0x140]) >> 0x20) * 0x10000;
            piVar36[0x141] =
                 ((uint)((longlong)in_lr * (longlong)piVar36[0x141]) >> 0x10) +
                 (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0x141]) >> 0x20) * 0x10000;
            *piVar36 = (int)((ulonglong)((longlong)in_lr * (longlong)*piVar36) >> 0x20) * 0x10000 +
                       ((uint)((longlong)in_lr * (longlong)*piVar36) >> 0x10);
            piVar36[1] = ((uint)((longlong)in_lr * (longlong)piVar36[1]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[1]) >> 0x20) *
                         0x10000;
            piVar36[2] = ((uint)((longlong)in_lr * (longlong)piVar36[2]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[2]) >> 0x20) *
                         0x10000;
            piVar36[3] = ((uint)((longlong)in_lr * (longlong)piVar36[3]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[3]) >> 0x20) *
                         0x10000;
            piVar36[4] = ((uint)((longlong)in_lr * (longlong)piVar36[4]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[4]) >> 0x20) *
                         0x10000;
            piVar36[5] = ((uint)((longlong)in_lr * (longlong)piVar36[5]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[5]) >> 0x20) *
                         0x10000;
            piVar36[6] = ((uint)((longlong)in_lr * (longlong)piVar36[6]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[6]) >> 0x20) *
                         0x10000;
            piVar36[7] = ((uint)((longlong)in_lr * (longlong)piVar36[7]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[7]) >> 0x20) *
                         0x10000;
            piVar36[8] = ((uint)((longlong)in_lr * (longlong)piVar36[8]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[8]) >> 0x20) *
                         0x10000;
            piVar36[9] = ((uint)((longlong)in_lr * (longlong)piVar36[9]) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[9]) >> 0x20) *
                         0x10000;
            piVar36[10] = ((uint)((longlong)in_lr * (longlong)piVar36[10]) >> 0x10) +
                          (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[10]) >> 0x20) *
                          0x10000;
            piVar36[0xb] = ((uint)((longlong)in_lr * (longlong)piVar36[0xb]) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0xb]) >> 0x20) *
                           0x10000;
            piVar36[0xc] = ((uint)((longlong)in_lr * (longlong)piVar36[0xc]) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0xc]) >> 0x20) *
                           0x10000;
            piVar36[0xd] = ((uint)((longlong)in_lr * (longlong)piVar36[0xd]) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0xd]) >> 0x20) *
                           0x10000;
            piVar36[0xe] = ((uint)((longlong)in_lr * (longlong)piVar36[0xe]) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0xe]) >> 0x20) *
                           0x10000;
            piVar36[0xf] = ((uint)((longlong)in_lr * (longlong)piVar36[0xf]) >> 0x10) +
                           (int)((ulonglong)((longlong)in_lr * (longlong)piVar36[0xf]) >> 0x20) *
                           0x10000;
            piVar11 = piVar36 + 0x127;
            do {
              piVar11 = piVar11 + 1;
              *piVar11 = ((uint)((longlong)in_lr * (longlong)*piVar11) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)*piVar11) >> 0x20) * 0x10000;
            } while (piVar11 != piVar16);
            piVar11 = piVar36 + 0xd7;
            piVar15 = unaff_r10;
            do {
              piVar11 = piVar11 + 1;
              *piVar11 = ((uint)((longlong)in_lr * (longlong)*piVar11) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)*piVar11) >> 0x20) * 0x10000;
              piVar15 = piVar15 + 1;
              *piVar15 = ((uint)((longlong)in_lr * (longlong)*piVar15) >> 0x10) +
                         (int)((ulonglong)((longlong)in_lr * (longlong)*piVar15) >> 0x20) * 0x10000;
            } while (piVar11 != unaff_r10);
            iVar45 = iVar45 + 1;
            piVar36 = piVar36 + 0x145;
            unaff_r10 = unaff_r10 + 0x145;
            piVar16 = piVar16 + 0x145;
          } while (iVar29 != iVar45);
        }
        uVar31 = *(uint *)(in_stack_00000108 + uStack000000e4 * 4);
        *(uint *)(in_stack_00000094 + 0xf8) = uVar31;
      }
      piStack000000a8 =
           (int *)(in_stack_000000a4 +
                  ((*(int *)(in_stack_00000094 + 0xf0) - in_stack_000000ac) + 0x141) * 4);
      piStack000000d4 =
           (int *)(iStack000000b0 +
                  ((*(int *)(in_stack_00000094 + 0xec) - in_stack_000000ac) + 2) * 4);
      iVar28 = (int)*(char *)(in_stack_000000fc + 0x1d);
      uVar9 = *(uint *)(in_stack_000000cc + 0x1e8);
      puStack00000124 = puStack00000124 + 1;
      iVar29 = *(int *)(in_stack_000000cc + 0x21c);
      puStack00000128 = puStack00000128 + 1;
      iVar14 = *(int *)(in_stack_000000cc + 0x210);
      iVar45 = *(int *)(in_stack_000000cc + 0x218);
      if (0 < (int)uVar9) {
        sVar7 = (short)(iVar18 >> 2);
        sStack000000c4 = (short)*(undefined4 *)(in_stack_000000cc + 0x23c);
        sStack000000c0 = (short)*puStack00000124;
        sStack00000028 = (short)*puStack00000128;
        sVar3 = (short)((uint)*puStack00000128 >> 0x10);
        if ((int)uStack00000084 < 1) {
          iVar18 = 0;
LAB_0c02eb22:
          uStack00000130 = iVar45 - 3;
          piStack00000054 = in_stack_00000024 + iVar18 + 0xf;
          puStack000000b8 = (undefined2 *)(iStack00000100 + (iVar18 - uStack00000084) * 2);
          puStack0000009c = (undefined1 *)(in_stack_000000dc + (iVar18 - uStack00000084));
          iStack00000088 = iVar18 + 0x10;
          in_stack_00000018 = piStack0000010c + iVar18;
          if (iVar28 == 2) goto FUN_0c02f102;
LAB_0c02eb7a:
          iStack0000002c = 0;
          if (in_stack_000000ac < 1) goto LAB_0c02f142;
LAB_0c02eb8c:
          iVar18 = *piStack000000a8;
          piVar36 = piStack000000a8 + -2;
          piVar16 = piStack000000a8 + -1;
          piStack000000a8 = piStack000000a8 + 1;
          piStack0000005c =
               (int *)(iStack0000002c +
                      (int)((uint6)((int6)*piVar16 * (int6)(short)uVar2 +
                                   (int6)(int)((ulonglong)
                                               ((longlong)(*piVar36 + iVar18) * (longlong)sVar7) >>
                                              0x10) * 0x10000) >> 0x10) * -4);
          do {
            if (0 < iVar14) {
              iVar19 = 0;
              iVar18 = (int)(short)piStack00000014 * (int)sVar5;
              piVar36 = in_stack_00000024;
              piVar16 = piVar25;
              piVar11 = piStack00000054;
              do {
                iVar46 = piVar36[0x142] * 0xbb38435 + 0x3619636b;
                piVar36[0x142] = iVar46;
                iVar34 = (int)((uint6)((int6)piVar11[-9] * (int6)psVar44[9] +
                                      (int6)(int)((uint6)((int6)piVar11[-8] * (int6)psVar44[8] +
                                                         (int6)(int)((uint6)((int6)piVar11[-7] *
                                                                             (int6)psVar44[7] +
                                                                            (int6)(int)((uint6)((
                                                  int6)piVar11[-6] * (int6)psVar44[6] +
                                                  (int6)(int)((uint6)((int6)piVar11[-5] *
                                                                      (int6)psVar44[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar11[-4] * (int6)psVar44[4] +
                                                  (int6)(int)((uint6)((int6)piVar11[-3] *
                                                                      (int6)psVar44[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar11[-2] * (int6)psVar44[2] +
                                                  (int6)(int)((uint6)((int6)piVar11[-1] *
                                                                      (int6)psVar44[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack00000054[iVar19] * (int6)*psVar44 +
                                                  (int6)(iVar29 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                      0x10000) >> 0x10);
                if (iVar29 == 0x10) {
                  iVar34 = (int)((uint6)((int6)piVar11[-0xf] * (int6)psVar44[0xf] +
                                        (int6)(int)((uint6)((int6)piVar11[-0xe] * (int6)psVar44[0xe]
                                                           + (int6)(int)((uint6)((int6)piVar11[-0xd]
                                                                                 * (int6)psVar44[0xd
                                                  ] + (int6)(int)((uint6)((int6)piVar11[-0xc] *
                                                                          (int6)psVar44[0xc] +
                                                                         (int6)(int)((uint6)((int6)
                                                  piVar11[-0xb] * (int6)psVar44[0xb] +
                                                  (int6)(int)((uint6)((int6)piVar11[-10] *
                                                                      (int6)psVar44[10] +
                                                                     (int6)iVar34 * 0x10000) >> 0x10
                                                             ) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                }
                iVar34 = iVar34 * 0x10;
                iVar32 = (int)((uint6)((int6)piVar36[0x128] * (int6)sStack000000c4 +
                                      (int6)piVar36[0x141] * 0x10000) >> 0x10);
                iVar37 = (int)((uint6)((int6)(piVar36[0x129] - iVar32) * (int6)sStack000000c4 +
                                      (int6)piVar36[0x128] * 0x10000) >> 0x10);
                piVar36[0x128] = iVar32;
                iVar32 = (int)((uint6)((int6)iVar32 * (int6)in_stack_00000038[iStack00000030] +
                                      (int6)(iVar45 >> 1) * 0x10000) >> 0x10);
                if (2 < iVar45) {
                  iVar38 = in_stack_00000024[iVar19 + 0x129];
                  piVar15 = piVar36;
                  psVar39 = psStack0000004c;
                  do {
                    iVar43 = piVar15[0x12a];
                    piVar15[0x129] = iVar37;
                    sVar42 = psVar39[1];
                    iVar33 = (int)((uint6)((int6)(iVar43 - iVar37) * (int6)sStack000000c4 +
                                          (int6)iVar38 * 0x10000) >> 0x10);
                    iVar38 = piVar15[299];
                    piVar15[0x12a] = iVar33;
                    psVar39 = psVar39 + 2;
                    iVar32 = (int)((uint6)((int6)iVar33 * (int6)*psVar39 +
                                          (int6)(int)((uint6)((int6)iVar37 * (int6)sVar42 +
                                                             (int6)iVar32 * 0x10000) >> 0x10) *
                                          0x10000) >> 0x10);
                    iVar37 = (int)((uint6)((int6)(iVar38 - iVar33) * (int6)sStack000000c4 +
                                          (int6)iVar43 * 0x10000) >> 0x10);
                    piVar15 = piVar15 + 2;
                  } while (psStack0000004c + ((uStack00000130 >> 1) + 1) * 2 != psVar39);
                }
                in_stack_00000024[iVar45 + iVar19 + 0x127] = iVar37;
                iVar38 = (int)((uint6)((int6)piVar36[0x140] * (int6)sVar3 +
                                      (int6)(int)((ulonglong)
                                                  ((longlong)
                                                   in_stack_00000024
                                                   [iStack00000060 + iVar19 + 0x100] *
                                                  (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                              0x10);
                iVar37 = (int)((uint6)((int6)piVar36[0x140] * (int6)sStack000000c0 +
                                      (int6)((int)((uint6)((int6)iVar37 *
                                                           (int6)psStack0000004c
                                                                 [iVar45 + 0x7fffffff] +
                                                          (int6)iVar32 * 0x10000) >> 0x10) << 1) *
                                      0x10000) >> 0x10);
                iVar32 = ((iVar34 + (int)piStack0000005c) - (iVar38 * 4 + iVar37 * 4) >> 3) + 1 >> 1
                ;
                if (iVar46 < 0) {
                  iVar32 = iVar32 - *in_stack_00000018;
                }
                else {
                  iVar32 = *in_stack_00000018 - iVar32;
                }
                if (iVar32 < -0x7c00) {
                  iVar32 = -0x7c00;
                }
                if (0x77ff < iVar32) {
                  iVar32 = 0x7800;
                }
                unaff_r10 = (int *)(iVar32 - (int)piStack00000014);
                if (unaff_r11 < 0x801) {
                  iVar46 = (int)unaff_r10 >> 10;
                  if (0 < iVar46) goto LAB_0c02edf0;
LAB_0c02f16a:
                  if (iVar46 == 0) goto LAB_0c02f16c;
                  if (iVar46 == -1) {
LAB_0c02f25a:
                    piVar47 = piStack00000014 + -0xec;
                    piVar41 = (int *)(iVar32 - (int)piVar47);
                    iVar33 = (int)sVar1 * (int)sVar5;
                    piVar15 = piStack00000014;
                    iVar46 = iVar18;
                  }
                  else {
                    piVar47 = piStack00000014 + iVar46 * 0x100 + 0x14;
                    piVar41 = (int *)(iVar32 - (int)piVar47);
                    unaff_r10 = (int *)(iVar32 - (int)(piStack00000014 + iVar46 * 0x100 + 0x114));
                    iVar33 = (int)(short)-(short)piVar47 * (int)sVar5;
                    piVar15 = piStack00000014 + iVar46 * 0x100 + 0x114;
                    iVar46 = (int)(short)(-0x400 - (short)piVar47) * (int)sVar5;
                  }
                }
                else if (iVar13 < (int)unaff_r10) {
                  iVar46 = -iVar13;
LAB_0c02eddc:
                  iVar46 = (int)unaff_r10 + iVar46 >> 10;
                  if (iVar46 < 1) goto LAB_0c02f16a;
LAB_0c02edf0:
                  piVar47 = piStack00000014 + iVar46 * 0x100 + -0x14;
                  piVar15 = piStack00000014 + iVar46 * 0x100 + 0xec;
                  iVar33 = (int)(short)piVar47 * (int)sVar5;
                  piVar41 = (int *)(iVar32 - (int)piVar47);
                  iVar46 = (int)(short)piVar15 * (int)sVar5;
                  unaff_r10 = (int *)(iVar32 - (int)piVar15);
                }
                else {
                  iVar46 = iVar13;
                  if ((int)unaff_r10 < iVar26) goto LAB_0c02eddc;
                  if ((int)unaff_r10 < 0) goto LAB_0c02f25a;
LAB_0c02f16c:
                  iVar33 = iVar18;
                  piVar15 = piVar27;
                  piVar41 = unaff_r10;
                  iVar46 = (int)sVar4 * (int)sVar5;
                  unaff_r10 = (int *)(iVar32 - (int)piVar27);
                  piVar47 = piStack00000014;
                }
                iVar46 = (int)(short)unaff_r10 * (int)(short)unaff_r10 + iVar46 >> 10;
                iVar32 = (int)(short)piVar41 * (int)(short)piVar41 + iVar33 >> 10;
                if (iVar32 < iVar46) {
                  piVar16[1] = piVar36[0x144] + iVar32;
                  iVar32 = piVar36[0x144];
                  piVar16[7] = (int)piVar15;
                  *piVar16 = (int)piVar47;
                  piVar16[8] = iVar32 + iVar46;
                  piVar41 = piVar47;
                  unaff_r10 = piVar15;
                  piVar47 = piVar15;
                }
                else {
                  piVar16[1] = piVar36[0x144] + iVar46;
                  iVar46 = piVar36[0x144];
                  *piVar16 = (int)piVar15;
                  piVar16[8] = iVar46 + iVar32;
                  piVar16[7] = (int)piVar47;
                  piVar41 = piVar15;
                }
                iVar46 = (int)piVar41 * 0x10;
                if (piVar36[0x142] < 0) {
                  iVar46 = (int)piVar41 * -0x10;
                }
                iVar32 = *in_stack_00000018;
                piVar16[6] = iVar46 + iStack0000002c;
                iVar46 = iVar46 + iStack0000002c + iVar34;
                piVar16[2] = iVar46;
                iVar46 = iVar46 + iVar32 * -0x10;
                piVar16[4] = iVar46;
                iVar46 = iVar46 + iVar37 * -4;
                piVar16[3] = iVar46;
                piVar16[5] = iVar46 + iVar38 * -4;
                in_lr = (int)piVar47 * 0x10;
                if (piVar36[0x142] < 0) {
                  in_lr = (int)piVar47 * -0x10;
                }
                iVar19 = iVar19 + 0x145;
                iVar34 = iVar34 + in_lr + iStack0000002c;
                piVar36 = piVar36 + 0x145;
                iVar46 = *in_stack_00000018;
                piVar16[0xd] = in_lr + iStack0000002c;
                iVar32 = iVar34 + iVar46 * -0x10;
                iVar46 = iVar32 + iVar37 * -4;
                piVar16[0xb] = iVar32;
                piVar16[9] = iVar34;
                piVar16[0xc] = iVar46 + iVar38 * -4;
                piVar16[10] = iVar46;
                piVar11 = piVar11 + 0x145;
                piVar16 = piVar16 + 0xe;
              } while (iVar14 * 0x145 != iVar19);
            }
            iStack00000060 = iStack00000060 + -1;
            bVar48 = iStack00000060 == -1;
            if (bVar48) {
              iStack00000060 = 0x27;
            }
            else {
              unaff_r10 = (int *)(iStack00000060 * 4);
            }
            iVar18 = (int)(uStack00000084 + iStack00000060) % 0x28;
            if (bVar48) {
              unaff_r10 = (int *)0x9c;
            }
            iVar19 = piVar25[1];
            if (iVar14 < 2) {
              iVar34 = in_stack_00000024[iVar18 + 0x60];
              piVar36 = in_stack_00000024;
              if (iVar14 == 1) goto LAB_0c02ef34;
              iVar46 = 0;
              iVar34 = piVar25[8];
              iVar32 = 0;
            }
            else {
              iVar46 = 0;
              iVar34 = 1;
              piVar36 = piVar25;
              do {
                iVar32 = piVar36[0xf];
                piVar36 = piVar36 + 0xe;
                if (iVar32 < iVar19) {
                  iVar46 = iVar34;
                }
                iVar34 = iVar34 + 1;
                if (iVar32 < iVar19) {
                  iVar19 = iVar32;
                }
              } while (iVar14 != iVar34);
              iVar34 = (in_stack_00000024 + iVar46 * 0x145)[iVar18 + 0x60];
              piVar36 = in_stack_00000024 + iVar46 * 0x145;
LAB_0c02ef34:
              iVar19 = 0;
              piVar11 = in_stack_00000024 + iVar18;
              piVar16 = piVar25;
              do {
                piVar15 = piVar11 + 0x60;
                iVar19 = iVar19 + 1;
                piVar11 = piVar11 + 0x145;
                if (*piVar15 != iVar34) {
                  piVar16[1] = piVar16[1] + 0x7ffffff;
                  piVar16[8] = piVar16[8] + 0x7ffffff;
                }
                piVar16 = piVar16 + 0xe;
              } while (iVar19 < iVar14);
              iVar46 = 0;
              iVar19 = piVar25[1];
              iVar34 = piVar25[8];
              iVar32 = iVar46;
              if (1 < iVar14) {
                iVar38 = 1;
                iVar32 = 0;
                iVar37 = iVar19;
                piVar16 = piVar25;
                do {
                  iVar33 = piVar16[0xf];
                  iVar19 = iVar37;
                  if (iVar37 < iVar33) {
                    iVar19 = iVar33;
                  }
                  iVar43 = piVar16[0x16];
                  if (iVar37 < iVar33) {
                    iVar32 = iVar38;
                  }
                  if (iVar43 < iVar34) {
                    iVar46 = iVar38;
                  }
                  iVar38 = iVar38 + 1;
                  if (iVar43 < iVar34) {
                    iVar34 = iVar43;
                  }
                  iVar37 = iVar19;
                  piVar16 = piVar16 + 0xe;
                } while (iVar14 != iVar38);
              }
            }
            if (iVar34 < iVar19) {
              in_lr = 0xc02f313;
              func_0x0c034bec(in_stack_00000024 + iStack00000088 + iVar32 * 0x145 + -0x10,
                              in_stack_00000024 + iStack00000088 + iVar46 * 0x145 + -0x10,
                              iStack00000088 * -4 + 0x554);
              iVar19 = piVar25[iVar46 * 0xe + 8];
              iVar34 = piVar25[iVar46 * 0xe + 9];
              iVar37 = piVar25[iVar46 * 0xe + 10];
              piVar25[iVar32 * 0xe] = piVar25[iVar46 * 0xe + 7];
              piVar25[iVar32 * 0xe + 1] = iVar19;
              piVar25[iVar32 * 0xe + 2] = iVar34;
              piVar25[iVar32 * 0xe + 3] = iVar37;
              iVar19 = piVar25[iVar46 * 0xe + 0xc];
              iVar34 = piVar25[iVar46 * 0xe + 0xd];
              piVar25[iVar32 * 0xe + 4] = piVar25[iVar46 * 0xe + 0xb];
              piVar25[iVar32 * 0xe + 5] = iVar19;
              piVar25[iVar32 * 0xe + 6] = iVar34;
            }
            puVar21 = puStack0000009c + 1;
            *puStack0000009c = (char)((piVar36[iVar18 + 0x88] >> 9) + 1 >> 1);
            iVar19 = *(int *)(iStack00000098 + iVar18 * 4);
            iVar34 = piVar36[iVar18 + 0xb0];
            if (((int)((int)((ulonglong)((longlong)iVar34 * (longlong)iVar19) >> 0x20) * 0x10000 +
                      ((uint)((longlong)iVar34 * (longlong)iVar19) >> 0x10)) >> 7) + 1 < 0x10000) {
              iVar46 = (int)((int)((ulonglong)((longlong)iVar34 * (longlong)iVar19) >> 0x20) *
                             0x10000 + ((uint)((longlong)iVar34 * (longlong)iVar19) >> 0x10)) >> 7;
              if (iVar46 + 0x10001 < 0 == SCARRY4(iVar46 + 1,0x10000)) {
                uVar23 = (undefined2)
                         ((uint)((((int)((int)((ulonglong)((longlong)iVar34 * (longlong)iVar19) >>
                                              0x20) * 0x10000 +
                                        ((uint)((longlong)iVar34 * (longlong)iVar19) >> 0x10)) >> 7)
                                 + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar23 = 0x8000;
              }
            }
            else {
              uVar23 = 0x7fff;
            }
            puVar12 = puStack000000b8 + 1;
            *puStack000000b8 = uVar23;
            *(int *)(in_stack_000000a4 +
                    ((*(int *)(in_stack_00000094 + 0xf0) - uStack00000084) + 0x140) * 4) =
                 piVar36[iVar18 + 0x100];
            *(int *)(iStack000000b0 + (*(int *)(in_stack_00000094 + 0xec) - uStack00000084) * 4) =
                 piVar36[iVar18 + 0xd8];
            *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
            *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
            if (0 < iVar14) {
              iVar18 = 0;
              piVar11 = in_stack_00000024 + iStack00000060;
              piVar36 = in_stack_00000024;
              piVar16 = piVar25;
              do {
                iVar18 = iVar18 + 1;
                piVar36[0x140] = piVar16[3];
                piVar36[0x141] = piVar16[4];
                iVar19 = piVar16[2];
                piVar36[iStack00000088] = iVar19;
                piVar11[0xb0] = iVar19;
                piVar11[0x88] = *piVar16;
                piVar11[0xd8] = piVar16[6] << 1;
                piVar11[0x100] = piVar16[5];
                iVar19 = piVar36[0x142] + ((*piVar16 >> 9) + 1 >> 1);
                piVar36[0x142] = iVar19;
                piVar11[0x60] = iVar19;
                piVar11 = piVar11 + 0x145;
                piVar36[0x144] = piVar16[1];
                piVar36 = piVar36 + 0x145;
                piVar16 = piVar16 + 0xe;
              } while (iVar14 != iVar18);
            }
            *(int *)(iStack00000098 + (int)unaff_r10) = (int)uVar31 >> 6;
            in_stack_00000018 = in_stack_00000018 + 1;
            piStack00000054 = piStack00000054 + 1;
            iVar18 = iStack00000088 + -0xf;
            iStack00000088 = iStack00000088 + 1;
            if ((int)uVar9 <= iVar18) goto LAB_0c02f3b0;
            puStack0000009c = puVar21;
            puStack000000b8 = puVar12;
            if (iVar28 != 2) goto LAB_0c02eb7a;
FUN_0c02f102:
            piVar36 = piStack000000d4 + 1;
            iStack0000002c =
                 (int)((uint6)((int6)piStack000000d4[-4] * (int6)psStack000000ec[4] +
                              (int6)(int)((uint6)((int6)piStack000000d4[-3] *
                                                  (int6)psStack000000ec[3] +
                                                 (int6)(int)((uint6)((int6)piStack000000d4[-2] *
                                                                     (int6)psStack000000ec[2] +
                                                                    (int6)(int)((uint6)((int6)
                                                  piStack000000d4[-1] * (int6)psStack000000ec[1] +
                                                  (int6)(int)((uint6)((int6)*piStack000000d4 *
                                                                      (int6)*psStack000000ec +
                                                                     (int6)iVar28 * 0x10000) >> 0x10
                                                             ) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) << 1
            ;
            piStack000000d4 = piVar36;
            if (0 < in_stack_000000ac) goto LAB_0c02eb8c;
LAB_0c02f142:
            piStack0000005c = (int *)0x0;
          } while( true );
        }
        uVar20 = uVar9;
        if ((int)uStack00000084 <= (int)uVar9) {
          uVar20 = uStack00000084;
        }
        piStack00000020 = piStack0000010c;
        iStack00000088 = 0x10;
        iVar19 = iStack00000100 + (uVar17 - 0x1e);
        piStack0000005c = in_stack_00000024 + 0xf;
        do {
          if (iVar28 == 2) {
            iStack0000002c =
                 (int)((uint6)((int6)piStack000000d4[-4] * (int6)psStack000000ec[4] +
                              (int6)(int)((uint6)((int6)piStack000000d4[-3] *
                                                  (int6)psStack000000ec[3] +
                                                 (int6)(int)((uint6)((int6)piStack000000d4[-2] *
                                                                     (int6)psStack000000ec[2] +
                                                                    (int6)(int)((uint6)((int6)
                                                  piStack000000d4[-1] * (int6)psStack000000ec[1] +
                                                  (int6)(int)((uint6)((int6)*piStack000000d4 *
                                                                      (int6)*psStack000000ec +
                                                                     0x20000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                              0x10000) >> 0x10) << 1;
            piStack000000d4 = piStack000000d4 + 1;
          }
          else {
            iStack0000002c = 0;
          }
          if (in_stack_000000ac < 1) {
            iStack0000006c = 0;
          }
          else {
            piVar36 = piStack000000a8 + -2;
            iVar18 = *piStack000000a8;
            piVar16 = piStack000000a8 + -1;
            piStack000000a8 = piStack000000a8 + 1;
            iStack0000006c =
                 iStack0000002c +
                 (int)((uint6)((int6)*piVar16 * (int6)(short)uVar2 +
                              (int6)(int)((ulonglong)
                                          ((longlong)(iVar18 + *piVar36) * (longlong)sVar7) >> 0x10)
                              * 0x10000) >> 0x10) * -4;
          }
          if (0 < iVar14) {
            in_stack_0000000c = (short *)0x0;
            iVar18 = (int)(short)piStack00000014 * (int)sVar5;
            piVar36 = piStack0000005c;
            piVar16 = in_stack_00000024;
            piVar11 = piVar25;
            do {
              iVar46 = piVar16[0x142] * 0xbb38435 + 0x3619636b;
              piVar16[0x142] = iVar46;
              iVar34 = (int)((uint6)((int6)piVar36[-9] * (int6)psVar44[9] +
                                    (int6)(int)((uint6)((int6)piVar36[-8] * (int6)psVar44[8] +
                                                       (int6)(int)((uint6)((int6)piVar36[-7] *
                                                                           (int6)psVar44[7] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar36[-6] * (int6)psVar44[6] +
                                                  (int6)(int)((uint6)((int6)piVar36[-5] *
                                                                      (int6)psVar44[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar36[-4] * (int6)psVar44[4] +
                                                  (int6)(int)((uint6)((int6)piVar36[-3] *
                                                                      (int6)psVar44[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar36[-2] * (int6)psVar44[2] +
                                                  (int6)(int)((uint6)((int6)piVar36[-1] *
                                                                      (int6)psVar44[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack0000005c[(int)in_stack_0000000c] *
                                                  (int6)*psVar44 + (int6)(iVar29 >> 1) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
              if (iVar29 == 0x10) {
                iVar34 = (int)((uint6)((int6)piVar36[-0xf] * (int6)psVar44[0xf] +
                                      (int6)(int)((uint6)((int6)piVar36[-0xe] * (int6)psVar44[0xe] +
                                                         (int6)(int)((uint6)((int6)piVar36[-0xd] *
                                                                             (int6)psVar44[0xd] +
                                                                            (int6)(int)((uint6)((
                                                  int6)piVar36[-0xc] * (int6)psVar44[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar36[-0xb] *
                                                                      (int6)psVar44[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar36[-10] * (int6)psVar44[10] +
                                                  (int6)iVar34 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
              }
              iVar34 = iVar34 * 0x10;
              iVar37 = (int)((uint6)((int6)piVar16[0x128] * (int6)sStack000000c4 +
                                    (int6)piVar16[0x141] * 0x10000) >> 0x10);
              iVar32 = (int)((uint6)((int6)(piVar16[0x129] - iVar37) * (int6)sStack000000c4 +
                                    (int6)piVar16[0x128] * 0x10000) >> 0x10);
              piVar16[0x128] = iVar37;
              iVar37 = (int)((uint6)((int6)iVar37 * (int6)in_stack_00000038[iStack00000030] +
                                    (int6)(iVar45 >> 1) * 0x10000) >> 0x10);
              if (2 < iVar45) {
                iVar38 = in_stack_00000024[(int)in_stack_0000000c + 0x129];
                piVar15 = piVar16;
                psVar39 = psStack0000004c;
                do {
                  iVar43 = piVar15[0x12a];
                  piVar15[0x129] = iVar32;
                  sVar42 = psVar39[1];
                  iVar33 = (int)((uint6)((int6)(iVar43 - iVar32) * (int6)sStack000000c4 +
                                        (int6)iVar38 * 0x10000) >> 0x10);
                  iVar38 = piVar15[299];
                  piVar15[0x12a] = iVar33;
                  psVar39 = psVar39 + 2;
                  iVar37 = (int)((uint6)((int6)iVar33 * (int6)*psVar39 +
                                        (int6)(int)((uint6)((int6)iVar32 * (int6)sVar42 +
                                                           (int6)iVar37 * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                  iVar32 = (int)((uint6)((int6)(iVar38 - iVar33) * (int6)sStack000000c4 +
                                        (int6)iVar43 * 0x10000) >> 0x10);
                  piVar15 = piVar15 + 2;
                } while (psVar39 != psStack0000004c + ((iVar45 - 3U >> 1) + 1) * 2);
              }
              in_stack_00000024[iVar45 + (int)in_stack_0000000c + 0x127] = iVar32;
              iVar38 = (int)((uint6)((int6)piVar16[0x140] * (int6)sVar3 +
                                    (int6)(int)((ulonglong)
                                                ((longlong)
                                                 in_stack_00000024
                                                 [iStack00000060 + (int)in_stack_0000000c + 0x100] *
                                                (longlong)sStack00000028) >> 0x10) * 0x10000) >>
                            0x10);
              iVar37 = (int)((uint6)((int6)piVar16[0x140] * (int6)sStack000000c0 +
                                    (int6)((int)((uint6)((int6)iVar32 *
                                                         (int6)psStack0000004c[iVar45 + 0x7fffffff]
                                                        + (int6)iVar37 * 0x10000) >> 0x10) << 1) *
                                    0x10000) >> 0x10);
              iVar32 = ((iStack0000006c + iVar34) - (iVar38 * 4 + iVar37 * 4) >> 3) + 1 >> 1;
              if (iVar46 < 0) {
                iVar32 = iVar32 - *piStack00000020;
              }
              else {
                iVar32 = *piStack00000020 - iVar32;
              }
              if (iVar32 < -0x7c00) {
                iVar32 = -0x7c00;
              }
              if (0x77ff < iVar32) {
                iVar32 = 0x7800;
              }
              iVar46 = iVar32 - (int)piStack00000014;
              sVar42 = (short)iVar32;
              if (unaff_r11 < 0x801) {
                iVar33 = iVar46 >> 10;
                if (0 < iVar33) goto LAB_0c02e81c;
LAB_0c02f1ac:
                if (iVar33 == 0) goto LAB_0c02f1ae;
                if (iVar33 == -1) {
LAB_0c02f274:
                  sVar42 = (short)iVar46;
                  piVar41 = piStack00000014 + -0xec;
                  iVar46 = iVar32 - (int)piVar41;
                  iVar32 = (int)sVar1 * (int)sVar5;
                  iVar43 = iVar18;
                  piVar15 = piStack00000014;
                }
                else {
                  piVar41 = piStack00000014 + iVar33 * 0x100 + 0x14;
                  iVar46 = iVar32 - (int)piVar41;
                  sVar42 = sVar42 - (short)(piStack00000014 + iVar33 * 0x100 + 0x114);
                  iVar32 = (int)(short)-(short)piVar41 * (int)sVar5;
                  iVar43 = (int)(short)(-0x400 - (short)piVar41) * (int)sVar5;
                  piVar15 = piStack00000014 + iVar33 * 0x100 + 0x114;
                }
              }
              else if (iVar13 < iVar46) {
                iVar33 = -iVar13;
LAB_0c02e806:
                iVar33 = iVar46 + iVar33 >> 10;
                if (iVar33 < 1) goto LAB_0c02f1ac;
LAB_0c02e81c:
                piVar41 = piStack00000014 + iVar33 * 0x100 + -0x14;
                iVar46 = iVar32 - (int)piVar41;
                sVar8 = (short)(piStack00000014 + iVar33 * 0x100 + 0xec);
                sVar42 = sVar42 - sVar8;
                iVar32 = (int)(short)piVar41 * (int)sVar5;
                iVar43 = (int)sVar8 * (int)sVar5;
                piVar15 = piStack00000014 + iVar33 * 0x100 + 0xec;
              }
              else {
                iVar33 = iVar13;
                if (iVar46 < iVar26) goto LAB_0c02e806;
                if (iVar46 < 0) goto LAB_0c02f274;
LAB_0c02f1ae:
                sVar42 = sVar42 - sVar4;
                iVar32 = iVar18;
                iVar43 = (int)sVar4 * (int)sVar5;
                piVar15 = piVar27;
                piVar41 = piStack00000014;
              }
              iVar33 = (int)sVar42 * (int)sVar42 + iVar43 >> 10;
              unaff_r10 = (int *)((int)(short)iVar46 * (int)(short)iVar46 + iVar32 >> 10);
              if ((int)unaff_r10 < iVar33) {
                piVar11[1] = piVar16[0x144] + (int)unaff_r10;
                iVar46 = piVar16[0x144];
                *piVar11 = (int)piVar41;
                piVar11[8] = iVar46 + iVar33;
                piVar11[7] = (int)piVar15;
                piVar47 = piVar15;
                piVar15 = piVar41;
              }
              else {
                piVar11[1] = piVar16[0x144] + iVar33;
                iVar46 = piVar16[0x144];
                piVar11[7] = (int)piVar41;
                *piVar11 = (int)piVar15;
                piVar11[8] = iVar46 + (int)unaff_r10;
                piVar47 = piVar41;
              }
              in_lr = (int)piVar15 * 0x10;
              if (piVar16[0x142] < 0) {
                in_lr = (int)piVar15 * -0x10;
              }
              iVar32 = *piStack00000020;
              piVar11[6] = iStack0000002c + in_lr;
              iVar46 = iStack0000002c + in_lr + iVar34;
              iVar32 = iVar46 + iVar32 * -0x10;
              piVar11[2] = iVar46;
              iVar46 = iVar32 + iVar37 * -4;
              piVar11[3] = iVar46;
              piVar11[4] = iVar32;
              piVar11[5] = iVar46 + iVar38 * -4;
              in_stack_0000000c = (short *)((int)in_stack_0000000c + 0x145);
              iVar46 = (int)piVar47 * 0x10;
              if (piVar16[0x142] < 0) {
                iVar46 = (int)piVar47 * -0x10;
              }
              iVar32 = *piStack00000020;
              iVar34 = iVar34 + iStack0000002c + iVar46;
              piVar11[0xd] = iStack0000002c + iVar46;
              iVar46 = iVar34 + iVar32 * -0x10;
              iVar32 = iVar46 + iVar37 * -4;
              piVar11[9] = iVar34;
              piVar11[0xb] = iVar46;
              piVar11[0xc] = iVar32 + iVar38 * -4;
              piVar11[10] = iVar32;
              piVar16 = piVar16 + 0x145;
              piVar36 = piVar36 + 0x145;
              piVar11 = piVar11 + 0xe;
            } while (in_stack_0000000c != (short *)(iVar14 * 0x145));
          }
          iStack00000060 = iStack00000060 + -1;
          if (iStack00000060 == -1) {
            iVar18 = 0x9c;
            iStack00000060 = 0x27;
          }
          else {
            iVar18 = iStack00000060 * 4;
          }
          iVar34 = piVar25[1];
          uVar35 = (uStack00000084 + iStack00000060) % 0x28;
          if (iVar14 < 2) {
            iVar46 = in_stack_00000024[uVar35 + 0x60];
            piVar36 = in_stack_00000024;
            if (iVar14 == 1) goto LAB_0c02e950;
            iVar46 = 0;
            iVar37 = piVar25[8];
            iVar32 = 0;
          }
          else {
            iVar32 = 0;
            iVar46 = 1;
            piVar36 = piVar25;
            do {
              iVar37 = piVar36[0xf];
              piVar36 = piVar36 + 0xe;
              if (iVar37 < iVar34) {
                iVar32 = iVar46;
              }
              iVar46 = iVar46 + 1;
              if (iVar37 < iVar34) {
                iVar34 = iVar37;
              }
            } while (iVar14 != iVar46);
            iVar46 = (in_stack_00000024 + iVar32 * 0x145)[uVar35 + 0x60];
            piVar36 = in_stack_00000024 + iVar32 * 0x145;
LAB_0c02e950:
            iVar34 = 0;
            piVar11 = in_stack_00000024 + uVar35;
            piVar16 = piVar25;
            do {
              piVar15 = piVar11 + 0x60;
              iVar34 = iVar34 + 1;
              piVar11 = piVar11 + 0x145;
              if (*piVar15 != iVar46) {
                piVar16[1] = piVar16[1] + 0x7ffffff;
                piVar16[8] = piVar16[8] + 0x7ffffff;
              }
              piVar16 = piVar16 + 0xe;
            } while (iVar34 < iVar14);
            iVar46 = 0;
            iVar34 = piVar25[1];
            iVar37 = piVar25[8];
            iVar32 = iVar46;
            in_lr = iVar14;
            if (1 < iVar14) {
              iVar33 = 1;
              iVar32 = 0;
              iVar38 = iVar34;
              piVar16 = piVar25;
              do {
                iVar43 = piVar16[0xf];
                iVar34 = iVar38;
                if (iVar38 < iVar43) {
                  iVar34 = iVar43;
                }
                iVar10 = piVar16[0x16];
                if (iVar38 < iVar43) {
                  iVar32 = iVar33;
                }
                if (iVar10 < iVar37) {
                  iVar46 = iVar33;
                }
                iVar33 = iVar33 + 1;
                if (iVar10 < iVar37) {
                  iVar37 = iVar10;
                }
                iVar38 = iVar34;
                piVar16 = piVar16 + 0xe;
              } while (iVar14 != iVar33);
            }
          }
          if (iVar37 < iVar34) {
            in_lr = 0xc02f36d;
            func_0x0c034bec(in_stack_00000024 + iStack00000088 + iVar32 * 0x145 + -0x10,
                            in_stack_00000024 + iStack00000088 + iVar46 * 0x145 + -0x10,
                            iStack00000088 * -4 + 0x554);
            iVar34 = piVar25[iVar46 * 0xe + 8];
            iVar37 = piVar25[iVar46 * 0xe + 9];
            iVar38 = piVar25[iVar46 * 0xe + 10];
            piVar25[iVar32 * 0xe] = piVar25[iVar46 * 0xe + 7];
            piVar25[iVar32 * 0xe + 1] = iVar34;
            piVar25[iVar32 * 0xe + 2] = iVar37;
            piVar25[iVar32 * 0xe + 3] = iVar38;
            iVar34 = piVar25[iVar46 * 0xe + 0xc];
            iVar37 = piVar25[iVar46 * 0xe + 0xd];
            piVar25[iVar32 * 0xe + 4] = piVar25[iVar46 * 0xe + 0xb];
            piVar25[iVar32 * 0xe + 5] = iVar34;
            piVar25[iVar32 * 0xe + 6] = iVar37;
          }
          if (iStack000000c8 != 0) {
            *(char *)((in_stack_000000dc - uStack00000084) + -0x10 + iStack00000088) =
                 (char)((piVar36[uVar35 + 0x88] >> 9) + 1 >> 1);
            iVar46 = piVar36[uVar35 + 0xb0];
            iVar34 = *(int *)(iStack00000098 + uVar35 * 4);
            if (((int)(((uint)((longlong)iVar46 * (longlong)iVar34) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar46 * (longlong)iVar34) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              iVar32 = (int)(((uint)((longlong)iVar46 * (longlong)iVar34) >> 0x10) +
                            (int)((ulonglong)((longlong)iVar46 * (longlong)iVar34) >> 0x20) *
                            0x10000) >> 7;
              if (iVar32 + 0x10001 < 0 == SCARRY4(iVar32 + 1,0x10000)) {
                uVar23 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar46 * (longlong)iVar34) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar46 * (longlong)iVar34) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar23 = 0x8000;
              }
            }
            else {
              uVar23 = 0x7fff;
            }
            *(undefined2 *)(iVar19 + iStack00000088 * 2) = uVar23;
            *(int *)(in_stack_000000a4 +
                    ((*(int *)(in_stack_00000094 + 0xf0) - uStack00000084) + 0x140) * 4) =
                 piVar36[uVar35 + 0x100];
            *(int *)(iStack000000b0 + (*(int *)(in_stack_00000094 + 0xec) - uStack00000084) * 4) =
                 piVar36[uVar35 + 0xd8];
          }
          *(int *)(in_stack_00000094 + 0xf0) = *(int *)(in_stack_00000094 + 0xf0) + 1;
          *(int *)(in_stack_00000094 + 0xec) = *(int *)(in_stack_00000094 + 0xec) + 1;
          if (0 < iVar14) {
            iVar34 = 0;
            piVar11 = in_stack_00000024 + iStack00000060;
            piVar36 = in_stack_00000024;
            piVar16 = piVar25;
            do {
              iVar34 = iVar34 + 1;
              piVar36[0x140] = piVar16[3];
              piVar36[0x141] = piVar16[4];
              iVar46 = piVar16[2];
              piVar36[iStack00000088] = iVar46;
              piVar11[0xb0] = iVar46;
              piVar11[0x88] = *piVar16;
              piVar11[0xd8] = piVar16[6] << 1;
              piVar11[0x100] = piVar16[5];
              iVar46 = piVar36[0x142] + ((*piVar16 >> 9) + 1 >> 1);
              piVar36[0x142] = iVar46;
              piVar11[0x60] = iVar46;
              piVar11 = piVar11 + 0x145;
              piVar36[0x144] = piVar16[1];
              piVar36 = piVar36 + 0x145;
              piVar16 = piVar16 + 0xe;
            } while (iVar14 != iVar34);
          }
          *(int *)(iStack00000098 + iVar18) = (int)uVar31 >> 6;
          piStack00000020 = piStack00000020 + 1;
          piStack0000005c = piStack0000005c + 1;
          iVar18 = iStack00000088 + -0xf;
          iStack00000088 = iStack00000088 + 1;
        } while (iVar18 < (int)uVar20);
        if (iVar18 < (int)uVar9) goto LAB_0c02eb22;
      }
LAB_0c02f3b0:
      if (0 < iVar14) {
        iVar18 = 0;
        in_lr = uVar9 * 4;
        piVar36 = in_stack_00000024;
        do {
          piVar11 = piVar36 + uVar9;
          piVar15 = piVar11 + 0x10;
          piVar16 = piVar36;
          do {
            iVar19 = *piVar11;
            iVar29 = piVar11[1];
            iVar45 = piVar11[2];
            iVar28 = piVar11[3];
            piVar11 = piVar11 + 4;
            *piVar16 = iVar19;
            piVar16[1] = iVar29;
            piVar16[2] = iVar45;
            piVar16[3] = iVar28;
            piVar16 = piVar16 + 4;
          } while (piVar11 != piVar15);
          iVar18 = iVar18 + 1;
          piVar36 = piVar36 + 0x145;
        } while (iVar14 != iVar18);
      }
      psStack0000004c = psStack0000004c + 0x18;
      iStack00000030 = iStack00000030 + 0x18;
      psStack000000ec = psStack000000ec + 5;
      uStack000000e4 = uStack000000e4 + 1;
      piStack00000104 = piStack00000104 + 1;
      iVar18 = *(int *)(in_stack_000000cc + 0x1e8);
      in_stack_00000110 = in_stack_00000110 + iVar18 * 2;
      in_stack_000000dc = in_stack_000000dc + iVar18;
      iStack00000100 = iStack00000100 + iVar18 * 2;
    } while ((int)uStack000000e4 < *(int *)(in_stack_000000cc + 0x1e0));
    uVar17 = iStack00000060 + uStack00000084;
  }
  iVar24 = in_stack_00000024[0x144];
  if (1 < *(int *)(in_stack_000000cc + 0x210)) {
    iVar13 = 0;
    iVar26 = 1;
    piVar25 = in_stack_00000024;
    do {
      iVar18 = piVar25[0x289];
      piVar25 = piVar25 + 0x145;
      if (iVar18 < iVar24) {
        iVar13 = iVar26;
      }
      iVar26 = iVar26 + 1;
      if (iVar18 < iVar24) {
        iVar24 = iVar18;
      }
    } while (*(int *)(in_stack_000000cc + 0x210) != iVar26);
    in_stack_00000024 = in_stack_00000024 + iVar13 * 0x145;
  }
  *(char *)(in_stack_000000fc + 0x22) = (char)in_stack_00000024[0x143];
  iVar24 = *(int *)(in_stack_00000108 + (*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff) * 4) >> 6
  ;
  if (0 < (int)uStack00000084) {
    puVar12 = (undefined2 *)(iStack00000100 + ~(uStack00000084 << 1 ^ 1));
    puVar21 = (undefined1 *)(in_stack_000000dc + ~uStack00000084);
    uVar9 = 0;
    do {
      uVar17 = (int)(uVar17 - 1) % 0x28;
      if ((int)uVar17 < 0) {
        uVar17 = uVar17 + 0x28;
      }
      puVar21 = puVar21 + 1;
      *puVar21 = (char)((in_stack_00000024[uVar17 + 0x88] >> 9) + 1 >> 1);
      iVar13 = in_stack_00000024[uVar17 + 0xb0];
      if (((int)(((uint)((longlong)iVar13 * (longlong)iVar24) >> 0x10) +
                (int)((ulonglong)((longlong)iVar13 * (longlong)iVar24) >> 0x20) * 0x10000) >> 7) + 1
          < 0x10000) {
        iVar26 = (int)(((uint)((longlong)iVar13 * (longlong)iVar24) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar13 * (longlong)iVar24) >> 0x20) * 0x10000) >>
                 7;
        if (iVar26 + 0x10001 < 0 == SCARRY4(iVar26 + 1,0x10000)) {
          uVar23 = (undefined2)
                   ((uint)((((int)(((uint)((longlong)iVar13 * (longlong)iVar24) >> 0x10) +
                                  (int)((ulonglong)((longlong)iVar13 * (longlong)iVar24) >> 0x20) *
                                  0x10000) >> 7) + 1) * 0x8000) >> 0x10);
        }
        else {
          uVar23 = 0x8000;
        }
      }
      else {
        uVar23 = 0x7fff;
      }
      puVar12 = puVar12 + 1;
      *puVar12 = uVar23;
      iVar13 = (*(int *)(in_stack_00000094 + 0xf0) - uStack00000084) + uVar9;
      uVar9 = uVar9 + 1;
      *(int *)(in_stack_000000a4 + (iVar13 + 0x140) * 4) = in_stack_00000024[uVar17 + 0x100];
    } while (uStack00000084 != uVar9);
  }
  piVar36 = in_stack_00000024 + *(int *)(in_stack_000000cc + 0x1e8);
  piVar27 = piVar36 + 0x10;
  piVar25 = piStack00000118;
  do {
    iVar18 = *piVar36;
    iVar26 = piVar36[1];
    iVar13 = piVar36[2];
    iVar24 = piVar36[3];
    piVar36 = piVar36 + 4;
    *piVar25 = iVar18;
    piVar25[1] = iVar26;
    piVar25[2] = iVar13;
    piVar25[3] = iVar24;
    piVar25 = piVar25 + 4;
  } while (piVar36 != piVar27);
  func_0x0c034bec(in_stack_000000a4 + 0x1080,in_stack_00000024 + 0x128,0x60);
  *(int *)(in_stack_00000094 + 0xe0) = in_stack_00000024[0x140];
  *(int *)(in_stack_00000094 + 0xe4) = in_stack_00000024[0x141];
  *(int *)(in_stack_00000094 + 0xe8) =
       in_stack_00000114[*(int *)(in_stack_000000cc + 0x1e0) + 0x3fffffff];
  (*(code *)0x2767f9)(in_stack_000000a4,in_stack_000000a4 + *(int *)(in_stack_000000cc + 0x1e4) * 2,
                      *(int *)(in_stack_000000cc + 0x1ec) << 1);
  return;
}


