// FUN_0c2b0b78 @ 0xc2b0b78  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c2b0b78(undefined4 param_1,code *param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  undefined1 uVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  undefined1 *puVar21;
  undefined1 *puVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined8 uStack_268;
  int iStack_260;
  char *pcStack_25c;
  int iStack_258;
  char *pcStack_254;
  undefined4 *puStack_250;
  int iStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined4 auStack_228 [16];
  char cStack_1e8;
  char acStack_1e7 [61];
  char acStack_1aa [6];
  uint auStack_1a4 [3];
  undefined8 uStack_198;
  
  iVar1 = FUN_0c2b057c(param_3,acStack_1aa + 2,auStack_228);
  if ((iVar1 != 0) || (cVar11 = *param_3, cVar11 == '\0')) {
    return 0;
  }
  puStack_250 = auStack_228;
  iStack_258 = 0x2cd970c4;
  iVar1 = 0;
  iStack_24c = 0;
  do {
    while (cVar11 != '%') {
      iVar2 = (*param_2)(*param_3,param_1);
      if (iVar2 == -1) {
        return iVar1;
      }
      param_3 = param_3 + 1;
      cVar11 = *param_3;
      iVar1 = iVar1 + 1;
      if (cVar11 == '\0') {
        return iVar1;
      }
    }
    if ((byte)param_3[1] == 0x25) {
      iVar2 = (*param_2)(0x25,param_1);
      if (iVar2 == -1) {
        return iVar1;
      }
      cVar11 = param_3[2];
      iVar1 = iVar1 + 1;
      param_3 = param_3 + 2;
    }
    else {
      uVar8 = (byte)param_3[1] - 0x30;
      iVar2 = iStack_24c;
      if ((uVar8 & 0xff) < 10) {
        iVar18 = 0;
        do {
          pcVar16 = param_3;
          uVar3 = (uint)(byte)pcVar16[2];
          iVar18 = uVar8 + iVar18 * 10;
          uVar8 = uVar3 - 0x30;
          if (9 < (uVar8 & 0xff)) goto LAB_0c2b0c3a;
          param_3 = pcVar16 + 1;
        } while (iVar18 < 0x10);
        pbVar13 = (byte *)(pcVar16 + 3);
        if ((byte)pcVar16[3] - 0x30 < 10) {
          do {
            pbVar13 = pbVar13 + 1;
            uVar3 = (uint)*pbVar13;
          } while (uVar3 - 0x30 < 10);
LAB_0c2b0c3a:
          if (((iVar18 < 0x11) && (uVar3 == 0x24)) && (iVar18 != 0)) goto LAB_0c2b0d42;
        }
        else if ((iVar18 == 0x10) && ((byte)pcVar16[3] == 0x24)) {
LAB_0c2b0d42:
          iVar2 = iVar18 + -1;
        }
      }
      uVar8 = auStack_1a4[iVar2 * 6];
      pcStack_254 = (char *)auStack_1a4[iVar2 * 6 + 1];
      if ((uVar8 & 0x4000) == 0) {
        iStack_24c = iStack_24c + 1;
        uVar3 = (uint)pcStack_254;
LAB_0c2b0c64:
        uVar20 = uVar8;
        if ((uVar8 & 0x10000) == 0) goto LAB_0c2b0ce4;
LAB_0c2b0c6a:
        iStack_24c = iStack_24c + 1;
        uVar14 = *(uint *)(&uStack_198 + auStack_1a4[iVar2 * 6 + 2] * 3) |
                 (int)*(uint *)(&uStack_198 + auStack_1a4[iVar2 * 6 + 2] * 3) >> 0x1f;
      }
      else {
        iStack_24c = iStack_24c + 2;
        uVar3 = *(uint *)(&uStack_198 + (int)pcStack_254 * 3);
        if (-1 < (int)uVar3) goto LAB_0c2b0c64;
        uVar20 = uVar8 & 0xfffffeff | 4;
        auStack_1a4[iVar2 * 6] = uVar20;
        uVar3 = -uVar3;
        if ((uVar8 & 0x10000) != 0) goto LAB_0c2b0c6a;
LAB_0c2b0ce4:
        if ((uVar20 & 0x8000) == 0) {
          uVar14 = 0xffffffff;
        }
        else {
          uVar14 = auStack_1a4[iVar2 * 6 + 2];
        }
      }
      iVar18 = iVar1;
      switch(acStack_1aa[iVar2 * 0x18 + 2]) {
      case '\x01':
        pcVar16 = *(char **)(&uStack_198 + iVar2 * 3);
        if (pcVar16 == (char *)0x0) {
          if ((uVar14 != 0xffffffff) && ((int)uVar14 < 5)) {
            pcVar16 = (char *)0x2ccef414;
            uVar14 = 0;
            goto code_r0x0c2b0f36;
          }
          uVar3 = uVar3 - 5;
          auStack_1a4[iVar2 * 6] = uVar20 & 0xfffffff7;
          if ((uVar20 & 4) != 0) {
            uVar8 = 0;
            uVar14 = 5;
            bVar23 = true;
            pcVar16 = (char *)0x2cd97094;
            goto code_r0x0c2b0f5e;
          }
          uVar14 = 5;
          pcVar16 = (char *)0x2cd97094;
          uVar8 = 0;
          uVar9 = uVar3;
code_r0x0c2b10ce:
          uVar3 = uVar9 - 1;
          if (0 < (int)uVar9) {
            do {
              iVar1 = (*param_2)(0x20,param_1);
              uVar3 = uVar3 - 1;
              if (iVar1 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (uVar3 != 0xffffffff);
            uVar3 = 0xffffffff;
          }
          if (uVar14 != 0) {
            bVar23 = false;
code_r0x0c2b0f5e:
            pcVar16 = pcVar16 + -1;
            iVar1 = uVar14 + iVar18;
            do {
              pcVar16 = pcVar16 + 1;
              if (*pcVar16 == '\0') break;
              iVar2 = (*param_2)(*pcVar16,param_1);
              if (iVar2 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != iVar1);
            if (bVar23) goto code_r0x0c2b10a6;
          }
        }
        else {
          if (uVar14 == 0xffffffff) {
            if (*pcVar16 == '\0') {
              uVar14 = 0;
              goto code_r0x0c2b0f36;
            }
            uVar14 = func_0x0c5975d8(pcVar16);
          }
          if ((int)uVar14 < 0) {
            uVar3 = uVar3 + 0x80000001;
          }
          else {
            uVar3 = uVar3 - uVar14;
          }
code_r0x0c2b0f36:
          uVar8 = uVar20 & 8;
          if (uVar8 != 0) {
            iVar2 = (*param_2)(0x22,param_1);
            if (iVar2 == -1) {
              return iVar1;
            }
            uVar8 = 8;
            iVar18 = iVar1 + 1;
          }
          uVar9 = uVar3;
          if ((uVar20 & 4) == 0) goto code_r0x0c2b10ce;
          bVar23 = true;
          if (uVar14 != 0) goto code_r0x0c2b0f5e;
code_r0x0c2b10a6:
          if (0 < (int)uVar3) {
            iVar1 = uVar3 + iVar18;
            do {
              iVar2 = (*param_2)(0x20,param_1);
              if (iVar2 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != iVar1);
          }
        }
        if (uVar8 != 0) {
          iVar1 = (*param_2)(0x22,param_1);
          if (iVar1 == -1) {
            return iVar18;
          }
          goto code_r0x0c2b0fa2;
        }
        break;
      case '\x02':
        uVar8 = *(uint *)(&uStack_198 + iVar2 * 3);
        if (uVar8 == 0) {
          iVar2 = uVar3 - 5;
          if (((uVar20 & 4) != 0) && (iVar2 = uVar3 - 6, 0 < (int)(uVar3 - 5))) {
            do {
              iVar18 = (*param_2)(0x20,param_1);
              iVar2 = iVar2 + -1;
              if (iVar18 == -1) {
                return iVar1;
              }
              iVar1 = iVar1 + 1;
              iVar18 = iVar1;
            } while (iVar2 != -1);
          }
          cVar11 = '(';
          pcVar16 = (char *)0x2cd9708c;
          do {
            iVar1 = (*param_2)(cVar11,param_1);
            if (iVar1 == -1) {
              return iVar18;
            }
            pcVar16 = pcVar16 + 1;
            cVar11 = *pcVar16;
            iVar18 = iVar18 + 1;
          } while (cVar11 != '\0');
          if (((uVar20 & 4) == 0) && (0 < iVar2)) {
            iVar2 = iVar2 + iVar18;
            do {
              iVar1 = (*param_2)(0x20,param_1);
              if (iVar1 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != iVar2);
          }
        }
        else {
          iStack_258 = 0x2cd9709c;
          if ((uVar20 & 0x1000) == 0) {
            iStack_258 = 0x2cd970c4;
          }
          iVar2 = 0;
          if (uVar14 == 0xffffffff) {
            uVar9 = 0x10;
            uVar14 = 1;
            uVar10 = 0;
            iStack_260 = 0x10;
            uStack_268._0_4_ = 1;
          }
          else {
            uVar9 = 0x10;
            uVar10 = 0;
            uStack_268._0_4_ = 1;
            iStack_260 = 0x10;
          }
code_r0x0c2b1156:
          uVar24 = CONCAT44(iVar2,uVar8);
          pcVar16 = acStack_1aa;
          do {
            uVar6 = (uint)((ulonglong)uVar24 >> 0x20);
            uVar19 = (uint)uVar24;
            uVar8 = uVar9;
            uVar24 = FUN_0ca9dd58(uVar19,uVar6,uVar9,0);
            pcStack_254 = pcVar16 + -1;
            *pcVar16 = *(char *)(iStack_258 + uVar8);
            pcVar16 = pcStack_254;
          } while (uVar6 != 0 || uVar6 < (uVar9 <= uVar19));
          iVar2 = (int)acStack_1aa - (int)pcStack_254;
          uVar6 = uVar14 - iVar2;
          uVar8 = uVar3 - iVar2;
code_r0x0c2b11b0:
          pcStack_25c = acStack_1aa;
          if ((uint)uStack_268 == 0) {
            if (0 < (int)uVar6) {
code_r0x0c2b1258:
              uVar8 = uVar3 - uVar14;
              if (&cStack_1e8 <= pcStack_254) goto code_r0x0c2b126a;
            }
          }
          else if (iStack_260 == 8) {
            if (0 < (int)uVar6) goto code_r0x0c2b1258;
            uVar8 = uVar8 - 1;
            *pcStack_254 = '0';
            pcStack_254 = pcStack_254 + -1;
          }
          else {
            if ((0 < (int)uVar6) && (uVar8 = uVar3 - uVar14, &cStack_1e8 <= pcStack_254)) {
code_r0x0c2b126a:
              pcVar17 = pcStack_254 + ~(uVar6 - 1);
              pcVar16 = pcStack_254;
              do {
                pcStack_254 = pcVar16 + -1;
                *pcVar16 = '0';
                if (pcStack_254 == pcVar17) break;
                pcVar16 = pcStack_254;
              } while (&cStack_1e8 <= pcStack_254);
              if ((uint)uStack_268 == 0) goto code_r0x0c2b11cc;
            }
            if (iStack_260 == 0x10) {
              uVar8 = uVar8 - 2;
            }
          }
code_r0x0c2b11cc:
          uVar3 = uVar20 & 0x104;
          if (uVar10 == 0) {
            if ((uVar20 & 3) == 0) {
              if ((uVar3 == 0) &&
                 (uVar14 = uVar8 - 1, bVar23 = 0 < (int)uVar8, uVar8 = uVar14, bVar23)) {
code_r0x0c2b14ba:
                do {
                  iVar2 = (*param_2)(0x20,param_1);
                  uVar9 = uVar14 - 1;
                  if (iVar2 == -1) {
                    return iVar1;
                  }
                  bVar23 = uVar14 != 0;
                  iVar1 = iVar1 + 1;
                  uVar14 = uVar9;
                } while (bVar23);
                if (uVar10 != 0) goto code_r0x0c2b1242;
                goto code_r0x0c2b13c2;
              }
            }
            else {
              uVar9 = uVar8 - 1;
              if ((uVar3 == 0) && (uVar9 = uVar8 - 2, uVar14 = uVar9, 0 < (int)(uVar8 - 1)))
              goto code_r0x0c2b14ba;
code_r0x0c2b13c2:
              if ((uVar20 & 2) != 0) {
                iVar2 = (*param_2)(0x2b,param_1);
                if (iVar2 == -1) {
                  return iVar1;
                }
                goto code_r0x0c2b124e;
              }
              uVar8 = uVar9;
              iVar18 = iVar1;
              if ((uVar20 & 1) != 0) {
                iVar2 = (*param_2)(0x20,param_1);
                goto joined_r0x0c2b124a;
              }
            }
          }
          else {
            uVar14 = uVar8 - 1;
            if ((uVar3 == 0) && (uVar14 = uVar8 - 2, 0 < (int)(uVar8 - 1))) goto code_r0x0c2b14ba;
code_r0x0c2b1242:
            iVar2 = (*param_2)(0x2d,param_1);
            uVar9 = uVar14;
joined_r0x0c2b124a:
            if (iVar2 == -1) {
              return iVar1;
            }
code_r0x0c2b124e:
            uVar8 = uVar9;
            iVar18 = iVar1 + 1;
          }
          if (((uint)uStack_268 != 0) && (iStack_260 == 0x10)) {
            iVar1 = (*param_2)(0x30,param_1);
            if (iVar1 == -1) {
              return iVar18;
            }
            if ((uVar20 & 0x1000) == 0) {
              iVar1 = (*param_2)(0x78,param_1);
            }
            else {
              iVar1 = (*param_2)(0x58);
            }
            if (iVar1 == -1) {
              return iVar18 + 1;
            }
            iVar18 = iVar18 + 2;
          }
          uVar14 = uVar8;
          if ((uVar3 == 0x100) && (uVar14 = uVar8 - 1, 0 < (int)uVar8)) {
            do {
              iVar1 = (*param_2)(0x30,param_1);
              uVar14 = uVar14 - 1;
              if (iVar1 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (uVar14 != 0xffffffff);
          }
          if (pcStack_254 + 1 <= pcStack_25c) {
            do {
              pcStack_254 = pcStack_254 + 1;
              iVar1 = (*param_2)(*pcStack_254,param_1);
              if (iVar1 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (pcStack_25c != pcStack_254);
          }
          if (((uVar20 & 4) != 0) && (0 < (int)uVar14)) {
            iVar1 = uVar14 + iVar18;
            do {
              iVar2 = (*param_2)(0x20,param_1);
              if (iVar2 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != iVar1);
          }
        }
        break;
      case '\x03':
        uVar8 = *(uint *)(&uStack_198 + iVar2 * 3);
        iVar2 = *(int *)((int)&uStack_198 + iVar2 * 0x18 + 4);
        if ((uVar20 & 0x20000) == 0) {
          uStack_268._0_4_ = (uVar20 << 0x1c) >> 0x1f;
          if ((uVar20 & 0x400) == 0) {
            if ((uVar20 & 0x800) == 0) {
              if (((uVar20 & 0x200) == 0) && (iVar2 < 0)) {
                bVar23 = uVar8 != 0;
                uVar8 = -uVar8;
                iVar2 = -iVar2 - (uint)bVar23;
                if (uVar14 == 0xffffffff) {
                  uVar9 = 10;
                  uVar10 = 1;
                  iStack_260 = 10;
                  uVar14 = uVar10;
                }
                else {
                  uVar9 = 10;
                  iStack_260 = 10;
                  uVar10 = 1;
                }
                goto code_r0x0c2b1156;
              }
              uVar9 = 10;
              iStack_260 = 10;
            }
            else {
              uVar9 = 0x10;
              if ((uVar20 & 0x1000) == 0) {
                iStack_260 = 0x10;
                iStack_258 = 0x2cd970c4;
              }
              else {
                iStack_260 = 0x10;
                iStack_258 = 0x2cd9709c;
              }
            }
          }
          else {
            uVar9 = 8;
            iStack_260 = 8;
          }
          uVar6 = uVar14;
          if (uVar14 == 0xffffffff) {
            uVar6 = 1;
          }
          uVar10 = 0;
          uVar14 = uVar6;
          if (uVar8 != 0 || iVar2 != 0) goto code_r0x0c2b1156;
          pcStack_254 = acStack_1aa;
          uVar8 = uVar3;
          goto code_r0x0c2b11b0;
        }
        if ((uVar20 & 4) != 0) {
          iVar2 = (*param_2)(uVar8 & 0xff,param_1);
          if (iVar2 == -1) {
            return iVar1;
          }
          iVar18 = iVar1 + 1;
          if (1 < (int)uVar3) {
            do {
              iVar2 = (*param_2)(0x20,param_1);
              if (iVar2 == -1) {
                return iVar18;
              }
              iVar18 = iVar18 + 1;
            } while (iVar18 != uVar3 + iVar1);
          }
          break;
        }
        if (1 < (int)uVar3) {
          iVar2 = iVar1 + -1 + uVar3;
          do {
            iVar18 = iVar1;
            iVar1 = (*param_2)(0x20,param_1);
            if (iVar1 == -1) {
              return iVar18;
            }
            iVar1 = iVar18 + 1;
          } while (iVar18 + 1 != iVar2);
          iVar1 = (*param_2)(uVar8 & 0xff,param_1);
          if (iVar1 == -1) {
            return iVar2;
          }
          iVar18 = iVar18 + 2;
          break;
        }
        iVar2 = (*param_2)(uVar8 & 0xff,param_1);
        if (iVar2 == -1) {
          return iVar1;
        }
code_r0x0c2b0fa2:
        iVar18 = iVar18 + 1;
        break;
      case '\x04':
        piVar15 = *(int **)(&uStack_198 + iVar2 * 3);
        if ((uVar20 & 0x40) == 0) {
          if (((uVar20 & 0x20) == 0) && ((uVar20 & 0x10) != 0)) {
            *(short *)piVar15 = (short)iVar1;
          }
          else {
            *piVar15 = iVar1;
          }
        }
        else {
          *piVar15 = iVar1;
          piVar15[1] = iVar1 >> 0x1f;
        }
        break;
      case '\a':
        uStack_248 = 0x25;
        uStack_244 = 0;
        uStack_240 = 0;
        uStack_23c = 0;
        uStack_238 = 0;
        uStack_234 = 0;
        uStack_230 = 0;
        uStack_22c = 0;
        iStack_260 = func_0x0c5975d8(&uStack_248);
        iStack_260 = 0x20 - iStack_260;
        if ((uVar20 & 0x2000) == 0) {
          if ((uVar20 & 0x4000) == 0) {
            pcStack_254 = (char *)0xffffffff;
          }
          else {
            pcStack_254 = *(char **)(&uStack_198 + (int)pcStack_254 * 3);
          }
        }
        if ((uVar20 & 0x8000) == 0) {
          if ((uVar8 & 0x10000) == 0) {
            pcStack_25c = (char *)0xffffffff;
          }
          else {
            pcStack_25c = *(char **)(&uStack_198 + auStack_1a4[iVar2 * 6 + 2] * 3);
          }
        }
        else {
          pcStack_25c = (char *)auStack_1a4[iVar2 * 6 + 2];
        }
        if ((uVar20 & 4) == 0) {
          puVar22 = (undefined1 *)((int)&uStack_248 + 1);
        }
        else {
          puVar22 = (undefined1 *)((int)&uStack_248 + 2);
          uStack_248._0_2_ = CONCAT11(0x2d,(undefined1)uStack_248);
        }
        puVar21 = puVar22;
        if ((uVar20 & 2) != 0) {
          puVar21 = puVar22 + 1;
          *puVar22 = 0x2b;
        }
        puVar22 = puVar21;
        if ((uVar20 & 1) != 0) {
          puVar22 = puVar21 + 1;
          *puVar21 = 0x20;
        }
        puVar21 = puVar22;
        if ((uVar20 & 8) != 0) {
          puVar21 = puVar22 + 1;
          *puVar22 = 0x23;
        }
        *puVar21 = 0;
        if ((int)pcStack_254 < 0) {
          uStack_268 = (&uStack_198)[iVar2 * 3];
          if (-1 < (int)pcStack_25c) {
code_r0x0c2b1040:
            uVar7 = (undefined4)((ulonglong)uStack_268 >> 0x20);
            uVar4 = (undefined4)uStack_268;
code_r0x0c2b1046:
            iVar2 = FUN_0ca9d918(uVar4,uVar7,0,0x40240000);
            uVar24 = uStack_268;
            while (iVar2 != 0) {
              uVar24 = norflash_calib_magic_word_valid_4
                                 ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
              iVar2 = FUN_0ca9d918((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),0,0x40240000);
            }
            iVar2 = FUN_0c2b0b2c(puVar21,iStack_260,_FUN_0c2b1280);
            puVar21 = puVar21 + iVar2;
          }
        }
        else {
          pcVar16 = pcStack_254;
          if (0x3e < (int)pcStack_254) {
            pcVar16 = (char *)0x3f;
          }
          iVar5 = FUN_0c2b0b2c(puVar21,iStack_260,0x2ccb3144);
          puVar21 = puVar21 + iVar5;
          iStack_260 = iStack_260 - iVar5;
          if (-1 < (int)pcStack_25c) {
            uStack_268 = (&uStack_198)[iVar2 * 3];
            if ((pcStack_254 == (char *)0x0) || ((int)pcVar16 < (int)pcStack_25c))
            goto code_r0x0c2b1040;
            uVar7 = (undefined4)((ulonglong)uStack_268 >> 0x20);
            uVar4 = (undefined4)uStack_268;
            goto code_r0x0c2b1046;
          }
          uStack_268 = (&uStack_198)[iVar2 * 3];
        }
        puVar22 = puVar21;
        if ((uVar20 & 0x20) != 0) {
          puVar22 = puVar21 + 1;
          *puVar21 = 0x6c;
        }
        if ((uVar20 & 0x40000) == 0) {
          if ((uVar20 & 0x80000) == 0) {
            uVar12 = 0x66;
          }
          else if ((uVar20 & 0x1000) == 0) {
            uVar12 = 0x67;
          }
          else {
            uVar12 = 0x47;
          }
        }
        else if ((uVar20 & 0x1000) == 0) {
          uVar12 = 0x65;
        }
        else {
          uVar12 = 0x45;
        }
        *puVar22 = uVar12;
        puVar22[1] = 0;
        FUN_0ca468b8(&cStack_1e8,&uStack_248,(uint)uStack_268,uStack_268._4_4_);
        if (cStack_1e8 != '\0') {
          pcVar16 = &cStack_1e8;
          cVar11 = cStack_1e8;
          do {
            iVar2 = (*param_2)(cVar11,param_1);
            if (iVar2 == -1) {
              return iVar1;
            }
            pcVar16 = pcVar16 + 1;
            cVar11 = *pcVar16;
            iVar1 = iVar1 + 1;
            iVar18 = iVar1;
          } while (cVar11 != '\0');
        }
      }
      param_3 = (char *)*puStack_250;
      cVar11 = *param_3;
      puStack_250 = puStack_250 + 1;
      iVar1 = iVar18;
    }
    if (cVar11 == '\0') {
      return iVar1;
    }
  } while( true );
}


