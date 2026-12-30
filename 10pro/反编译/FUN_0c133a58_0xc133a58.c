// FUN_0c133a58 @ 0xc133a58  (thumb)

undefined4 FUN_0c133a58(char *param_1,uint *param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  char cVar13;
  uint uVar14;
  byte *pbVar15;
  byte *pbVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  char cVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  byte *pbVar24;
  uint *puVar25;
  int iVar26;
  undefined1 *puVar27;
  char *pcVar28;
  char *pcVar29;
  char *pcVar30;
  uint uVar31;
  uint *puVar32;
  bool bVar33;
  uint uStack_70;
  int iStack_64;
  uint uStack_5c;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  
  pcVar9 = (char *)report_screen_on_count_power_event(0x41a8);
  if (pcVar9 == (char *)0x0) {
    return 0xffffffff;
  }
  param_2[4] = 0;
  param_2[5] = 0;
  if (param_1 == (char *)0x0) {
    param_1 = (char *)0x2cb2a4b4;
LAB_0c133d1a:
    uVar8 = uRam2cb2a4d4;
    uVar7 = uRam2cb2a4d0;
    uVar6 = uRam2cb2a4cc;
    uVar5 = uRam2cb2a4c8;
    uVar4 = uRam2cb2a4c4;
    *(undefined4 *)pcVar9 = uRam2cb2a4c0;
    *(undefined4 *)(pcVar9 + 4) = uVar4;
    *(undefined4 *)(pcVar9 + 8) = uVar5;
    *(undefined4 *)(pcVar9 + 0xc) = uVar6;
    *(undefined4 *)(pcVar9 + 0x10) = uVar7;
    *(undefined4 *)(pcVar9 + 0x14) = uVar8;
    FUN_0c130ab8(pcVar9 + 0x18,param_1,0x49);
    pcVar29 = param_1;
    while (pcVar29 = (char *)FUN_0c130bb0(pcVar29,0x2e), pcVar28 = pcVar9, pcVar29 != (char *)0x0) {
      if ((((pcVar29 == param_1) || (pcVar29[-1] == '/')) && (pcVar29[1] == '.')) &&
         ((pcVar29[2] == '/' || (pcVar29[2] == '\0')))) goto LAB_0c133a94;
      pcVar29 = pcVar29 + 1;
    }
  }
  else {
    cVar13 = *param_1;
    if (cVar13 == ':') {
      cVar13 = param_1[1];
      param_1 = param_1 + 1;
    }
    pcVar28 = param_1;
    if (cVar13 != '/') {
      uVar21 = func_0x0c4c85b0(param_1);
      if (0x48 < uVar21) goto LAB_0c133ce0;
      goto LAB_0c133d1a;
    }
LAB_0c133a94:
    iVar10 = FUN_0c135784(pcVar28,4);
    if (iVar10 != 0) goto LAB_0c133ce0;
  }
  iVar10 = FUN_0c110a98(pcVar28,0x401);
  if (-1 < iVar10) {
    uStack_4c = FUN_0c11129c(iVar10,pcVar9,0x2dd0);
    iVar10 = FUN_0c0f9e48(iVar10);
    if ((-1 < iVar10) && (0x2b < (int)uStack_4c)) {
      iVar10 = 4;
      cVar13 = pcVar9[4];
      iStack_64 = 2;
      pbVar15 = (byte *)(pcVar9 + 0x2c);
LAB_0c133ca8:
      cVar20 = cVar13;
      if (cVar13 != '\0') {
        cVar20 = '\x01';
      }
      do {
        bVar33 = (int)((uint)(byte)pcVar9[0x18] << 0x18) < 0;
        uStack_50 = (uint)(byte)pcVar9[0x1b] |
                    ((uint)(byte)pcVar9[0x1a] |
                    ((uint)(byte)pcVar9[0x19] | ((byte)pcVar9[0x18] & 0x7f) << 8) << 8) << 8;
        uVar21 = uStack_50;
        if (bVar33) {
          uVar21 = uStack_50 + 0x80000000;
        }
        if (bVar33) {
          uStack_50 = uVar21;
        }
        uStack_54 = (uint)(byte)pcVar9[0x17] |
                    ((uint)(byte)pcVar9[0x16] |
                    ((uint)(byte)pcVar9[0x15] | ((byte)pcVar9[0x14] & 0x7f) << 8) << 8) << 8;
        bVar33 = (int)((uint)(byte)pcVar9[0x14] << 0x18) < 0;
        uVar21 = uStack_54;
        if (bVar33) {
          uVar21 = uStack_54 + 0x80000000;
        }
        if (bVar33) {
          uStack_54 = uVar21;
        }
        uVar21 = (uint)(byte)pcVar9[0x1f] |
                 ((uint)(byte)pcVar9[0x1e] |
                 ((uint)(byte)pcVar9[0x1d] | ((byte)pcVar9[0x1c] & 0x7f) << 8) << 8) << 8;
        if ((int)((uint)(byte)pcVar9[0x1c] << 0x18) < 0) {
          uVar21 = uVar21 + 0x80000000;
        }
        uVar11 = (uint)(byte)pcVar9[0x23] |
                 ((uint)(byte)pcVar9[0x22] |
                 ((uint)(byte)pcVar9[0x21] | ((byte)pcVar9[0x20] & 0x7f) << 8) << 8) << 8;
        uVar14 = (uint)(byte)pcVar9[0x27] |
                 ((uint)(byte)pcVar9[0x26] |
                 ((uint)(byte)pcVar9[0x25] | ((byte)pcVar9[0x24] & 0x7f) << 8) << 8) << 8;
        if ((int)((uint)(byte)pcVar9[0x20] << 0x18) < 0) {
          uVar11 = uVar11 + 0x80000000;
        }
        if ((int)((uint)(byte)pcVar9[0x24] << 0x18) < 0) {
          uVar14 = uVar14 + 0x80000000;
        }
        if ((((pcVar9[0x28] < '\0') || (0x32 < uVar21)) || (0x14 < uVar14)) ||
           (((0x172 < uVar11 ||
             (uVar22 = (uint)(byte)pcVar9[0x2b] |
                       ((uint)(byte)pcVar9[0x2a] |
                       ((uint)(byte)pcVar9[0x29] | ((byte)pcVar9[0x28] & 0x7f) << 8) << 8) << 8,
             0x32 < uVar22)) || ((0x14 < uStack_50 || (0x14 < uStack_54)))))) break;
        iVar26 = iVar10 + 4;
        iVar23 = uVar21 * iVar26 + iVar10 * uVar11 + uVar11 + uVar14 * 6 + uVar22 + uStack_50 +
                 uStack_54;
        if ((int)(uStack_4c - 0x2c) < iVar23) break;
        if (cVar20 == '\0') {
          if (((uVar14 != uStack_50) && (uStack_50 != 0)) ||
             ((uVar14 != uStack_54 && (uStack_54 != 0)))) break;
          *param_2 = uVar21;
          param_2[1] = uVar11;
          param_2[2] = uVar14;
          param_2[3] = uVar22;
          if (uVar11 == 0) {
            pbVar24 = pbVar15;
            if (uVar14 != 0) goto LAB_0c133ece;
            pbVar16 = pbVar15;
            if (uVar22 != 0) goto LAB_0c1341b0;
            iVar23 = 0xeac;
          }
          else {
            iVar23 = 0;
            pcVar28 = (char *)((int)param_2 + 0xba7);
            pbVar24 = pbVar15;
            if (iVar10 == 4) {
              pcVar29 = pcVar28;
              do {
                uVar21 = (uint)pbVar24[3] |
                         ((uint)pbVar24[2] | ((uint)pbVar24[1] | (*pbVar24 & 0x7f) << 8) << 8) << 8;
                if ((int)((uint)*pbVar24 << 0x18) < 0) {
                  uVar21 = uVar21 + 0x80000000;
                }
                iVar19 = iVar23 + -1;
                pcVar29[1] = '\x01';
                uVar31 = (int)uVar21 >> 0x1f;
                if (iVar23 == 0) {
                  iVar19 = iVar23;
                  iVar23 = 1;
                }
                else {
                  uVar17 = param_2[(iVar23 + 2) * 2];
                  uVar18 = param_2[(iVar23 + 2) * 2 + 1];
                  if ((int)((uVar18 - uVar31) - (uint)(uVar17 < uVar21)) < 0 ==
                      (SBORROW4(uVar18,uVar31) != SBORROW4(uVar18 - uVar31,(uint)(uVar17 < uVar21)))
                     ) {
                    if ((int)((uVar31 - uVar18) - (uint)(uVar21 < uVar17)) < 0 !=
                        (SBORROW4(uVar31,uVar18) !=
                        SBORROW4(uVar31 - uVar18,(uint)(uVar21 < uVar17)))) goto LAB_0c133ce0;
                    *pcVar29 = '\0';
                  }
                  else {
                    iVar19 = iVar23;
                    iVar23 = iVar23 + 1;
                  }
                }
                pcVar29 = pcVar29 + 1;
                param_2[(iVar19 + 3) * 2] = uVar21;
                param_2[(iVar19 + 3) * 2 + 1] = uVar31;
                pbVar24 = pbVar24 + 4;
              } while (pcVar29 != pcVar28 + uVar11);
            }
            else {
              pcVar29 = pcVar28;
              do {
                uVar17 = (uint)pbVar24[2] | ((uint)pbVar24[1] | (*pbVar24 & 0x7f) << 8) << 8;
                uVar21 = ((uint)pbVar24[3] | uVar17 << 8) << 8;
                uVar31 = (pbVar24[4] | uVar21) << 8;
                uVar18 = (pbVar24[5] | uVar31) << 8;
                uVar21 = ((((uVar17 << 8) >> 0x18) << 8 | uVar21 >> 0x18) << 8 | uVar31 >> 0x18) <<
                         8 | uVar18 >> 0x18;
                uVar31 = (uint)pbVar24[7] | (pbVar24[6] | uVar18) << 8;
                if ((*pbVar24 & 0x80) != 0) {
                  uVar21 = uVar21 + 0x80000000;
                }
                pcVar29[1] = '\x01';
                iVar19 = iVar23;
                if (iVar23 == 0) {
                  iVar23 = 1;
                }
                else {
                  uVar17 = param_2[(iVar23 + 2) * 2];
                  uVar18 = param_2[(iVar23 + 2) * 2 + 1];
                  if ((int)((uVar18 - uVar21) - (uint)(uVar17 < uVar31)) < 0 ==
                      (SBORROW4(uVar18,uVar21) != SBORROW4(uVar18 - uVar21,(uint)(uVar17 < uVar31)))
                     ) {
                    if ((int)((uVar21 - uVar18) - (uint)(uVar31 < uVar17)) < 0 !=
                        (SBORROW4(uVar21,uVar18) !=
                        SBORROW4(uVar21 - uVar18,(uint)(uVar31 < uVar17)))) goto LAB_0c133ce0;
                    *pcVar29 = '\0';
                    iVar19 = iVar23 + -1;
                  }
                  else {
                    iVar23 = iVar23 + 1;
                  }
                }
                param_2[(iVar19 + 3) * 2] = uVar31;
                param_2[(iVar19 + 3) * 2 + 1] = uVar21;
                pcVar29 = pcVar29 + 1;
                pbVar24 = pbVar24 + iVar10;
              } while (pcVar28 + uVar11 != pcVar29);
            }
            uVar21 = 0;
            pbVar16 = pbVar24;
            do {
              pbVar12 = pbVar16 + 1;
              if ((int)uVar14 <= (int)(uint)*pbVar16) goto LAB_0c133ce0;
              pcVar28 = pcVar28 + 1;
              if (*pcVar28 != '\0') {
                *(byte *)((int)param_2 + uVar21 + 0xba8) = *pbVar16;
                uVar21 = uVar21 + 1;
              }
              pbVar16 = pbVar12;
            } while (pbVar12 != pbVar24 + uVar11);
            param_2[1] = uVar21;
            pbVar24 = pbVar24 + uVar11;
LAB_0c133ece:
            pbVar12 = pbVar24 + 6;
            puVar25 = param_2;
            do {
              pbVar16 = pbVar12;
              uVar21 = (uint)pbVar16[-3] |
                       ((uint)pbVar16[-4] | ((uint)pbVar16[-5] | (pbVar16[-6] & 0x7f) << 8) << 8) <<
                       8;
              bVar3 = pbVar16[-2];
              if ((int)((uint)pbVar16[-6] << 0x18) < 0) {
                uVar21 = uVar21 + 0x80000000;
              }
              puVar25[0x347] = uVar21;
              if (1 < bVar3) goto LAB_0c133ce0;
              bVar2 = pbVar16[-1];
              puVar25[0x348] = (uint)bVar3;
              if (uVar22 <= bVar2) goto LAB_0c133ce0;
              puVar25[0x349] = (uint)bVar2;
              puVar25 = puVar25 + 5;
              pbVar12 = pbVar16 + 6;
            } while (pbVar24 + (uVar14 + 1) * 6 != pbVar16 + 6);
LAB_0c1341b0:
            func_0x0c4c8db0(param_2 + 0x3ab,pbVar16,uVar22);
            iVar23 = uVar22 + 0xeac;
            pbVar24 = pbVar16 + uVar22;
          }
          *(undefined2 *)((int)param_2 + iVar23) = 0;
          *(undefined1 *)((int)param_2 + iVar23 + 2) = 0;
          uStack_5c = *param_2;
          if ((int)uStack_5c < 1) {
            uStack_5c = 0;
            uVar18 = uStack_70;
          }
          else if (iVar10 == 4) {
            puVar25 = param_2 + 0x42c;
            pbVar16 = pbVar24 + 4;
            uVar21 = 0;
            uVar11 = 0xffffffff;
            uVar14 = 0xffffffff;
            do {
              uVar22 = (uint)pbVar24[3] |
                       ((uint)pbVar24[2] | ((uint)pbVar24[1] | (*pbVar24 & 0x7f) << 8) << 8) << 8;
              if ((int)((uint)*pbVar24 << 0x18) < 0) {
                uVar22 = uVar22 + 0x80000000;
              }
              uVar18 = (uint)pbVar16[3] |
                       ((uint)pbVar16[2] | ((uint)pbVar16[1] | (*pbVar16 & 0x7f) << 8) << 8) << 8;
              uVar31 = (int)uVar22 >> 0x1f;
              if ((*pbVar16 & 0x80) != 0) {
                uVar18 = uVar18 + 0x80000000;
              }
              pbVar24 = pbVar24 + 8;
              if ((int)((uVar11 - uVar31) - (uint)(uVar14 < uVar22)) < 0 ==
                  (SBORROW4(uVar11,uVar31) != SBORROW4(uVar11 - uVar31,(uint)(uVar14 < uVar22))))
              goto LAB_0c133ce0;
              if (uVar21 != 0) {
                if ((int)uStack_70 < (int)uVar18) {
                  uVar11 = uStack_70 + 1;
                }
                else {
                  if (uVar18 == uStack_70) goto LAB_0c1343c4;
                  uVar11 = uStack_70 - 1;
                }
                if (uVar11 != uVar18) goto LAB_0c133ce0;
              }
LAB_0c1343c4:
              uVar21 = uVar21 + 1;
              *puVar25 = uVar22;
              puVar25[1] = uVar31;
              puVar25[2] = uVar18;
              pbVar16 = pbVar16 + 8;
              puVar25 = puVar25 + 4;
              uVar11 = uVar31;
              uStack_70 = uVar18;
              uVar14 = uVar22;
            } while (uVar21 != uStack_5c);
          }
          else {
            puStack_48 = param_2 + 0x42c;
            pbVar16 = pbVar24 + iVar10;
            uVar21 = 0;
            uVar11 = 0xffffffff;
            uVar14 = 0xffffffff;
            do {
              uVar17 = (uint)pbVar24[2] | ((uint)pbVar24[1] | (*pbVar24 & 0x7f) << 8) << 8;
              uVar22 = ((uint)pbVar24[3] | uVar17 << 8) << 8;
              uVar31 = (pbVar24[4] | uVar22) << 8;
              uVar18 = (pbVar24[5] | uVar31) << 8;
              uVar22 = ((((uVar17 << 8) >> 0x18) << 8 | uVar22 >> 0x18) << 8 | uVar31 >> 0x18) << 8
                       | uVar18 >> 0x18;
              uVar31 = (uint)pbVar24[7] | (pbVar24[6] | uVar18) << 8;
              if ((int)((uint)*pbVar24 << 0x18) < 0) {
                uVar22 = uVar22 + 0x80000000;
              }
              uVar18 = (uint)pbVar16[3] |
                       ((uint)pbVar16[2] | ((uint)pbVar16[1] | (*pbVar16 & 0x7f) << 8) << 8) << 8;
              if ((*pbVar16 & 0x80) != 0) {
                uVar18 = uVar18 + 0x80000000;
              }
              pbVar24 = pbVar24 + iVar26;
              if ((int)((uVar11 - uVar22) - (uint)(uVar14 < uVar31)) < 0 ==
                  (SBORROW4(uVar11,uVar22) != SBORROW4(uVar11 - uVar22,(uint)(uVar14 < uVar31))))
              goto LAB_0c133ce0;
              if (uVar21 != 0) {
                if ((int)uStack_70 < (int)uVar18) {
                  uVar11 = uStack_70 + 1;
                }
                else {
                  if (uVar18 == uStack_70) goto LAB_0c134210;
                  uVar11 = uStack_70 - 1;
                }
                if (uVar11 != uVar18) goto LAB_0c133ce0;
              }
LAB_0c134210:
              uVar21 = uVar21 + 1;
              puStack_48[2] = uVar18;
              *puStack_48 = uVar31;
              puStack_48[1] = uVar22;
              puStack_48 = puStack_48 + 4;
              pbVar16 = pbVar16 + iVar26;
              uVar11 = uVar22;
              uVar14 = uVar31;
              uStack_70 = uVar18;
            } while (uStack_5c != uVar21);
          }
          *param_2 = uStack_5c;
          uVar21 = param_2[2];
          uStack_70 = uVar18;
          if (0 < (int)uVar21) {
            if (uStack_50 == 0) {
              puVar25 = param_2;
              do {
                puVar25[0x34a] = 0;
                puVar25 = puVar25 + 5;
              } while (puVar25 != param_2 + uVar21 * 5);
            }
            else {
              pbVar12 = pbVar24 + uVar21;
              puVar25 = param_2;
              pbVar16 = pbVar24;
              do {
                pbVar24 = pbVar16 + 1;
                if (1 < *pbVar16) goto LAB_0c133ce0;
                puVar25[0x34a] = (uint)*pbVar16;
                puVar25 = puVar25 + 5;
                pbVar16 = pbVar24;
              } while (pbVar24 != pbVar12);
            }
            if (uStack_54 == 0) {
              puVar25 = param_2;
              do {
                puVar25[0x34b] = 0;
                puVar25 = puVar25 + 5;
              } while (puVar25 != param_2 + uVar21 * 5);
            }
            else {
              pbVar12 = pbVar24 + uVar21;
              puVar25 = param_2;
              pbVar16 = pbVar24;
              do {
                pbVar24 = pbVar16 + 1;
                if (1 < *pbVar16) goto LAB_0c133ce0;
                puVar25[0x34b] = (uint)*pbVar16;
                puVar25 = puVar25 + 5;
                pbVar16 = pbVar24;
              } while (pbVar24 != pbVar12);
            }
          }
        }
        else {
          pbVar24 = pbVar15 + iVar23;
        }
        uStack_4c = uStack_4c - ((int)pbVar24 - (int)pcVar9);
        if (0 < (int)uStack_4c) {
          if ((uStack_4c - 1 < 6) || ((uint)((int)pcVar9 - (int)(pbVar24 + 1)) < 3)) {
            pbVar24 = pbVar24 + -1;
            pbVar16 = (byte *)(pcVar9 + -1);
            pbVar12 = pbVar24 + uStack_4c;
            do {
              pbVar24 = pbVar24 + 1;
              pbVar16 = pbVar16 + 1;
              *pbVar16 = *pbVar24;
            } while (pbVar24 != pbVar12);
          }
          else {
            uVar21 = uStack_4c & 0xfffffffc;
            pcVar28 = pcVar9;
            pbVar16 = pbVar24;
            do {
              pbVar12 = pbVar16 + 4;
              *(undefined4 *)pcVar28 = *(undefined4 *)pbVar16;
              pcVar28 = pcVar28 + 4;
              pbVar16 = pbVar12;
            } while (pbVar12 != pbVar24 + uVar21);
            if (uStack_4c != uVar21) {
              pcVar9[uStack_4c & 0xfffffffc] = pbVar24[uStack_4c & 0xfffffffc];
              iVar23 = uVar21 + 1;
              if (iVar23 < (int)uStack_4c) {
                iVar26 = uVar21 + 2;
                pcVar9[iVar23] = pbVar24[iVar23];
                if (iVar26 < (int)uStack_4c) {
                  pcVar9[iVar26] = pbVar24[iVar26];
                }
              }
            }
          }
        }
        if ((cVar13 == '\0') || (iVar10 = iVar10 * 2, iStack_64 == 1)) {
          uVar21 = param_2[2];
          if ((param_3 == 0) ||
             ((((int)uStack_4c < 3 || (*pcVar9 != '\n')) || (pcVar9[uStack_4c - 1] != '\n'))))
          goto LAB_0c133f52;
          if (0x12 < (int)uVar21) goto LAB_0c133f5a;
          pcVar9[uStack_4c - 1] = '\0';
          iVar10 = FUN_0c1331f8(pcVar9 + 1,pcVar9 + 0x2dd0,param_2);
          if (iVar10 != 0) goto LAB_0c134390;
          uVar21 = param_2[3];
          iVar23 = *(int *)(pcVar9 + 0x2dd8);
          iVar10 = 0;
          if (iVar23 < 1) goto LAB_0c13438a;
          iVar26 = 0;
          uStack_4c = 0;
          goto LAB_0c134332;
        }
        iStack_64 = 1;
        cVar13 = pcVar9[4];
        if (iVar10 == 4) goto LAB_0c133ca8;
        cVar20 = '\0';
      } while( true );
    }
  }
  goto LAB_0c133ce0;
LAB_0c134332:
  do {
    uVar11 = 0;
    pcVar28 = pcVar9 + *(int *)(pcVar9 + iVar26 * 4 + 0x3af4) + 0x3c7c;
    if (0 < (int)uVar21) {
      do {
        iVar23 = func_0x0c4c9518((int)param_2 + uVar11 + 0xeac,pcVar28);
        if (iVar23 == 0) {
          *(uint *)(pcVar9 + iVar26 * 4 + 0x3af4) = uVar11;
          iVar10 = iVar10 + 1;
          if ((int)uVar11 < (int)uVar21) goto LAB_0c13436c;
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar21);
    }
    iVar23 = func_0x0c4c85b0(pcVar28);
    if ((int)(iVar23 + uVar11) < 0x32) {
      FUN_0c130ab8((int)param_2 + uVar11 + 0xeac,pcVar28,0x200 - uVar11);
      iVar10 = iVar10 + 1;
      *(uint *)(pcVar9 + iVar26 * 4 + 0x3af4) = uVar11;
      uVar21 = iVar23 + uVar11 + 1;
    }
LAB_0c13436c:
    iVar23 = *(int *)(pcVar9 + 0x2dd8);
    uStack_4c = uStack_4c + 1;
    iVar26 = iVar26 + 5;
  } while ((int)uStack_4c < iVar23);
LAB_0c13438a:
  if (iVar10 == iVar23) {
    uVar11 = param_2[1];
    param_2[3] = uVar21;
    if (1 < (int)uVar11) {
      puVar25 = (uint *)(uVar11 + 0xba7 + (int)param_2);
      cVar13 = *(char *)((int)param_2 + uVar11 + 0xba7);
      do {
        pcVar28 = (char *)((-0xba8 - (int)param_2) + (int)puVar25);
        puVar25 = (uint *)((int)puVar25 + -1);
        cVar20 = *(char *)puVar25;
        if (cVar13 != cVar20) break;
        param_2[1] = (uint)pcVar28;
        cVar13 = cVar20;
      } while (puVar25 != param_2 + 0x2ea);
    }
    iVar10 = *(int *)(pcVar9 + 0x2dd4);
    uVar11 = param_2[2];
    if (0 < iVar10) {
      pcVar29 = pcVar9 + 0x3978;
      uVar21 = param_2[1];
      pcVar28 = pcVar29;
      puStack_48 = (uint *)(pcVar9 + 0x2de0);
LAB_0c13458a:
      if ((int)uVar21 < 0x172) {
        do {
          puVar25 = puStack_48 + 2;
          uVar31 = *puVar25;
          uVar22 = puStack_48[3];
          uVar14 = *param_2;
          puVar32 = param_2 + (*param_2 + 0x10a) * 4;
          do {
            uVar14 = uVar14 - 1;
            puStack_48 = puVar25;
            if ((int)uVar14 < 0) {
              uVar14 = 0;
              iVar26 = 0;
              goto LAB_0c1345d6;
            }
            uVar18 = *puVar32;
            uVar17 = puVar32[1];
            puVar32 = puVar32 + -4;
          } while ((int)((uVar22 - uVar17) - (uint)(uVar31 < uVar18)) < 0 !=
                   (SBORROW4(uVar22,uVar17) != SBORROW4(uVar22 - uVar17,(uint)(uVar31 < uVar18))));
          uVar14 = param_2[uVar14 * 4 + 0x42e];
          iVar26 = (int)uVar14 >> 0x1f;
          if ((int)uVar14 < 0) {
            iVar19 = (-0x80000000 - iVar26) - (uint)(uVar14 != 0);
            if ((int)((uVar22 - iVar19) - (uint)(uVar31 < -uVar14)) < 0 ==
                (SBORROW4(uVar22,iVar19) != SBORROW4(uVar22 - iVar19,(uint)(uVar31 < -uVar14)))) {
              bVar33 = false;
            }
            else {
              bVar33 = true;
            }
          }
          else {
            iVar19 = 0x7fffffff - iVar26;
            bVar33 = (int)((iVar19 - uVar22) - (uint)(~uVar14 < uVar31)) < 0 !=
                     (SBORROW4(iVar19,uVar22) != SBORROW4(iVar19 - uVar22,(uint)(~uVar14 < uVar31)))
            ;
          }
          if (!bVar33) {
LAB_0c1345d6:
            uVar18 = uVar31 + uVar14;
            uVar22 = uVar22 + iVar26 + (uint)CARRY4(uVar31,uVar14);
            if (((int)uVar21 < 1) ||
               (uVar14 = (param_2 + (uVar21 + 2) * 2)[1],
               bVar33 = param_2[(uVar21 + 2) * 2] < uVar18,
               (int)((uVar14 - uVar22) - (uint)bVar33) < 0 !=
               (SBORROW4(uVar14,uVar22) != SBORROW4(uVar14 - uVar22,(uint)bVar33))))
            goto LAB_0c1345ee;
          }
          pcVar28 = pcVar28 + 1;
          if (pcVar28 == pcVar29 + iVar10) break;
        } while( true );
      }
    }
LAB_0c134616:
    if (iVar23 < 1) goto LAB_0c134390;
    uVar21 = iVar23 + uVar11;
    func_0x0c4c8db0(param_2 + uVar11 * 5 + 0x347,pcVar9 + 0x3aec,iVar23 * 0x14);
    param_2[2] = uVar21;
  }
  else {
LAB_0c134390:
    uVar21 = param_2[2];
  }
LAB_0c133f52:
  if (uVar21 == 0) {
LAB_0c133ce0:
    aod_alarm_cb(pcVar9);
    return 0xffffffff;
  }
LAB_0c133f5a:
  uVar11 = param_2[1];
  if ((int)uVar11 < 2) {
    if (uVar11 != 1) goto LAB_0c1341a4;
  }
  else {
    uVar22 = param_2[6];
    uVar14 = param_2[7];
    if ((int)((uVar14 + 0x80000003) - (uint)(uVar22 < 0xf9fa680)) < 0 !=
        (SBORROW4(uVar14,0x7ffffffd) != SBORROW4(uVar14 + 0x80000003,(uint)(uVar22 < 0xf9fa680)))) {
      uVar31 = param_2[0x2ea];
      puVar27 = (undefined1 *)((int)param_2 + 0xba9);
      puVar25 = param_2 + 6;
      do {
        if ((puVar25[3] == uVar14 + 2 + (uint)(0xf9fa67f < uVar22) &&
             puVar25[2] == uVar22 + 0xf0605980) &&
           (iVar10 = FUN_0c1319c4(param_2,*puVar27,(char)uVar31), iVar10 != 0)) {
          param_2[4] = 1;
          break;
        }
        puVar27 = puVar27 + 1;
        puVar25 = puVar25 + 2;
      } while (puVar27 != (undefined1 *)((int)param_2 + uVar11 + 0xba8));
    }
    uVar22 = param_2[(uVar11 + 2) * 2];
    uVar14 = (param_2 + (uVar11 + 2) * 2)[1];
    if ((int)((uVar14 + 0x7ffffffe) - (uint)(uVar22 < 0xf0605980)) < 0 ==
        (SBORROW4(uVar14,-0x7ffffffe) != SBORROW4(uVar14 + 0x7ffffffe,(uint)(uVar22 < 0xf0605980))))
    {
      uVar1 = *(undefined1 *)((int)param_2 + uVar11 + 0xba7);
      puVar27 = (undefined1 *)(uVar11 + 0xba6 + (int)param_2);
      puVar25 = param_2 + (uVar11 + 2) * 2;
      do {
        if ((puVar25[-1] == (uVar14 - 2) - (uint)(uVar22 < 0xf0605980) &&
             puVar25[-2] == uVar22 + 0xf9fa680) &&
           (iVar10 = FUN_0c1319c4(param_2,*puVar27,uVar1), iVar10 != 0)) {
          param_2[5] = 1;
          break;
        }
        puVar27 = puVar27 + -1;
        puVar25 = puVar25 + -2;
      } while (puVar27 != (undefined1 *)((int)param_2 + 0xba7));
    }
  }
  pcVar28 = (char *)((int)param_2 + 0xba7);
  uVar14 = 0;
  do {
    pcVar28 = pcVar28 + 1;
    if (*pcVar28 == '\0') {
      if (((int)uVar14 < (int)uVar11) &&
         ((((uVar11 = param_2[0x349], *(char *)((int)param_2 + uVar11 + 0xeac) != '-' ||
            (*(char *)((int)param_2 + uVar11 + 0xead) != '0')) ||
           (*(char *)((int)param_2 + uVar11 + 0xeae) != '0')) ||
          (*(char *)((int)param_2 + uVar11 + 0xeaf) != '\0')))) {
        uVar11 = (uint)(byte)param_2[0x2ea];
        if (param_2[uVar11 * 5 + 0x348] == 0) goto LAB_0c134098;
        puVar25 = param_2 + uVar11 * 5;
        goto LAB_0c134090;
      }
      break;
    }
    uVar14 = uVar14 + 1;
  } while (uVar11 != uVar14);
  goto LAB_0c1341a4;
LAB_0c1345ee:
  pcVar30 = pcVar28 + 1;
  cVar13 = *pcVar28;
  param_2[(uVar21 + 3) * 2] = uVar18;
  param_2[(uVar21 + 3) * 2 + 1] = uVar22;
  *(char *)((int)param_2 + uVar21 + 0xba8) = cVar13 + (char)uVar11;
  param_2[1] = uVar21 + 1;
  uVar21 = uVar21 + 1;
  pcVar28 = pcVar30;
  if (pcVar30 == pcVar29 + iVar10) goto LAB_0c134616;
  goto LAB_0c13458a;
  while (puVar32 = puVar25 + 0x343, puVar25 = puVar25 + -5, *puVar32 != 0) {
LAB_0c134090:
    bVar33 = uVar11 == 0;
    uVar11 = uVar11 - 1;
    if (bVar33) goto LAB_0c134098;
  }
  goto LAB_0c1340ae;
LAB_0c134098:
  uVar11 = 0;
  puVar25 = param_2;
  do {
    puVar32 = puVar25 + 0x348;
    puVar25 = puVar25 + 5;
    if (*puVar32 == 0) goto LAB_0c1340ae;
    uVar11 = uVar11 + 1;
  } while ((int)uVar11 < (int)uVar21);
LAB_0c1341a4:
  uVar11 = 0;
LAB_0c1340ae:
  param_2[0x4f4] = uVar11;
  aod_alarm_cb(pcVar9);
  return 0;
}


