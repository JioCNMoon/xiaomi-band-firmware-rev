// FUN_0c06ca64 @ 0xc06ca64  (thumb)

/* WARNING: Possible PIC construction at 0x0c06e302: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c06e306) */

void FUN_0c06ca64(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 short *param_7,short *param_8,int param_9,int param_10,int param_11,int param_12,
                 int *param_13,int param_14,short param_15,int param_16)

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
  int iVar11;
  int *piVar12;
  undefined2 *puVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  undefined2 uVar23;
  int iVar24;
  int *piVar25;
  int *piVar26;
  int *piVar27;
  int iVar28;
  int *piVar29;
  int iVar30;
  int iVar31;
  undefined4 *puVar32;
  uint uVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  int *piVar38;
  int iVar39;
  uint uVar40;
  short *psVar41;
  char cVar42;
  int *piVar43;
  short sVar44;
  int iVar45;
  int *unaff_r10;
  short *psVar46;
  int iVar47;
  int iVar48;
  int *piVar49;
  int iVar50;
  int iVar51;
  bool bVar52;
  int iStack_174;
  int *piStack_168;
  int *piStack_160;
  int *piStack_15c;
  short sStack_158;
  int iStack_154;
  int iStack_150;
  short *psStack_134;
  int *piStack_12c;
  int *piStack_124;
  int iStack_120;
  int iStack_114;
  uint uStack_fc;
  int iStack_f8;
  undefined1 *puStack_e4;
  int *piStack_d8;
  int iStack_d4;
  undefined2 *puStack_c8;
  short sStack_c0;
  short sStack_bc;
  int iStack_b8;
  int *piStack_ac;
  int iStack_a4;
  uint uStack_9c;
  short *psStack_94;
  int iStack_88;
  int iStack_80;
  int *piStack_7c;
  int iStack_70;
  int *piStack_68;
  int *piStack_60;
  undefined4 *puStack_5c;
  undefined4 *puStack_58;
  uint uStack_50;
  
  iVar24 = *(int *)(param_1 + 0x1210);
  uVar40 = 0x514U - param_16 & 0x513;
  iStack_d4 = *(int *)(param_2 + 0x10e8);
  iStack_a4 = param_5;
  piStack_15c = (int *)(param_16 + uVar40);
  iVar50 = 0xc06cadb;
  func_0x0c0c7e28(piStack_15c,0);
  param_16 = param_16 + uVar40 + iVar24 * 0x514;
  if (0 < *(int *)(param_1 + 0x1210)) {
    iVar24 = 0;
    unaff_r10 = (int *)0x0;
    piVar25 = piStack_15c;
    do {
      cVar42 = *(char *)(param_3 + 0x22);
      piVar25[0x144] = 0;
      uVar40 = cVar42 + iVar24 & 3;
      piVar25[0x142] = uVar40;
      piVar25[0x143] = uVar40;
      piVar25[0x140] = *(int *)(param_2 + 0x10e0);
      piVar25[0x141] = *(int *)(param_2 + 0x10e4);
      piVar25[0x100] = *(int *)(param_2 + (*(int *)(param_1 + 0x11ec) + 0x13f) * 4);
      piVar26 = piVar25;
      piVar27 = (int *)(param_2 + 0xf00);
      do {
        iVar51 = *piVar27;
        iVar48 = piVar27[1];
        iVar50 = piVar27[2];
        iVar14 = piVar27[3];
        piVar27 = piVar27 + 4;
        *piVar26 = iVar51;
        piVar26[1] = iVar48;
        piVar26[2] = iVar50;
        piVar26[3] = iVar14;
        piVar26 = piVar26 + 4;
      } while (piVar27 != (int *)(param_2 + 0xf40));
      iVar50 = 0xc06cb77;
      func_0x0c0c79b0(piVar25 + 0x128,param_2 + 0x1080,0x60);
      iVar24 = iVar24 + 1;
      piVar25 = piVar25 + 0x145;
    } while (iVar24 < *(int *)(param_1 + 0x1210));
  }
  piStack_68 = (int *)(param_2 + 0xf00);
  uVar40 = *(uint *)(param_1 + 0x11e8);
  sVar1 = *(short *)((((int)*(char *)(param_3 + 0x1d) & 0xfffffffeU) +
                     (int)*(char *)(param_3 + 0x1e)) * 2 + 0x3c07ead0);
  piVar25 = (int *)(int)sVar1;
  uStack_fc = uVar40;
  if (0x27 < (int)uVar40) {
    uStack_fc = 0x28;
  }
  if ((int)*(char *)(param_3 + 0x1d) == 2) {
    if (0 < *(int *)(param_1 + 0x11e0)) {
      iVar24 = 0;
      piVar26 = param_13 + -1;
      do {
        piVar26 = piVar26 + 1;
        iVar24 = iVar24 + 1;
        if ((int)(*piVar26 - 3U) <= (int)uStack_fc) {
          uStack_fc = *piVar26 - 3U;
        }
      } while (iVar24 != *(int *)(param_1 + 0x11e0));
    }
  }
  else if ((0 < iStack_d4) && ((int)(iStack_d4 - 3U) <= (int)uStack_fc)) {
    uStack_fc = iStack_d4 - 3U;
  }
  iVar48 = *(int *)(param_1 + 0x11ec);
  iVar24 = *(int *)(param_1 + 0x11e4) + iVar48;
  uVar9 = (-param_16 & 3U) + iVar24 * 4 + param_16;
  param_16 = (-param_16 & 3U) + param_16;
  iVar14 = (uVar9 & 1) + iVar24 * 2 + uVar9;
  iVar24 = uVar9 + (uVar9 & 1);
  iVar51 = (-iVar14 & 3U) + uVar40 * 4 + iVar14;
  piVar26 = (int *)(iVar14 + (-iVar14 & 3U));
  iVar14 = *(char *)(param_3 + 0x1f) + -4;
  *(int *)(param_2 + 0x10ec) = iVar48;
  *(int *)(param_2 + 0x10f0) = iVar48;
  if (iVar14 != 0) {
    iVar14 = 1;
  }
  iStack_80 = param_2 + iVar48 * 2;
  iVar51 = iVar51 + (-iVar51 & 3U);
  uVar40 = uStack_fc;
  if (0 < *(int *)(param_1 + 0x11e0)) {
    psStack_94 = param_7;
    iStack_150 = 0;
    piStack_60 = (int *)(param_9 + -4);
    iStack_120 = 0;
    puStack_5c = (undefined4 *)(param_10 + -4);
    iStack_88 = 0;
    puStack_58 = (undefined4 *)(param_11 + -4);
    uStack_9c = 0;
    uVar40 = ~(uStack_fc << 1 ^ 1);
    psStack_134 = param_8;
    piStack_7c = param_13;
    piVar27 = (int *)(iVar51 + 0xa0 + (0x38U - (iVar51 + 0xa0) & 0x37));
    iVar48 = (param_14 >> 1) + -0x200;
    iVar28 = 0x200 - (param_14 >> 1);
    piVar29 = piVar25 + 0xec;
    sVar4 = (short)piVar29;
    sVar5 = (short)param_14;
    iStack_70 = param_4;
    do {
      piStack_60 = piStack_60 + 1;
      iVar18 = *piStack_60;
      *(undefined4 *)(param_2 + 0x10fc) = 0;
      uVar2 = (ushort)(iVar18 >> 1) | (ushort)(iVar18 >> 0x12);
      cVar42 = *(char *)(param_3 + 0x1d);
      psVar46 = (short *)(param_6 + (1U - iVar14 | (int)uStack_9c >> 1) * 0x20);
      if (cVar42 == '\x02') {
        iStack_d4 = *piStack_7c;
        if ((iVar14 * -2 + 3U & uStack_9c) == 0) {
          if (uStack_9c == 2) {
            iVar50 = *(int *)(param_1 + 0x1210);
            iVar30 = piStack_15c[0x144];
            iVar47 = 0;
            if (iVar50 < 2) {
              piVar38 = piStack_15c;
              if (iVar50 == 1) goto LAB_0c06e3b4;
            }
            else {
              iVar15 = 1;
              piVar38 = piStack_15c;
              do {
                iVar31 = piVar38[0x289];
                piVar38 = piVar38 + 0x145;
                if (iVar31 < iVar30) {
                  iVar47 = iVar15;
                }
                iVar15 = iVar15 + 1;
                if (iVar31 < iVar30) {
                  iVar30 = iVar31;
                }
              } while (iVar15 != iVar50);
LAB_0c06e3b4:
              iVar30 = 0;
              piVar38 = piStack_15c;
              do {
                while (iVar30 == iVar47) {
                  iVar30 = iVar30 + 1;
                  piVar38 = piVar38 + 0x145;
                  if (iVar50 <= iVar30) goto LAB_0c06e3e8;
                }
                iVar30 = iVar30 + 1;
                piVar38[0x144] = piVar38[0x144] + 0x7ffffff;
                piVar38 = piVar38 + 0x145;
                iVar50 = *(int *)(param_1 + 0x1210);
              } while (iVar30 < iVar50);
LAB_0c06e3e8:
              piVar38 = piStack_15c + iVar47 * 0x145;
            }
            iVar50 = iStack_120 + uStack_fc;
            if (0 < (int)uStack_fc) {
              uVar9 = 0;
              puVar13 = (undefined2 *)(iStack_80 + uVar40);
              puVar21 = (undefined1 *)(~uStack_fc + iStack_a4);
              do {
                iVar50 = (iVar50 + -1) % 0x28;
                if (iVar50 < 0) {
                  iVar50 = iVar50 + 0x28;
                }
                puVar21 = puVar21 + 1;
                *puVar21 = (char)((piVar38[iVar50 + 0x88] >> 9) + 1 >> 1);
                iVar47 = piVar38[iVar50 + 0xb0];
                iVar30 = *(int *)(param_12 + 4);
                unaff_r10 = (int *)((ulonglong)((longlong)iVar47 * (longlong)iVar30) >> 0x20);
                if (((int)(((uint)((longlong)iVar47 * (longlong)iVar30) >> 0x10) +
                          (int)unaff_r10 * 0x10000) >> 0xd) + 1 < 0x10000) {
                  unaff_r10 = (int *)((ulonglong)((longlong)iVar47 * (longlong)iVar30) >> 0x20);
                  iVar15 = (int)(((uint)((longlong)iVar47 * (longlong)iVar30) >> 0x10) +
                                (int)unaff_r10 * 0x10000) >> 0xd;
                  if (iVar15 + 0x10001 < 0 == SCARRY4(iVar15 + 1,0x10000)) {
                    unaff_r10 = (int *)((ulonglong)((longlong)iVar47 * (longlong)iVar30) >> 0x20);
                    uVar23 = (undefined2)
                             ((uint)((((int)(((uint)((longlong)iVar47 * (longlong)iVar30) >> 0x10) +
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
                puVar13 = puVar13 + 1;
                *puVar13 = uVar23;
                iVar47 = (*(int *)(param_2 + 0x10f0) - uStack_fc) + uVar9;
                uVar9 = uVar9 + 1;
                *(int *)(param_2 + (iVar47 + 0x140) * 4) = piVar38[iVar50 + 0x100];
              } while (uStack_fc != uVar9);
            }
            iStack_88 = 1;
            iStack_b8 = 0;
          }
          else {
            iStack_b8 = iStack_88;
            iStack_88 = iStack_88 + 1;
          }
          iVar47 = ((*(int *)(param_1 + 0x11ec) - iStack_d4) - *(int *)(param_1 + 0x121c)) + -2;
          iVar50 = 0xc06e265;
          FUN_0c0630b8(iVar24 + iVar47 * 2,
                       param_2 + (*(int *)(param_1 + 0x11e8) * uStack_9c + iVar47) * 2,psVar46,
                       *(int *)(param_1 + 0x11ec) - iVar47,*(int *)(param_1 + 0x121c),
                       *(undefined4 *)(param_1 + 0x13e0));
          uVar22 = *(undefined4 *)(param_1 + 0x11ec);
          *(undefined4 *)(param_2 + 0x10fc) = 1;
          *(undefined4 *)(param_2 + 0x10ec) = uVar22;
          cVar42 = *(char *)(param_3 + 0x1d);
          iVar47 = *piStack_7c;
        }
        else {
          iStack_b8 = iStack_88;
          iStack_88 = iStack_88 + 1;
          iVar47 = iStack_d4;
        }
      }
      else {
        iStack_b8 = iStack_88;
        iStack_88 = iStack_88 + 1;
        iVar47 = *piStack_7c;
      }
      iVar30 = *(int *)(param_12 + uStack_9c * 4);
      if (iVar30 < 1) {
        iVar30 = 1;
      }
      uVar9 = LZCOUNT(iVar30) - 1;
      iVar31 = iVar30 << (uVar9 & 0xff);
      uVar9 = 0xe - uVar9;
      iVar15 = 0x1fffffff / (iVar31 >> 0x10);
      lVar6 = (longlong)
              ((int)((ulonglong)((longlong)iVar31 * (longlong)(short)iVar15) >> 0x10) * -8) *
              (longlong)iVar15;
      iVar31 = *(int *)(param_1 + 0x1210);
      iVar15 = (int)((ulonglong)lVar6 >> 0x20) * 0x10000 + iVar15 * 0x10000 + ((uint)lVar6 >> 0x10);
      if ((int)uVar9 < 1) {
        uVar9 = LZCOUNT(iVar30) - 0xf;
        iVar19 = -0x80000000 >> (uVar9 & 0xff);
        iVar30 = 0x7fffffff >> (uVar9 & 0xff);
        if (iVar30 < iVar19) {
          iVar36 = iVar19;
          if ((iVar15 <= iVar19) && (iVar36 = iVar15, iVar15 < iVar30)) {
            iVar36 = iVar30;
          }
        }
        else {
          iVar36 = iVar30;
          if ((iVar15 <= iVar30) && (iVar36 = iVar15, iVar15 < iVar19)) {
            iVar36 = iVar19;
          }
        }
        iVar15 = iVar36 << (uVar9 & 0xff);
        iVar30 = (iVar15 >> 4) + 1 >> 1;
      }
      else if ((int)uVar9 < 0x20) {
        iVar15 = iVar15 >> (uVar9 & 0xff);
        iVar30 = (iVar15 >> 4) + 1 >> 1;
      }
      else {
        iVar30 = 0;
        iVar15 = iVar30;
      }
      if (0 < *(int *)(param_1 + 0x11e8)) {
        iVar19 = 0;
        psVar41 = (short *)(iStack_70 + -2);
        piVar38 = piVar26 + -1;
        do {
          psVar41 = psVar41 + 1;
          iVar50 = (int)((ulonglong)((longlong)(int)*psVar41 * (longlong)iVar30) >> 0x20);
          piVar38 = piVar38 + 1;
          *piVar38 = ((uint)((longlong)(int)*psVar41 * (longlong)iVar30) >> 0x10) + iVar50 * 0x10000
          ;
          iVar19 = iVar19 + 1;
        } while (iVar19 < *(int *)(param_1 + 0x11e8));
      }
      if (*(int *)(param_2 + 0x10fc) != 0) {
        if (uStack_9c == 0) {
          iVar15 = (int)((ulonglong)((longlong)iVar15 * (longlong)param_15) >> 0x10) << 2;
        }
        iVar19 = *(int *)(param_2 + 0x10ec) - iVar47;
        iVar30 = iVar19 + -2;
        if (iVar30 < *(int *)(param_2 + 0x10ec)) {
          psVar41 = (short *)(iVar24 + (iVar19 + 0x7ffffffd) * 2);
          puVar32 = (undefined4 *)(param_16 + (iVar19 + 0x3ffffffd) * 4);
          do {
            psVar41 = psVar41 + 1;
            puVar32 = puVar32 + 1;
            *puVar32 = (int)((ulonglong)((longlong)iVar15 * (longlong)*psVar41) >> 0x10);
            iVar30 = iVar30 + 1;
          } while (iVar30 < *(int *)(param_2 + 0x10ec));
        }
      }
      uVar9 = *(uint *)(param_12 + uStack_9c * 4);
      uVar33 = *(uint *)(param_2 + 0x10f8);
      if (uVar9 != uVar33) {
        uVar20 = LZCOUNT((uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f)) - 1;
        iVar30 = uVar9 << (uVar20 & 0xff);
        iVar15 = LZCOUNT((uVar33 ^ (int)uVar33 >> 0x1f) - ((int)uVar33 >> 0x1f));
        iVar19 = uVar33 << (iVar15 - 1U & 0xff);
        iVar15 = (iVar15 + 0x1c) - uVar20;
        sVar7 = (short)(0x1fffffff / (iVar30 >> 0x10));
        iVar36 = (int)((ulonglong)((longlong)iVar19 * (longlong)sVar7) >> 0x10);
        iVar30 = (int)((uint6)((int6)(iVar19 + (int)((ulonglong)
                                                     ((longlong)iVar30 * (longlong)iVar36) >> 0x20)
                                               * -8) * (int6)sVar7 + (int6)iVar36 * 0x10000) >> 0x10
                      );
        uVar9 = iVar15 - 0x10;
        if ((int)uVar9 < 0) {
          uVar9 = 0x10 - iVar15;
          iVar19 = -0x80000000 >> (uVar9 & 0xff);
          iVar15 = 0x7fffffff >> (uVar9 & 0xff);
          if (iVar15 < iVar19) {
            iVar50 = iVar19;
            if ((iVar30 <= iVar19) && (iVar50 = iVar30, iVar30 < iVar15)) {
              iVar50 = iVar15;
            }
          }
          else {
            iVar50 = iVar15;
            if ((iVar30 <= iVar15) && (iVar50 = iVar30, iVar30 < iVar19)) {
              iVar50 = iVar19;
            }
          }
          iVar50 = iVar50 << (uVar9 & 0xff);
        }
        else {
          if (0x1f < (int)uVar9) {
            iVar50 = 0;
          }
          if (uVar9 == 0x1f || iVar15 + -0x2f < 0 != SBORROW4(uVar9,0x1f)) {
            iVar50 = iVar30 >> (uVar9 & 0xff);
          }
        }
        iVar15 = *(int *)(param_2 + 0x10f0);
        iVar30 = iVar15 - *(int *)(param_1 + 0x11ec);
        if (iVar30 < iVar15) {
          piVar38 = (int *)(param_2 + (iVar30 + 0x140) * 4);
          do {
            iVar30 = iVar30 + 1;
            *piVar38 = ((uint)((longlong)iVar50 * (longlong)*piVar38) >> 0x10) +
                       (int)((ulonglong)((longlong)iVar50 * (longlong)*piVar38) >> 0x20) * 0x10000;
            piVar38 = piVar38 + 1;
          } while (iVar15 != iVar30);
        }
        if ((cVar42 == '\x02') && (*(int *)(param_2 + 0x10fc) == 0)) {
          iVar47 = *(int *)(param_2 + 0x10ec) - iVar47;
          iVar30 = iVar47 + -2;
          if (iVar30 < (int)(*(int *)(param_2 + 0x10ec) - uStack_fc)) {
            piVar38 = (int *)(param_16 + (iVar47 + 0x3ffffffd) * 4);
            do {
              piVar38 = piVar38 + 1;
              *piVar38 = ((uint)((longlong)iVar50 * (longlong)*piVar38) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)*piVar38) >> 0x20) * 0x10000
              ;
              iVar30 = iVar30 + 1;
            } while (iVar30 < (int)(*(int *)(param_2 + 0x10ec) - uStack_fc));
          }
        }
        if (0 < iVar31) {
          iVar47 = 0;
          unaff_r10 = piStack_15c + 0xff;
          piVar17 = piStack_15c + 0x13f;
          piVar38 = piStack_15c;
          do {
            piVar38[0x140] =
                 ((uint)((longlong)iVar50 * (longlong)piVar38[0x140]) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0x140]) >> 0x20) * 0x10000;
            piVar38[0x141] =
                 ((uint)((longlong)iVar50 * (longlong)piVar38[0x141]) >> 0x10) +
                 (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0x141]) >> 0x20) * 0x10000;
            *piVar38 = (int)((ulonglong)((longlong)iVar50 * (longlong)*piVar38) >> 0x20) * 0x10000 +
                       ((uint)((longlong)iVar50 * (longlong)*piVar38) >> 0x10);
            piVar38[1] = ((uint)((longlong)iVar50 * (longlong)piVar38[1]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[1]) >> 0x20) *
                         0x10000;
            piVar38[2] = ((uint)((longlong)iVar50 * (longlong)piVar38[2]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[2]) >> 0x20) *
                         0x10000;
            piVar38[3] = ((uint)((longlong)iVar50 * (longlong)piVar38[3]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[3]) >> 0x20) *
                         0x10000;
            piVar38[4] = ((uint)((longlong)iVar50 * (longlong)piVar38[4]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[4]) >> 0x20) *
                         0x10000;
            piVar38[5] = ((uint)((longlong)iVar50 * (longlong)piVar38[5]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[5]) >> 0x20) *
                         0x10000;
            piVar38[6] = ((uint)((longlong)iVar50 * (longlong)piVar38[6]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[6]) >> 0x20) *
                         0x10000;
            piVar38[7] = ((uint)((longlong)iVar50 * (longlong)piVar38[7]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[7]) >> 0x20) *
                         0x10000;
            piVar38[8] = ((uint)((longlong)iVar50 * (longlong)piVar38[8]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[8]) >> 0x20) *
                         0x10000;
            piVar38[9] = ((uint)((longlong)iVar50 * (longlong)piVar38[9]) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[9]) >> 0x20) *
                         0x10000;
            piVar38[10] = ((uint)((longlong)iVar50 * (longlong)piVar38[10]) >> 0x10) +
                          (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[10]) >> 0x20) *
                          0x10000;
            piVar38[0xb] = ((uint)((longlong)iVar50 * (longlong)piVar38[0xb]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0xb]) >> 0x20) *
                           0x10000;
            piVar38[0xc] = ((uint)((longlong)iVar50 * (longlong)piVar38[0xc]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0xc]) >> 0x20) *
                           0x10000;
            piVar38[0xd] = ((uint)((longlong)iVar50 * (longlong)piVar38[0xd]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0xd]) >> 0x20) *
                           0x10000;
            piVar38[0xe] = ((uint)((longlong)iVar50 * (longlong)piVar38[0xe]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0xe]) >> 0x20) *
                           0x10000;
            piVar38[0xf] = ((uint)((longlong)iVar50 * (longlong)piVar38[0xf]) >> 0x10) +
                           (int)((ulonglong)((longlong)iVar50 * (longlong)piVar38[0xf]) >> 0x20) *
                           0x10000;
            piVar12 = piVar38 + 0x127;
            do {
              piVar12 = piVar12 + 1;
              *piVar12 = ((uint)((longlong)iVar50 * (longlong)*piVar12) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)*piVar12) >> 0x20) * 0x10000
              ;
            } while (piVar12 != piVar17);
            piVar12 = piVar38 + 0xd7;
            piVar16 = unaff_r10;
            do {
              piVar12 = piVar12 + 1;
              *piVar12 = ((uint)((longlong)iVar50 * (longlong)*piVar12) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)*piVar12) >> 0x20) * 0x10000
              ;
              piVar16 = piVar16 + 1;
              *piVar16 = ((uint)((longlong)iVar50 * (longlong)*piVar16) >> 0x10) +
                         (int)((ulonglong)((longlong)iVar50 * (longlong)*piVar16) >> 0x20) * 0x10000
              ;
            } while (piVar12 != unaff_r10);
            iVar47 = iVar47 + 1;
            piVar38 = piVar38 + 0x145;
            unaff_r10 = unaff_r10 + 0x145;
            piVar17 = piVar17 + 0x145;
          } while (iVar31 != iVar47);
        }
        uVar33 = *(uint *)(param_12 + uStack_9c * 4);
        *(uint *)(param_2 + 0x10f8) = uVar33;
      }
      piStack_d8 = (int *)(param_2 + ((*(int *)(param_2 + 0x10f0) - iStack_d4) + 0x141) * 4);
      piStack_ac = (int *)(param_16 + ((*(int *)(param_2 + 0x10ec) - iStack_d4) + 2) * 4);
      iVar30 = (int)*(char *)(param_3 + 0x1d);
      uVar9 = *(uint *)(param_1 + 0x11e8);
      puStack_5c = puStack_5c + 1;
      iVar31 = *(int *)(param_1 + 0x121c);
      puStack_58 = puStack_58 + 1;
      iVar15 = *(int *)(param_1 + 0x1210);
      iVar47 = *(int *)(param_1 + 0x1218);
      if (0 < (int)uVar9) {
        sVar7 = (short)(iVar18 >> 2);
        sStack_bc = (short)*(undefined4 *)(param_1 + 0x123c);
        sStack_c0 = (short)*puStack_5c;
        sStack_158 = (short)*puStack_58;
        sVar3 = (short)((uint)*puStack_58 >> 0x10);
        if ((int)uStack_fc < 1) {
          iVar18 = 0;
LAB_0c06d6be:
          uStack_50 = iVar47 - 3;
          piStack_12c = piStack_15c + iVar18 + 0xf;
          puStack_c8 = (undefined2 *)(iStack_80 + (iVar18 - uStack_fc) * 2);
          puStack_e4 = (undefined1 *)(iStack_a4 + (iVar18 - uStack_fc));
          iStack_f8 = iVar18 + 0x10;
          piStack_168 = piVar26 + iVar18;
          if (iVar30 == 2) goto LAB_0c06dc9e;
LAB_0c06d716:
          iStack_154 = 0;
          if (iStack_d4 < 1) goto LAB_0c06dcde;
LAB_0c06d728:
          iVar18 = *piStack_d8;
          piVar38 = piStack_d8 + -2;
          piVar17 = piStack_d8 + -1;
          piStack_d8 = piStack_d8 + 1;
          piStack_124 = (int *)(iStack_154 +
                               (int)((uint6)((int6)*piVar17 * (int6)(short)uVar2 +
                                            (int6)(int)((ulonglong)
                                                        ((longlong)(*piVar38 + iVar18) *
                                                        (longlong)sVar7) >> 0x10) * 0x10000) >> 0x10
                                    ) * -4);
          do {
            if (0 < iVar15) {
              iVar18 = 0;
              piVar38 = piStack_15c;
              piVar17 = piVar27;
              piVar12 = piStack_12c;
              do {
                iVar50 = piVar38[0x142] * 0xbb38435 + 0x3619636b;
                piVar38[0x142] = iVar50;
                iVar19 = (int)((uint6)((int6)piVar12[-9] * (int6)psVar46[9] +
                                      (int6)(int)((uint6)((int6)piVar12[-8] * (int6)psVar46[8] +
                                                         (int6)(int)((uint6)((int6)piVar12[-7] *
                                                                             (int6)psVar46[7] +
                                                                            (int6)(int)((uint6)((
                                                  int6)piVar12[-6] * (int6)psVar46[6] +
                                                  (int6)(int)((uint6)((int6)piVar12[-5] *
                                                                      (int6)psVar46[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar12[-4] * (int6)psVar46[4] +
                                                  (int6)(int)((uint6)((int6)piVar12[-3] *
                                                                      (int6)psVar46[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar12[-2] * (int6)psVar46[2] +
                                                  (int6)(int)((uint6)((int6)piVar12[-1] *
                                                                      (int6)psVar46[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack_12c[iVar18] * (int6)*psVar46 +
                                                  (int6)(iVar31 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                      0x10000) >> 0x10);
                if (iVar31 == 0x10) {
                  iVar19 = (int)((uint6)((int6)piVar12[-0xf] * (int6)psVar46[0xf] +
                                        (int6)(int)((uint6)((int6)piVar12[-0xe] * (int6)psVar46[0xe]
                                                           + (int6)(int)((uint6)((int6)piVar12[-0xd]
                                                                                 * (int6)psVar46[0xd
                                                  ] + (int6)(int)((uint6)((int6)piVar12[-0xc] *
                                                                          (int6)psVar46[0xc] +
                                                                         (int6)(int)((uint6)((int6)
                                                  piVar12[-0xb] * (int6)psVar46[0xb] +
                                                  (int6)(int)((uint6)((int6)piVar12[-10] *
                                                                      (int6)psVar46[10] +
                                                                     (int6)iVar19 * 0x10000) >> 0x10
                                                             ) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                }
                iVar19 = iVar19 * 0x10;
                iVar36 = (int)((uint6)((int6)piVar38[0x128] * (int6)sStack_bc +
                                      (int6)piVar38[0x141] * 0x10000) >> 0x10);
                iVar39 = (int)((uint6)((int6)(piVar38[0x129] - iVar36) * (int6)sStack_bc +
                                      (int6)piVar38[0x128] * 0x10000) >> 0x10);
                piVar38[0x128] = iVar36;
                iVar36 = (int)((uint6)((int6)iVar36 * (int6)param_8[iStack_150] +
                                      (int6)(iVar47 >> 1) * 0x10000) >> 0x10);
                if (2 < iVar47) {
                  iVar34 = piStack_15c[iVar18 + 0x129];
                  piVar16 = piVar38;
                  psVar41 = psStack_134;
                  do {
                    iVar35 = piVar16[0x12a];
                    piVar16[0x129] = iVar39;
                    sVar44 = psVar41[1];
                    iVar45 = (int)((uint6)((int6)(iVar35 - iVar39) * (int6)sStack_bc +
                                          (int6)iVar34 * 0x10000) >> 0x10);
                    iVar34 = piVar16[299];
                    piVar16[0x12a] = iVar45;
                    psVar41 = psVar41 + 2;
                    iVar36 = (int)((uint6)((int6)iVar45 * (int6)*psVar41 +
                                          (int6)(int)((uint6)((int6)iVar39 * (int6)sVar44 +
                                                             (int6)iVar36 * 0x10000) >> 0x10) *
                                          0x10000) >> 0x10);
                    iVar39 = (int)((uint6)((int6)(iVar34 - iVar45) * (int6)sStack_bc +
                                          (int6)iVar35 * 0x10000) >> 0x10);
                    piVar16 = piVar16 + 2;
                  } while (psStack_134 + ((uStack_50 >> 1) + 1) * 2 != psVar41);
                }
                piStack_15c[iVar47 + iVar18 + 0x127] = iVar39;
                iVar34 = (int)((uint6)((int6)piVar38[0x140] * (int6)sVar3 +
                                      (int6)(int)((ulonglong)
                                                  ((longlong)
                                                   piStack_15c[iStack_120 + iVar18 + 0x100] *
                                                  (longlong)sStack_158) >> 0x10) * 0x10000) >> 0x10)
                ;
                iVar39 = (int)((uint6)((int6)piVar38[0x140] * (int6)sStack_c0 +
                                      (int6)((int)((uint6)((int6)iVar39 *
                                                           (int6)psStack_134[iVar47 + 0x7fffffff] +
                                                          (int6)iVar36 * 0x10000) >> 0x10) << 1) *
                                      0x10000) >> 0x10);
                iVar36 = ((iVar19 + (int)piStack_124) - (iVar34 * 4 + iVar39 * 4) >> 3) + 1 >> 1;
                if (iVar50 < 0) {
                  iVar36 = iVar36 - *piStack_168;
                }
                else {
                  iVar36 = *piStack_168 - iVar36;
                }
                if (iVar36 < -0x7c00) {
                  iVar36 = -0x7c00;
                }
                if (0x77ff < iVar36) {
                  iVar36 = 0x7800;
                }
                unaff_r10 = (int *)(iVar36 - (int)piVar25);
                if (param_14 < 0x801) {
                  iVar50 = (int)unaff_r10 >> 10;
                  if (0 < iVar50) goto LAB_0c06d98c;
LAB_0c06dd06:
                  if (iVar50 == 0) goto LAB_0c06dd08;
                  if (iVar50 == -1) {
LAB_0c06ddf6:
                    piVar49 = piVar25 + -0xec;
                    piVar43 = (int *)(iVar36 - (int)piVar49);
                    iVar45 = (int)(short)(0x3b0 - sVar1) * (int)sVar5;
                    piVar16 = piVar25;
                    iVar50 = (int)sVar1 * (int)sVar5;
                  }
                  else {
                    piVar49 = piVar25 + iVar50 * 0x100 + 0x14;
                    piVar43 = (int *)(iVar36 - (int)piVar49);
                    unaff_r10 = (int *)(iVar36 - (int)(piVar25 + iVar50 * 0x100 + 0x114));
                    iVar45 = (int)(short)-(short)piVar49 * (int)sVar5;
                    piVar16 = piVar25 + iVar50 * 0x100 + 0x114;
                    iVar50 = (int)(short)(-0x400 - (short)piVar49) * (int)sVar5;
                  }
                }
                else if (iVar48 < (int)unaff_r10) {
                  iVar50 = -iVar48;
LAB_0c06d978:
                  iVar50 = (int)unaff_r10 + iVar50 >> 10;
                  if (iVar50 < 1) goto LAB_0c06dd06;
LAB_0c06d98c:
                  piVar49 = piVar25 + iVar50 * 0x100 + -0x14;
                  piVar16 = piVar25 + iVar50 * 0x100 + 0xec;
                  iVar45 = (int)(short)piVar49 * (int)sVar5;
                  piVar43 = (int *)(iVar36 - (int)piVar49);
                  iVar50 = (int)(short)piVar16 * (int)sVar5;
                  unaff_r10 = (int *)(iVar36 - (int)piVar16);
                }
                else {
                  iVar50 = iVar48;
                  if ((int)unaff_r10 < iVar28) goto LAB_0c06d978;
                  if ((int)unaff_r10 < 0) goto LAB_0c06ddf6;
LAB_0c06dd08:
                  iVar45 = (int)sVar1 * (int)sVar5;
                  piVar16 = piVar29;
                  piVar43 = unaff_r10;
                  iVar50 = (int)sVar4 * (int)sVar5;
                  unaff_r10 = (int *)(iVar36 - (int)piVar29);
                  piVar49 = piVar25;
                }
                iVar50 = (int)(short)unaff_r10 * (int)(short)unaff_r10 + iVar50 >> 10;
                iVar36 = (int)(short)piVar43 * (int)(short)piVar43 + iVar45 >> 10;
                if (iVar36 < iVar50) {
                  piVar17[1] = piVar38[0x144] + iVar36;
                  iVar36 = piVar38[0x144];
                  piVar17[7] = (int)piVar16;
                  *piVar17 = (int)piVar49;
                  piVar17[8] = iVar36 + iVar50;
                  piVar43 = piVar49;
                  unaff_r10 = piVar16;
                  piVar49 = piVar16;
                }
                else {
                  piVar17[1] = piVar38[0x144] + iVar50;
                  iVar50 = piVar38[0x144];
                  *piVar17 = (int)piVar16;
                  piVar17[8] = iVar50 + iVar36;
                  piVar17[7] = (int)piVar49;
                  piVar43 = piVar16;
                }
                iVar50 = (int)piVar43 * 0x10;
                if (piVar38[0x142] < 0) {
                  iVar50 = (int)piVar43 * -0x10;
                }
                iVar36 = *piStack_168;
                piVar17[6] = iVar50 + iStack_154;
                iVar50 = iVar50 + iStack_154 + iVar19;
                piVar17[2] = iVar50;
                iVar50 = iVar50 + iVar36 * -0x10;
                piVar17[4] = iVar50;
                iVar50 = iVar50 + iVar39 * -4;
                piVar17[3] = iVar50;
                piVar17[5] = iVar50 + iVar34 * -4;
                iVar50 = (int)piVar49 * 0x10;
                if (piVar38[0x142] < 0) {
                  iVar50 = (int)piVar49 * -0x10;
                }
                iVar18 = iVar18 + 0x145;
                iVar19 = iVar19 + iVar50 + iStack_154;
                piVar38 = piVar38 + 0x145;
                iVar36 = *piStack_168;
                piVar17[0xd] = iVar50 + iStack_154;
                iVar45 = iVar19 + iVar36 * -0x10;
                iVar36 = iVar45 + iVar39 * -4;
                piVar17[0xb] = iVar45;
                piVar17[9] = iVar19;
                piVar17[0xc] = iVar36 + iVar34 * -4;
                piVar17[10] = iVar36;
                piVar12 = piVar12 + 0x145;
                piVar17 = piVar17 + 0xe;
              } while (iVar15 * 0x145 != iVar18);
            }
            iStack_120 = iStack_120 + -1;
            bVar52 = iStack_120 == -1;
            if (bVar52) {
              iStack_120 = 0x27;
            }
            else {
              unaff_r10 = (int *)(iStack_120 * 4);
            }
            iVar18 = (int)(uStack_fc + iStack_120) % 0x28;
            if (bVar52) {
              unaff_r10 = (int *)0x9c;
            }
            iVar19 = piVar27[1];
            if (iVar15 < 2) {
              iVar36 = piStack_15c[iVar18 + 0x60];
              piVar38 = piStack_15c;
              if (iVar15 == 1) goto LAB_0c06dad0;
              iVar39 = 0;
              iVar36 = piVar27[8];
              iVar34 = 0;
            }
            else {
              iVar39 = 0;
              iVar36 = 1;
              piVar38 = piVar27;
              do {
                iVar34 = piVar38[0xf];
                piVar38 = piVar38 + 0xe;
                if (iVar34 < iVar19) {
                  iVar39 = iVar36;
                }
                iVar36 = iVar36 + 1;
                if (iVar34 < iVar19) {
                  iVar19 = iVar34;
                }
              } while (iVar15 != iVar36);
              iVar36 = (piStack_15c + iVar39 * 0x145)[iVar18 + 0x60];
              piVar38 = piStack_15c + iVar39 * 0x145;
LAB_0c06dad0:
              iVar19 = 0;
              piVar12 = piStack_15c + iVar18;
              piVar17 = piVar27;
              do {
                piVar16 = piVar12 + 0x60;
                iVar19 = iVar19 + 1;
                piVar12 = piVar12 + 0x145;
                if (*piVar16 != iVar36) {
                  piVar17[1] = piVar17[1] + 0x7ffffff;
                  piVar17[8] = piVar17[8] + 0x7ffffff;
                }
                piVar17 = piVar17 + 0xe;
              } while (iVar19 < iVar15);
              iVar39 = 0;
              iVar19 = piVar27[1];
              iVar36 = piVar27[8];
              iVar34 = iVar39;
              if (1 < iVar15) {
                iVar35 = 1;
                iVar34 = 0;
                iVar45 = iVar19;
                piVar17 = piVar27;
                do {
                  iVar10 = piVar17[0xf];
                  iVar19 = iVar45;
                  if (iVar45 < iVar10) {
                    iVar19 = iVar10;
                  }
                  iVar11 = piVar17[0x16];
                  if (iVar45 < iVar10) {
                    iVar34 = iVar35;
                  }
                  if (iVar11 < iVar36) {
                    iVar39 = iVar35;
                  }
                  iVar35 = iVar35 + 1;
                  if (iVar11 < iVar36) {
                    iVar36 = iVar11;
                  }
                  iVar45 = iVar19;
                  piVar17 = piVar17 + 0xe;
                } while (iVar15 != iVar35);
              }
            }
            if (iVar36 < iVar19) {
              iVar50 = 0xc06deaf;
              func_0x0c0c79b0(piStack_15c + iStack_f8 + iVar34 * 0x145 + -0x10,
                              piStack_15c + iStack_f8 + iVar39 * 0x145 + -0x10,
                              iStack_f8 * -4 + 0x554);
              iVar19 = piVar27[iVar39 * 0xe + 8];
              iVar36 = piVar27[iVar39 * 0xe + 9];
              iVar45 = piVar27[iVar39 * 0xe + 10];
              piVar27[iVar34 * 0xe] = piVar27[iVar39 * 0xe + 7];
              piVar27[iVar34 * 0xe + 1] = iVar19;
              piVar27[iVar34 * 0xe + 2] = iVar36;
              piVar27[iVar34 * 0xe + 3] = iVar45;
              iVar19 = piVar27[iVar39 * 0xe + 0xc];
              iVar36 = piVar27[iVar39 * 0xe + 0xd];
              piVar27[iVar34 * 0xe + 4] = piVar27[iVar39 * 0xe + 0xb];
              piVar27[iVar34 * 0xe + 5] = iVar19;
              piVar27[iVar34 * 0xe + 6] = iVar36;
            }
            puVar21 = puStack_e4 + 1;
            *puStack_e4 = (char)((piVar38[iVar18 + 0x88] >> 9) + 1 >> 1);
            iVar19 = *(int *)(iVar51 + iVar18 * 4);
            iVar36 = piVar38[iVar18 + 0xb0];
            if (((int)((int)((ulonglong)((longlong)iVar36 * (longlong)iVar19) >> 0x20) * 0x10000 +
                      ((uint)((longlong)iVar36 * (longlong)iVar19) >> 0x10)) >> 7) + 1 < 0x10000) {
              iVar39 = (int)((int)((ulonglong)((longlong)iVar36 * (longlong)iVar19) >> 0x20) *
                             0x10000 + ((uint)((longlong)iVar36 * (longlong)iVar19) >> 0x10)) >> 7;
              if (iVar39 + 0x10001 < 0 == SCARRY4(iVar39 + 1,0x10000)) {
                uVar23 = (undefined2)
                         ((uint)((((int)((int)((ulonglong)((longlong)iVar36 * (longlong)iVar19) >>
                                              0x20) * 0x10000 +
                                        ((uint)((longlong)iVar36 * (longlong)iVar19) >> 0x10)) >> 7)
                                 + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar23 = 0x8000;
              }
            }
            else {
              uVar23 = 0x7fff;
            }
            puVar13 = puStack_c8 + 1;
            *puStack_c8 = uVar23;
            *(int *)(param_2 + ((*(int *)(param_2 + 0x10f0) - uStack_fc) + 0x140) * 4) =
                 piVar38[iVar18 + 0x100];
            *(int *)(param_16 + (*(int *)(param_2 + 0x10ec) - uStack_fc) * 4) =
                 piVar38[iVar18 + 0xd8];
            *(int *)(param_2 + 0x10f0) = *(int *)(param_2 + 0x10f0) + 1;
            *(int *)(param_2 + 0x10ec) = *(int *)(param_2 + 0x10ec) + 1;
            if (0 < iVar15) {
              iVar18 = 0;
              piVar12 = piStack_15c + iStack_120;
              piVar38 = piStack_15c;
              piVar17 = piVar27;
              do {
                iVar18 = iVar18 + 1;
                piVar38[0x140] = piVar17[3];
                piVar38[0x141] = piVar17[4];
                iVar19 = piVar17[2];
                piVar38[iStack_f8] = iVar19;
                piVar12[0xb0] = iVar19;
                piVar12[0x88] = *piVar17;
                piVar12[0xd8] = piVar17[6] << 1;
                piVar12[0x100] = piVar17[5];
                iVar19 = piVar38[0x142] + ((*piVar17 >> 9) + 1 >> 1);
                piVar38[0x142] = iVar19;
                piVar12[0x60] = iVar19;
                piVar12 = piVar12 + 0x145;
                piVar38[0x144] = piVar17[1];
                piVar38 = piVar38 + 0x145;
                piVar17 = piVar17 + 0xe;
              } while (iVar15 != iVar18);
            }
            *(int *)(iVar51 + (int)unaff_r10) = (int)uVar33 >> 6;
            piStack_168 = piStack_168 + 1;
            piStack_12c = piStack_12c + 1;
            iVar18 = iStack_f8 + -0xf;
            iStack_f8 = iStack_f8 + 1;
            if ((int)uVar9 <= iVar18) goto LAB_0c06df4c;
            puStack_e4 = puVar21;
            puStack_c8 = puVar13;
            if (iVar30 != 2) goto LAB_0c06d716;
LAB_0c06dc9e:
            piVar38 = piStack_ac + 1;
            iStack_154 = (int)((uint6)((int6)piStack_ac[-4] * (int6)psStack_94[4] +
                                      (int6)(int)((uint6)((int6)piStack_ac[-3] * (int6)psStack_94[3]
                                                         + (int6)(int)((uint6)((int6)piStack_ac[-2]
                                                                               * (int6)psStack_94[2]
                                                                              + (int6)(int)((uint6)(
                                                  (int6)piStack_ac[-1] * (int6)psStack_94[1] +
                                                  (int6)(int)((uint6)((int6)*piStack_ac *
                                                                      (int6)*psStack_94 +
                                                                     (int6)iVar30 * 0x10000) >> 0x10
                                                             ) * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) << 1
            ;
            piStack_ac = piVar38;
            if (0 < iStack_d4) goto LAB_0c06d728;
LAB_0c06dcde:
            piStack_124 = (int *)0x0;
          } while( true );
        }
        uVar20 = uVar9;
        if ((int)uStack_fc <= (int)uVar9) {
          uVar20 = uStack_fc;
        }
        iStack_f8 = 0x10;
        piStack_124 = piStack_15c + 0xf;
        piStack_160 = piVar26;
        do {
          if (iVar30 == 2) {
            iStack_154 = (int)((uint6)((int6)piStack_ac[-4] * (int6)psStack_94[4] +
                                      (int6)(int)((uint6)((int6)piStack_ac[-3] * (int6)psStack_94[3]
                                                         + (int6)(int)((uint6)((int6)piStack_ac[-2]
                                                                               * (int6)psStack_94[2]
                                                                              + (int6)(int)((uint6)(
                                                  (int6)piStack_ac[-1] * (int6)psStack_94[1] +
                                                  (int6)(int)((uint6)((int6)*piStack_ac *
                                                                      (int6)*psStack_94 + 0x20000)
                                                             >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10)
                         << 1;
            piStack_ac = piStack_ac + 1;
          }
          else {
            iStack_154 = 0;
          }
          if (iStack_d4 < 1) {
            iStack_114 = 0;
          }
          else {
            piVar38 = piStack_d8 + -2;
            iVar18 = *piStack_d8;
            piVar17 = piStack_d8 + -1;
            piStack_d8 = piStack_d8 + 1;
            iStack_114 = iStack_154 +
                         (int)((uint6)((int6)*piVar17 * (int6)(short)uVar2 +
                                      (int6)(int)((ulonglong)
                                                  ((longlong)(iVar18 + *piVar38) * (longlong)sVar7)
                                                 >> 0x10) * 0x10000) >> 0x10) * -4;
          }
          if (0 < iVar15) {
            iStack_174 = 0;
            piVar38 = piStack_124;
            piVar17 = piStack_15c;
            piVar12 = piVar27;
            do {
              iVar50 = piVar17[0x142] * 0xbb38435 + 0x3619636b;
              piVar17[0x142] = iVar50;
              iVar18 = (int)((uint6)((int6)piVar38[-9] * (int6)psVar46[9] +
                                    (int6)(int)((uint6)((int6)piVar38[-8] * (int6)psVar46[8] +
                                                       (int6)(int)((uint6)((int6)piVar38[-7] *
                                                                           (int6)psVar46[7] +
                                                                          (int6)(int)((uint6)((int6)
                                                  piVar38[-6] * (int6)psVar46[6] +
                                                  (int6)(int)((uint6)((int6)piVar38[-5] *
                                                                      (int6)psVar46[5] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar38[-4] * (int6)psVar46[4] +
                                                  (int6)(int)((uint6)((int6)piVar38[-3] *
                                                                      (int6)psVar46[3] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar38[-2] * (int6)psVar46[2] +
                                                  (int6)(int)((uint6)((int6)piVar38[-1] *
                                                                      (int6)psVar46[1] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piStack_124[iStack_174] * (int6)*psVar46 +
                                                  (int6)(iVar31 >> 1) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10) * 0x10000)
                                                  >> 0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                    0x10000) >> 0x10);
              if (iVar31 == 0x10) {
                iVar18 = (int)((uint6)((int6)piVar38[-0xf] * (int6)psVar46[0xf] +
                                      (int6)(int)((uint6)((int6)piVar38[-0xe] * (int6)psVar46[0xe] +
                                                         (int6)(int)((uint6)((int6)piVar38[-0xd] *
                                                                             (int6)psVar46[0xd] +
                                                                            (int6)(int)((uint6)((
                                                  int6)piVar38[-0xc] * (int6)psVar46[0xc] +
                                                  (int6)(int)((uint6)((int6)piVar38[-0xb] *
                                                                      (int6)psVar46[0xb] +
                                                                     (int6)(int)((uint6)((int6)
                                                  piVar38[-10] * (int6)psVar46[10] +
                                                  (int6)iVar18 * 0x10000) >> 0x10) * 0x10000) >>
                                                  0x10) * 0x10000) >> 0x10) * 0x10000) >> 0x10) *
                                                  0x10000) >> 0x10) * 0x10000) >> 0x10);
              }
              iVar18 = iVar18 * 0x10;
              iVar36 = (int)((uint6)((int6)piVar17[0x128] * (int6)sStack_bc +
                                    (int6)piVar17[0x141] * 0x10000) >> 0x10);
              iVar19 = (int)((uint6)((int6)(piVar17[0x129] - iVar36) * (int6)sStack_bc +
                                    (int6)piVar17[0x128] * 0x10000) >> 0x10);
              piVar17[0x128] = iVar36;
              iVar36 = (int)((uint6)((int6)iVar36 * (int6)param_8[iStack_150] +
                                    (int6)(iVar47 >> 1) * 0x10000) >> 0x10);
              if (2 < iVar47) {
                iVar39 = piStack_15c[iStack_174 + 0x129];
                piVar16 = piVar17;
                psVar41 = psStack_134;
                do {
                  iVar45 = piVar16[0x12a];
                  piVar16[0x129] = iVar19;
                  sVar44 = psVar41[1];
                  iVar34 = (int)((uint6)((int6)(iVar45 - iVar19) * (int6)sStack_bc +
                                        (int6)iVar39 * 0x10000) >> 0x10);
                  iVar39 = piVar16[299];
                  piVar16[0x12a] = iVar34;
                  psVar41 = psVar41 + 2;
                  iVar36 = (int)((uint6)((int6)iVar34 * (int6)*psVar41 +
                                        (int6)(int)((uint6)((int6)iVar19 * (int6)sVar44 +
                                                           (int6)iVar36 * 0x10000) >> 0x10) *
                                        0x10000) >> 0x10);
                  iVar19 = (int)((uint6)((int6)(iVar39 - iVar34) * (int6)sStack_bc +
                                        (int6)iVar45 * 0x10000) >> 0x10);
                  piVar16 = piVar16 + 2;
                } while (psVar41 != psStack_134 + ((iVar47 - 3U >> 1) + 1) * 2);
              }
              piStack_15c[iVar47 + iStack_174 + 0x127] = iVar19;
              iVar39 = (int)((uint6)((int6)piVar17[0x140] * (int6)sVar3 +
                                    (int6)(int)((ulonglong)
                                                ((longlong)
                                                 piStack_15c[iStack_120 + iStack_174 + 0x100] *
                                                (longlong)sStack_158) >> 0x10) * 0x10000) >> 0x10);
              iVar36 = (int)((uint6)((int6)piVar17[0x140] * (int6)sStack_c0 +
                                    (int6)((int)((uint6)((int6)iVar19 *
                                                         (int6)psStack_134[iVar47 + 0x7fffffff] +
                                                        (int6)iVar36 * 0x10000) >> 0x10) << 1) *
                                    0x10000) >> 0x10);
              iVar19 = ((iStack_114 + iVar18) - (iVar39 * 4 + iVar36 * 4) >> 3) + 1 >> 1;
              if (iVar50 < 0) {
                iVar19 = iVar19 - *piStack_160;
              }
              else {
                iVar19 = *piStack_160 - iVar19;
              }
              if (iVar19 < -0x7c00) {
                iVar19 = -0x7c00;
              }
              if (0x77ff < iVar19) {
                iVar19 = 0x7800;
              }
              iVar50 = iVar19 - (int)piVar25;
              sVar44 = (short)iVar19;
              if (param_14 < 0x801) {
                iVar34 = iVar50 >> 10;
                if (0 < iVar34) goto LAB_0c06d3b8;
LAB_0c06dd48:
                if (iVar34 == 0) goto LAB_0c06dd4a;
                if (iVar34 == -1) {
LAB_0c06de10:
                  sVar44 = (short)iVar50;
                  piVar43 = piVar25 + -0xec;
                  iVar50 = iVar19 - (int)piVar43;
                  iVar19 = (int)(short)(0x3b0 - sVar1) * (int)sVar5;
                  iVar45 = (int)sVar1 * (int)sVar5;
                  piVar16 = piVar25;
                }
                else {
                  piVar43 = piVar25 + iVar34 * 0x100 + 0x14;
                  iVar50 = iVar19 - (int)piVar43;
                  sVar44 = sVar44 - (short)(piVar25 + iVar34 * 0x100 + 0x114);
                  iVar19 = (int)(short)-(short)piVar43 * (int)sVar5;
                  iVar45 = (int)(short)(-0x400 - (short)piVar43) * (int)sVar5;
                  piVar16 = piVar25 + iVar34 * 0x100 + 0x114;
                }
              }
              else if (iVar48 < iVar50) {
                iVar34 = -iVar48;
LAB_0c06d3a2:
                iVar34 = iVar50 + iVar34 >> 10;
                if (iVar34 < 1) goto LAB_0c06dd48;
LAB_0c06d3b8:
                piVar43 = piVar25 + iVar34 * 0x100 + -0x14;
                iVar50 = iVar19 - (int)piVar43;
                sVar8 = (short)(piVar25 + iVar34 * 0x100 + 0xec);
                sVar44 = sVar44 - sVar8;
                iVar19 = (int)(short)piVar43 * (int)sVar5;
                iVar45 = (int)sVar8 * (int)sVar5;
                piVar16 = piVar25 + iVar34 * 0x100 + 0xec;
              }
              else {
                iVar34 = iVar48;
                if (iVar50 < iVar28) goto LAB_0c06d3a2;
                if (iVar50 < 0) goto LAB_0c06de10;
LAB_0c06dd4a:
                sVar44 = sVar44 - sVar4;
                iVar19 = (int)sVar1 * (int)sVar5;
                iVar45 = (int)sVar4 * (int)sVar5;
                piVar16 = piVar29;
                piVar43 = piVar25;
              }
              iVar34 = (int)sVar44 * (int)sVar44 + iVar45 >> 10;
              unaff_r10 = (int *)((int)(short)iVar50 * (int)(short)iVar50 + iVar19 >> 10);
              if ((int)unaff_r10 < iVar34) {
                piVar12[1] = piVar17[0x144] + (int)unaff_r10;
                iVar50 = piVar17[0x144];
                *piVar12 = (int)piVar43;
                piVar12[8] = iVar50 + iVar34;
                piVar12[7] = (int)piVar16;
                piVar49 = piVar16;
                piVar16 = piVar43;
              }
              else {
                piVar12[1] = piVar17[0x144] + iVar34;
                iVar50 = piVar17[0x144];
                piVar12[7] = (int)piVar43;
                *piVar12 = (int)piVar16;
                piVar12[8] = iVar50 + (int)unaff_r10;
                piVar49 = piVar43;
              }
              iVar50 = (int)piVar16 * 0x10;
              if (piVar17[0x142] < 0) {
                iVar50 = (int)piVar16 * -0x10;
              }
              iVar34 = *piStack_160;
              piVar12[6] = iStack_154 + iVar50;
              iVar19 = iStack_154 + iVar50 + iVar18;
              iVar34 = iVar19 + iVar34 * -0x10;
              piVar12[2] = iVar19;
              iVar19 = iVar34 + iVar36 * -4;
              piVar12[3] = iVar19;
              piVar12[4] = iVar34;
              piVar12[5] = iVar19 + iVar39 * -4;
              iStack_174 = iStack_174 + 0x145;
              iVar19 = (int)piVar49 * 0x10;
              if (piVar17[0x142] < 0) {
                iVar19 = (int)piVar49 * -0x10;
              }
              iVar34 = *piStack_160;
              iVar18 = iVar18 + iStack_154 + iVar19;
              piVar12[0xd] = iStack_154 + iVar19;
              iVar19 = iVar18 + iVar34 * -0x10;
              iVar36 = iVar19 + iVar36 * -4;
              piVar12[9] = iVar18;
              piVar12[0xb] = iVar19;
              piVar12[0xc] = iVar36 + iVar39 * -4;
              piVar12[10] = iVar36;
              piVar17 = piVar17 + 0x145;
              piVar38 = piVar38 + 0x145;
              piVar12 = piVar12 + 0xe;
            } while (iStack_174 != iVar15 * 0x145);
          }
          iStack_120 = iStack_120 + -1;
          if (iStack_120 == -1) {
            iVar18 = 0x9c;
            iStack_120 = 0x27;
          }
          else {
            iVar18 = iStack_120 * 4;
          }
          iVar19 = piVar27[1];
          uVar37 = (uStack_fc + iStack_120) % 0x28;
          if (iVar15 < 2) {
            iVar36 = piStack_15c[uVar37 + 0x60];
            piVar38 = piStack_15c;
            if (iVar15 == 1) goto LAB_0c06d4ec;
            iVar36 = 0;
            iVar34 = piVar27[8];
            iVar39 = 0;
          }
          else {
            iVar50 = 0;
            iVar36 = 1;
            piVar38 = piVar27;
            do {
              iVar39 = piVar38[0xf];
              piVar38 = piVar38 + 0xe;
              if (iVar39 < iVar19) {
                iVar50 = iVar36;
              }
              iVar36 = iVar36 + 1;
              if (iVar39 < iVar19) {
                iVar19 = iVar39;
              }
            } while (iVar15 != iVar36);
            iVar36 = (piStack_15c + iVar50 * 0x145)[uVar37 + 0x60];
            piVar38 = piStack_15c + iVar50 * 0x145;
LAB_0c06d4ec:
            iVar50 = 0;
            piVar12 = piStack_15c + uVar37;
            piVar17 = piVar27;
            do {
              piVar16 = piVar12 + 0x60;
              iVar50 = iVar50 + 1;
              piVar12 = piVar12 + 0x145;
              if (*piVar16 != iVar36) {
                piVar17[1] = piVar17[1] + 0x7ffffff;
                piVar17[8] = piVar17[8] + 0x7ffffff;
              }
              piVar17 = piVar17 + 0xe;
            } while (iVar50 < iVar15);
            iVar36 = 0;
            iVar19 = piVar27[1];
            iVar34 = piVar27[8];
            iVar39 = iVar36;
            iVar50 = iVar15;
            if (1 < iVar15) {
              iVar35 = 1;
              iVar39 = 0;
              iVar45 = iVar19;
              piVar17 = piVar27;
              do {
                iVar10 = piVar17[0xf];
                iVar19 = iVar45;
                if (iVar45 < iVar10) {
                  iVar19 = iVar10;
                }
                iVar11 = piVar17[0x16];
                if (iVar45 < iVar10) {
                  iVar39 = iVar35;
                }
                if (iVar11 < iVar34) {
                  iVar36 = iVar35;
                }
                iVar35 = iVar35 + 1;
                if (iVar11 < iVar34) {
                  iVar34 = iVar11;
                }
                iVar45 = iVar19;
                piVar17 = piVar17 + 0xe;
              } while (iVar15 != iVar35);
            }
          }
          if (iVar34 < iVar19) {
            iVar50 = 0xc06df09;
            func_0x0c0c79b0(piStack_15c + iStack_f8 + iVar39 * 0x145 + -0x10,
                            piStack_15c + iStack_f8 + iVar36 * 0x145 + -0x10,iStack_f8 * -4 + 0x554)
            ;
            iVar19 = piVar27[iVar36 * 0xe + 8];
            iVar34 = piVar27[iVar36 * 0xe + 9];
            iVar45 = piVar27[iVar36 * 0xe + 10];
            piVar27[iVar39 * 0xe] = piVar27[iVar36 * 0xe + 7];
            piVar27[iVar39 * 0xe + 1] = iVar19;
            piVar27[iVar39 * 0xe + 2] = iVar34;
            piVar27[iVar39 * 0xe + 3] = iVar45;
            iVar19 = piVar27[iVar36 * 0xe + 0xc];
            iVar34 = piVar27[iVar36 * 0xe + 0xd];
            piVar27[iVar39 * 0xe + 4] = piVar27[iVar36 * 0xe + 0xb];
            piVar27[iVar39 * 0xe + 5] = iVar19;
            piVar27[iVar39 * 0xe + 6] = iVar34;
          }
          if (iStack_b8 != 0) {
            *(char *)((iStack_a4 - uStack_fc) + -0x10 + iStack_f8) =
                 (char)((piVar38[uVar37 + 0x88] >> 9) + 1 >> 1);
            iVar36 = piVar38[uVar37 + 0xb0];
            iVar19 = *(int *)(iVar51 + uVar37 * 4);
            if (((int)(((uint)((longlong)iVar36 * (longlong)iVar19) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar36 * (longlong)iVar19) >> 0x20) * 0x10000) >>
                7) + 1 < 0x10000) {
              iVar39 = (int)(((uint)((longlong)iVar36 * (longlong)iVar19) >> 0x10) +
                            (int)((ulonglong)((longlong)iVar36 * (longlong)iVar19) >> 0x20) *
                            0x10000) >> 7;
              if (iVar39 + 0x10001 < 0 == SCARRY4(iVar39 + 1,0x10000)) {
                uVar23 = (undefined2)
                         ((uint)((((int)(((uint)((longlong)iVar36 * (longlong)iVar19) >> 0x10) +
                                        (int)((ulonglong)((longlong)iVar36 * (longlong)iVar19) >>
                                             0x20) * 0x10000) >> 7) + 1) * 0x8000) >> 0x10);
              }
              else {
                uVar23 = 0x8000;
              }
            }
            else {
              uVar23 = 0x7fff;
            }
            *(undefined2 *)(iStack_80 + (uVar40 - 0x1e) + iStack_f8 * 2) = uVar23;
            *(int *)(param_2 + ((*(int *)(param_2 + 0x10f0) - uStack_fc) + 0x140) * 4) =
                 piVar38[uVar37 + 0x100];
            *(int *)(param_16 + (*(int *)(param_2 + 0x10ec) - uStack_fc) * 4) =
                 piVar38[uVar37 + 0xd8];
          }
          *(int *)(param_2 + 0x10f0) = *(int *)(param_2 + 0x10f0) + 1;
          *(int *)(param_2 + 0x10ec) = *(int *)(param_2 + 0x10ec) + 1;
          if (0 < iVar15) {
            iVar19 = 0;
            piVar12 = piStack_15c + iStack_120;
            piVar38 = piStack_15c;
            piVar17 = piVar27;
            do {
              iVar19 = iVar19 + 1;
              piVar38[0x140] = piVar17[3];
              piVar38[0x141] = piVar17[4];
              iVar36 = piVar17[2];
              piVar38[iStack_f8] = iVar36;
              piVar12[0xb0] = iVar36;
              piVar12[0x88] = *piVar17;
              piVar12[0xd8] = piVar17[6] << 1;
              piVar12[0x100] = piVar17[5];
              iVar36 = piVar38[0x142] + ((*piVar17 >> 9) + 1 >> 1);
              piVar38[0x142] = iVar36;
              piVar12[0x60] = iVar36;
              piVar12 = piVar12 + 0x145;
              piVar38[0x144] = piVar17[1];
              piVar38 = piVar38 + 0x145;
              piVar17 = piVar17 + 0xe;
            } while (iVar15 != iVar19);
          }
          *(int *)(iVar51 + iVar18) = (int)uVar33 >> 6;
          piStack_160 = piStack_160 + 1;
          piStack_124 = piStack_124 + 1;
          iVar18 = iStack_f8 + -0xf;
          iStack_f8 = iStack_f8 + 1;
        } while (iVar18 < (int)uVar20);
        if (iVar18 < (int)uVar9) goto LAB_0c06d6be;
      }
LAB_0c06df4c:
      if (0 < iVar15) {
        iVar18 = 0;
        iVar50 = uVar9 * 4;
        piVar38 = piStack_15c;
        do {
          piVar12 = piVar38 + uVar9;
          piVar16 = piVar12 + 0x10;
          piVar17 = piVar38;
          do {
            iVar19 = *piVar12;
            iVar31 = piVar12[1];
            iVar47 = piVar12[2];
            iVar30 = piVar12[3];
            piVar12 = piVar12 + 4;
            *piVar17 = iVar19;
            piVar17[1] = iVar31;
            piVar17[2] = iVar47;
            piVar17[3] = iVar30;
            piVar17 = piVar17 + 4;
          } while (piVar12 != piVar16);
          iVar18 = iVar18 + 1;
          piVar38 = piVar38 + 0x145;
        } while (iVar15 != iVar18);
      }
      psStack_134 = psStack_134 + 0x18;
      iStack_150 = iStack_150 + 0x18;
      psStack_94 = psStack_94 + 5;
      uStack_9c = uStack_9c + 1;
      piStack_7c = piStack_7c + 1;
      iVar18 = *(int *)(param_1 + 0x11e8);
      iStack_70 = iStack_70 + iVar18 * 2;
      iStack_a4 = iStack_a4 + iVar18;
      iStack_80 = iStack_80 + iVar18 * 2;
    } while ((int)uStack_9c < *(int *)(param_1 + 0x11e0));
    uVar40 = iStack_120 + uStack_fc;
  }
  iVar50 = piStack_15c[0x144];
  if (1 < *(int *)(param_1 + 0x1210)) {
    iVar24 = 0;
    iVar14 = 1;
    piVar25 = piStack_15c;
    do {
      iVar48 = piVar25[0x289];
      piVar25 = piVar25 + 0x145;
      if (iVar48 < iVar50) {
        iVar24 = iVar14;
      }
      iVar14 = iVar14 + 1;
      if (iVar48 < iVar50) {
        iVar50 = iVar48;
      }
    } while (*(int *)(param_1 + 0x1210) != iVar14);
    piStack_15c = piStack_15c + iVar24 * 0x145;
  }
  *(char *)(param_3 + 0x22) = (char)piStack_15c[0x143];
  iVar50 = *(int *)(param_12 + (*(int *)(param_1 + 0x11e0) + 0x3fffffff) * 4) >> 6;
  if (0 < (int)uStack_fc) {
    puVar13 = (undefined2 *)(iStack_80 + ~(uStack_fc << 1 ^ 1));
    puVar21 = (undefined1 *)(iStack_a4 + ~uStack_fc);
    uVar9 = 0;
    do {
      uVar40 = (int)(uVar40 - 1) % 0x28;
      if ((int)uVar40 < 0) {
        uVar40 = uVar40 + 0x28;
      }
      puVar21 = puVar21 + 1;
      *puVar21 = (char)((piStack_15c[uVar40 + 0x88] >> 9) + 1 >> 1);
      iVar24 = piStack_15c[uVar40 + 0xb0];
      if (((int)(((uint)((longlong)iVar24 * (longlong)iVar50) >> 0x10) +
                (int)((ulonglong)((longlong)iVar24 * (longlong)iVar50) >> 0x20) * 0x10000) >> 7) + 1
          < 0x10000) {
        iVar14 = (int)(((uint)((longlong)iVar24 * (longlong)iVar50) >> 0x10) +
                      (int)((ulonglong)((longlong)iVar24 * (longlong)iVar50) >> 0x20) * 0x10000) >>
                 7;
        if (iVar14 + 0x10001 < 0 == SCARRY4(iVar14 + 1,0x10000)) {
          uVar23 = (undefined2)
                   ((uint)((((int)(((uint)((longlong)iVar24 * (longlong)iVar50) >> 0x10) +
                                  (int)((ulonglong)((longlong)iVar24 * (longlong)iVar50) >> 0x20) *
                                  0x10000) >> 7) + 1) * 0x8000) >> 0x10);
        }
        else {
          uVar23 = 0x8000;
        }
      }
      else {
        uVar23 = 0x7fff;
      }
      puVar13 = puVar13 + 1;
      *puVar13 = uVar23;
      iVar24 = (*(int *)(param_2 + 0x10f0) - uStack_fc) + uVar9;
      uVar9 = uVar9 + 1;
      *(int *)(param_2 + (iVar24 + 0x140) * 4) = piStack_15c[uVar40 + 0x100];
    } while (uStack_fc != uVar9);
  }
  piVar26 = piStack_15c + *(int *)(param_1 + 0x11e8);
  piVar25 = piVar26 + 0x10;
  do {
    iVar48 = *piVar26;
    iVar14 = piVar26[1];
    iVar24 = piVar26[2];
    iVar50 = piVar26[3];
    piVar26 = piVar26 + 4;
    *piStack_68 = iVar48;
    piStack_68[1] = iVar14;
    piStack_68[2] = iVar24;
    piStack_68[3] = iVar50;
    piStack_68 = piStack_68 + 4;
  } while (piVar26 != piVar25);
  func_0x0c0c79b0(param_2 + 0x1080,piStack_15c + 0x128,0x60);
  *(int *)(param_2 + 0x10e0) = piStack_15c[0x140];
  *(int *)(param_2 + 0x10e4) = piStack_15c[0x141];
  *(int *)(param_2 + 0x10e8) = param_13[*(int *)(param_1 + 0x11e0) + 0x3fffffff];
  (*(code *)0x276819)(param_2,param_2 + *(int *)(param_1 + 0x11e4) * 2,
                      *(int *)(param_1 + 0x11ec) << 1);
  return;
}


