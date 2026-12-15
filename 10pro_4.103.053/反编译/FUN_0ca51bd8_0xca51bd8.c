// FUN_0ca51bd8 @ 0xca51bd8  (thumb)

undefined4 FUN_0ca51bd8(char *param_1,uint *param_2,int param_3)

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
  byte *pbVar14;
  uint uVar15;
  char *pcVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  char cVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  uint *puVar24;
  undefined1 *puVar25;
  uint uVar26;
  int iVar27;
  uint *puVar28;
  int iVar29;
  char *pcVar30;
  char *pcVar31;
  uint uVar32;
  bool bVar33;
  uint uStack_74;
  uint uStack_6c;
  int iStack_60;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint *puStack_48;
  
  pcVar9 = (char *)FUN_0ca57fd4(0x41a8);
  if (pcVar9 == (char *)0x0) {
    return 0xffffffff;
  }
  param_2[4] = 0;
  param_2[5] = 0;
  cVar13 = *param_1;
  if (cVar13 == ':') {
    cVar13 = param_1[1];
    param_1 = param_1 + 1;
  }
  pcVar16 = param_1;
  if (cVar13 == '/') {
LAB_0ca51c0e:
    iVar10 = FUN_0ca53f70(pcVar16,4);
    if (iVar10 != 0) goto LAB_0ca51e58;
  }
  else {
    uVar21 = func_0x0cbbb1f8(param_1);
    uVar8 = uRam2ccfd6ec;
    uVar7 = uRam2ccfd6e8;
    uVar6 = uRam2ccfd6e4;
    uVar5 = uRam2ccfd6e0;
    uVar4 = uRam2ccfd6dc;
    if (0x48 < uVar21) goto LAB_0ca51e58;
    *(undefined4 *)pcVar9 = uRam2ccfd6d8;
    *(undefined4 *)(pcVar9 + 4) = uVar4;
    *(undefined4 *)(pcVar9 + 8) = uVar5;
    *(undefined4 *)(pcVar9 + 0xc) = uVar6;
    *(undefined4 *)(pcVar9 + 0x10) = uVar7;
    *(undefined4 *)(pcVar9 + 0x14) = uVar8;
    FUN_0ca4ecfc(pcVar9 + 0x18,param_1,0x49);
    pcVar30 = param_1;
    while (pcVar30 = (char *)FUN_0ca4edf8(pcVar30,0x2e), pcVar16 = pcVar9, pcVar30 != (char *)0x0) {
      if ((((param_1 == pcVar30) || (pcVar30[-1] == '/')) && (pcVar30[1] == '.')) &&
         ((pcVar30[2] == '/' || (pcVar30[2] == '\0')))) goto LAB_0ca51c0e;
      pcVar30 = pcVar30 + 1;
    }
  }
  iVar10 = FUN_0ca284b8(pcVar16,0x401);
  if (-1 < iVar10) {
    uStack_4c = FUN_0ca28e80(iVar10,pcVar9,0x2dd0);
    iVar10 = FUN_0ca2661c(iVar10);
    if ((-1 < iVar10) && (0x2b < (int)uStack_4c)) {
      iStack_60 = 2;
      iVar10 = 4;
      cVar13 = pcVar9[4];
      pbVar14 = (byte *)(pcVar9 + 0x2c);
LAB_0ca51e1e:
      cVar20 = cVar13;
      if (cVar13 != '\0') {
        cVar20 = '\x01';
      }
      do {
        bVar33 = (int)((uint)(byte)pcVar9[0x18] << 0x18) < 0;
        uStack_54 = (uint)(byte)pcVar9[0x1b] |
                    ((uint)(byte)pcVar9[0x1a] |
                    ((uint)(byte)pcVar9[0x19] | ((byte)pcVar9[0x18] & 0x7f) << 8) << 8) << 8;
        uVar21 = uStack_54;
        if (bVar33) {
          uVar21 = uStack_54 + 0x80000000;
        }
        if (bVar33) {
          uStack_54 = uVar21;
        }
        bVar33 = (int)((uint)(byte)pcVar9[0x14] << 0x18) < 0;
        uStack_50 = (uint)(byte)pcVar9[0x17] |
                    ((uint)(byte)pcVar9[0x16] |
                    ((uint)(byte)pcVar9[0x15] | ((byte)pcVar9[0x14] & 0x7f) << 8) << 8) << 8;
        uVar21 = uStack_50;
        if (bVar33) {
          uVar21 = uStack_50 + 0x80000000;
        }
        if (bVar33) {
          uStack_50 = uVar21;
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
        uVar15 = (uint)(byte)pcVar9[0x27] |
                 ((uint)(byte)pcVar9[0x26] |
                 ((uint)(byte)pcVar9[0x25] | ((byte)pcVar9[0x24] & 0x7f) << 8) << 8) << 8;
        if ((int)((uint)(byte)pcVar9[0x20] << 0x18) < 0) {
          uVar11 = uVar11 + 0x80000000;
        }
        if ((int)((uint)(byte)pcVar9[0x24] << 0x18) < 0) {
          uVar15 = uVar15 + 0x80000000;
        }
        if ((((pcVar9[0x28] < '\0') || (0x32 < uVar21)) || (0x14 < uVar15)) ||
           (((0x172 < uVar11 ||
             (uVar22 = (uint)(byte)pcVar9[0x2b] |
                       ((uint)(byte)pcVar9[0x2a] |
                       ((uint)(byte)pcVar9[0x29] | ((byte)pcVar9[0x28] & 0x7f) << 8) << 8) << 8,
             0x32 < uVar22)) || ((0x14 < uStack_54 || (0x14 < uStack_50)))))) break;
        iVar27 = iVar10 + 4;
        iVar17 = uVar21 * iVar27 + iVar10 * uVar11 + uVar11 + uVar15 * 6 + uVar22 + uStack_54 +
                 uStack_50;
        if ((int)(uStack_4c - 0x2c) < iVar17) break;
        if (cVar20 == '\0') {
          if (((uVar15 != uStack_54) && (uStack_54 != 0)) ||
             ((uVar15 != uStack_50 && (uStack_50 != 0)))) break;
          *param_2 = uVar21;
          param_2[1] = uVar11;
          param_2[2] = uVar15;
          param_2[3] = uVar22;
          if (uVar11 == 0) {
            pbVar18 = pbVar14;
            if (uVar15 != 0) goto LAB_0ca52028;
            pbVar23 = pbVar14;
            if (uVar22 != 0) goto LAB_0ca523ea;
            iVar17 = 0xeac;
          }
          else {
            iVar17 = 0;
            pcVar16 = (char *)((int)param_2 + 0xba7);
            pbVar18 = pbVar14;
            if (iVar10 == 4) {
              pcVar30 = pcVar16;
              do {
                uVar21 = (uint)pbVar18[3] |
                         ((uint)pbVar18[2] | ((uint)pbVar18[1] | (*pbVar18 & 0x7f) << 8) << 8) << 8;
                if ((int)((uint)*pbVar18 << 0x18) < 0) {
                  uVar21 = uVar21 + 0x80000000;
                }
                iVar29 = iVar17 + -1;
                pcVar30[1] = '\x01';
                uVar32 = (int)uVar21 >> 0x1f;
                if (iVar17 == 0) {
                  iVar29 = iVar17;
                  iVar17 = 1;
                }
                else {
                  uVar26 = param_2[(iVar17 + 2) * 2];
                  uVar19 = param_2[(iVar17 + 2) * 2 + 1];
                  if ((int)((uVar19 - uVar32) - (uint)(uVar26 < uVar21)) < 0 ==
                      (SBORROW4(uVar19,uVar32) != SBORROW4(uVar19 - uVar32,(uint)(uVar26 < uVar21)))
                     ) {
                    if ((int)((uVar32 - uVar19) - (uint)(uVar21 < uVar26)) < 0 !=
                        (SBORROW4(uVar32,uVar19) !=
                        SBORROW4(uVar32 - uVar19,(uint)(uVar21 < uVar26)))) goto LAB_0ca51e58;
                    *pcVar30 = '\0';
                  }
                  else {
                    iVar29 = iVar17;
                    iVar17 = iVar17 + 1;
                  }
                }
                pcVar30 = pcVar30 + 1;
                param_2[(iVar29 + 3) * 2] = uVar21;
                param_2[(iVar29 + 3) * 2 + 1] = uVar32;
                pbVar18 = pbVar18 + 4;
              } while (pcVar30 != pcVar16 + uVar11);
            }
            else {
              pcVar30 = pcVar16;
              do {
                uVar26 = (uint)pbVar18[2] | ((uint)pbVar18[1] | (*pbVar18 & 0x7f) << 8) << 8;
                uVar21 = ((uint)pbVar18[3] | uVar26 << 8) << 8;
                uVar32 = (pbVar18[4] | uVar21) << 8;
                uVar19 = (pbVar18[5] | uVar32) << 8;
                uVar21 = ((((uVar26 << 8) >> 0x18) << 8 | uVar21 >> 0x18) << 8 | uVar32 >> 0x18) <<
                         8 | uVar19 >> 0x18;
                uVar32 = (uint)pbVar18[7] | (pbVar18[6] | uVar19) << 8;
                if ((*pbVar18 & 0x80) != 0) {
                  uVar21 = uVar21 + 0x80000000;
                }
                pcVar30[1] = '\x01';
                iVar29 = iVar17;
                if (iVar17 == 0) {
                  iVar17 = 1;
                }
                else {
                  uVar26 = param_2[(iVar17 + 2) * 2];
                  uVar19 = param_2[(iVar17 + 2) * 2 + 1];
                  if ((int)((uVar19 - uVar21) - (uint)(uVar26 < uVar32)) < 0 ==
                      (SBORROW4(uVar19,uVar21) != SBORROW4(uVar19 - uVar21,(uint)(uVar26 < uVar32)))
                     ) {
                    if ((int)((uVar21 - uVar19) - (uint)(uVar32 < uVar26)) < 0 !=
                        (SBORROW4(uVar21,uVar19) !=
                        SBORROW4(uVar21 - uVar19,(uint)(uVar32 < uVar26)))) goto LAB_0ca51e58;
                    *pcVar30 = '\0';
                    iVar29 = iVar17 + -1;
                  }
                  else {
                    iVar17 = iVar17 + 1;
                  }
                }
                param_2[(iVar29 + 3) * 2] = uVar32;
                param_2[(iVar29 + 3) * 2 + 1] = uVar21;
                pcVar30 = pcVar30 + 1;
                pbVar18 = pbVar18 + iVar10;
              } while (pcVar16 + uVar11 != pcVar30);
            }
            uVar21 = 0;
            pbVar23 = pbVar18;
            do {
              pbVar12 = pbVar23 + 1;
              if ((int)uVar15 <= (int)(uint)*pbVar23) goto LAB_0ca51e58;
              pcVar16 = pcVar16 + 1;
              if (*pcVar16 != '\0') {
                *(byte *)((int)param_2 + uVar21 + 0xba8) = *pbVar23;
                uVar21 = uVar21 + 1;
              }
              pbVar23 = pbVar12;
            } while (pbVar12 != pbVar18 + uVar11);
            param_2[1] = uVar21;
            pbVar18 = pbVar18 + uVar11;
LAB_0ca52028:
            pbVar12 = pbVar18 + 6;
            puVar24 = param_2;
            do {
              pbVar23 = pbVar12;
              uVar21 = (uint)pbVar23[-3] |
                       ((uint)pbVar23[-4] | ((uint)pbVar23[-5] | (pbVar23[-6] & 0x7f) << 8) << 8) <<
                       8;
              bVar3 = pbVar23[-2];
              if ((pbVar23[-6] & 0x80) != 0) {
                uVar21 = uVar21 + 0x80000000;
              }
              puVar24[0x347] = uVar21;
              if (1 < bVar3) goto LAB_0ca51e58;
              bVar2 = pbVar23[-1];
              puVar24[0x348] = (uint)bVar3;
              if (uVar22 <= bVar2) goto LAB_0ca51e58;
              puVar24[0x349] = (uint)bVar2;
              puVar24 = puVar24 + 5;
              pbVar12 = pbVar23 + 6;
            } while (pbVar18 + (uVar15 + 1) * 6 != pbVar23 + 6);
LAB_0ca523ea:
            func_0x0cbbb388(param_2 + 0x3ab,pbVar23,uVar22);
            iVar17 = uVar22 + 0xeac;
            pbVar18 = pbVar23 + uVar22;
          }
          *(undefined2 *)((int)param_2 + iVar17) = 0;
          *(undefined1 *)((int)param_2 + iVar17 + 2) = 0;
          uStack_74 = *param_2;
          if ((int)uStack_74 < 1) {
            uStack_74 = 0;
            uVar19 = uStack_6c;
          }
          else if (iVar10 == 4) {
            puVar24 = param_2 + 0x42c;
            pbVar23 = pbVar18 + 4;
            uVar21 = 0;
            uVar11 = 0xffffffff;
            uVar15 = 0xffffffff;
            do {
              uVar22 = (uint)pbVar18[3] |
                       ((uint)pbVar18[2] | ((uint)pbVar18[1] | (*pbVar18 & 0x7f) << 8) << 8) << 8;
              if ((int)((uint)*pbVar18 << 0x18) < 0) {
                uVar22 = uVar22 + 0x80000000;
              }
              uVar19 = (uint)pbVar23[3] |
                       ((uint)pbVar23[2] | ((uint)pbVar23[1] | (*pbVar23 & 0x7f) << 8) << 8) << 8;
              uVar32 = (int)uVar22 >> 0x1f;
              if ((*pbVar23 & 0x80) != 0) {
                uVar19 = uVar19 + 0x80000000;
              }
              pbVar18 = pbVar18 + 8;
              if ((int)((uVar11 - uVar32) - (uint)(uVar15 < uVar22)) < 0 ==
                  (SBORROW4(uVar11,uVar32) != SBORROW4(uVar11 - uVar32,(uint)(uVar15 < uVar22))))
              goto LAB_0ca51e58;
              if (uVar21 != 0) {
                if ((int)uStack_6c < (int)uVar19) {
                  uVar11 = uStack_6c + 1;
                }
                else {
                  if (uStack_6c == uVar19) goto LAB_0ca5253e;
                  uVar11 = uStack_6c - 1;
                }
                if (uVar11 != uVar19) goto LAB_0ca51e58;
              }
LAB_0ca5253e:
              uVar21 = uVar21 + 1;
              *puVar24 = uVar22;
              puVar24[1] = uVar32;
              puVar24[2] = uVar19;
              pbVar23 = pbVar23 + 8;
              puVar24 = puVar24 + 4;
              uVar11 = uVar32;
              uStack_6c = uVar19;
              uVar15 = uVar22;
            } while (uVar21 != uStack_74);
          }
          else {
            puStack_48 = param_2 + 0x42c;
            pbVar23 = pbVar18 + iVar10;
            uVar21 = 0;
            uVar11 = 0xffffffff;
            uVar15 = 0xffffffff;
            do {
              uVar26 = (uint)pbVar18[2] | ((uint)pbVar18[1] | (*pbVar18 & 0x7f) << 8) << 8;
              uVar22 = ((uint)pbVar18[3] | uVar26 << 8) << 8;
              uVar32 = (pbVar18[4] | uVar22) << 8;
              uVar19 = (pbVar18[5] | uVar32) << 8;
              uVar22 = ((((uVar26 << 8) >> 0x18) << 8 | uVar22 >> 0x18) << 8 | uVar32 >> 0x18) << 8
                       | uVar19 >> 0x18;
              uVar32 = (uint)pbVar18[7] | (pbVar18[6] | uVar19) << 8;
              if ((int)((uint)*pbVar18 << 0x18) < 0) {
                uVar22 = uVar22 + 0x80000000;
              }
              uVar19 = (uint)pbVar23[3] |
                       ((uint)pbVar23[2] | ((uint)pbVar23[1] | (*pbVar23 & 0x7f) << 8) << 8) << 8;
              if ((*pbVar23 & 0x80) != 0) {
                uVar19 = uVar19 + 0x80000000;
              }
              pbVar18 = pbVar18 + iVar27;
              if ((int)((uVar11 - uVar22) - (uint)(uVar15 < uVar32)) < 0 ==
                  (SBORROW4(uVar11,uVar22) != SBORROW4(uVar11 - uVar22,(uint)(uVar15 < uVar32))))
              goto LAB_0ca51e58;
              if (uVar21 != 0) {
                if ((int)uStack_6c < (int)uVar19) {
                  uVar11 = uStack_6c + 1;
                }
                else {
                  if (uVar19 == uStack_6c) goto LAB_0ca5244a;
                  uVar11 = uStack_6c - 1;
                }
                if (uVar11 != uVar19) goto LAB_0ca51e58;
              }
LAB_0ca5244a:
              uVar21 = uVar21 + 1;
              puStack_48[2] = uVar19;
              *puStack_48 = uVar32;
              puStack_48[1] = uVar22;
              puStack_48 = puStack_48 + 4;
              pbVar23 = pbVar23 + iVar27;
              uVar11 = uVar22;
              uVar15 = uVar32;
              uStack_6c = uVar19;
            } while (uStack_74 != uVar21);
          }
          *param_2 = uStack_74;
          uVar21 = param_2[2];
          uStack_6c = uVar19;
          if (0 < (int)uVar21) {
            if (uStack_54 == 0) {
              puVar24 = param_2;
              do {
                puVar24[0x34a] = 0;
                puVar24 = puVar24 + 5;
              } while (puVar24 != param_2 + uVar21 * 5);
            }
            else {
              pbVar12 = pbVar18 + uVar21;
              puVar24 = param_2;
              pbVar23 = pbVar18;
              do {
                pbVar18 = pbVar23 + 1;
                if (1 < *pbVar23) goto LAB_0ca51e58;
                puVar24[0x34a] = (uint)*pbVar23;
                puVar24 = puVar24 + 5;
                pbVar23 = pbVar18;
              } while (pbVar18 != pbVar12);
            }
            if (uStack_50 == 0) {
              puVar24 = param_2;
              do {
                puVar24[0x34b] = 0;
                puVar24 = puVar24 + 5;
              } while (puVar24 != param_2 + uVar21 * 5);
            }
            else {
              pbVar12 = pbVar18 + uVar21;
              puVar24 = param_2;
              pbVar23 = pbVar18;
              do {
                pbVar18 = pbVar23 + 1;
                if (1 < *pbVar23) goto LAB_0ca51e58;
                puVar24[0x34b] = (uint)*pbVar23;
                puVar24 = puVar24 + 5;
                pbVar23 = pbVar18;
              } while (pbVar18 != pbVar12);
            }
          }
        }
        else {
          pbVar18 = pbVar14 + iVar17;
        }
        uStack_4c = uStack_4c - ((int)pbVar18 - (int)pcVar9);
        if (0 < (int)uStack_4c) {
          if ((uStack_4c - 1 < 6) || ((uint)((int)pcVar9 - (int)(pbVar18 + 1)) < 3)) {
            pbVar18 = pbVar18 + -1;
            pbVar23 = (byte *)(pcVar9 + -1);
            pbVar12 = pbVar18 + uStack_4c;
            do {
              pbVar18 = pbVar18 + 1;
              pbVar23 = pbVar23 + 1;
              *pbVar23 = *pbVar18;
            } while (pbVar18 != pbVar12);
          }
          else {
            uVar21 = uStack_4c & 0xfffffffc;
            pcVar16 = pcVar9;
            pbVar23 = pbVar18;
            do {
              pbVar12 = pbVar23 + 4;
              *(undefined4 *)pcVar16 = *(undefined4 *)pbVar23;
              pcVar16 = pcVar16 + 4;
              pbVar23 = pbVar12;
            } while (pbVar12 != pbVar18 + uVar21);
            if (uStack_4c != uVar21) {
              pcVar9[uStack_4c & 0xfffffffc] = pbVar18[uStack_4c & 0xfffffffc];
              iVar17 = uVar21 + 1;
              if (iVar17 < (int)uStack_4c) {
                iVar27 = uVar21 + 2;
                pcVar9[iVar17] = pbVar18[iVar17];
                if (iVar27 < (int)uStack_4c) {
                  pcVar9[iVar27] = pbVar18[iVar27];
                }
              }
            }
          }
        }
        if ((cVar13 == '\0') || (iVar10 = iVar10 * 2, iStack_60 == 1)) {
          uVar21 = param_2[2];
          if ((param_3 == 0) ||
             ((((int)uStack_4c < 3 || (*pcVar9 != '\n')) || (pcVar9[uStack_4c - 1] != '\n'))))
          goto LAB_0ca520aa;
          if (0x12 < (int)uVar21) goto LAB_0ca520b0;
          pcVar9[uStack_4c - 1] = '\0';
          iVar10 = FUN_0ca5136c(pcVar9 + 1,pcVar9 + 0x2dd0,param_2);
          if (iVar10 != 0) goto LAB_0ca523ba;
          uVar21 = param_2[3];
          iVar17 = *(int *)(pcVar9 + 0x2dd8);
          iVar10 = 0;
          if (iVar17 < 1) goto LAB_0ca523b4;
          iVar27 = 0;
          puStack_48 = (uint *)0x0;
          goto LAB_0ca5235e;
        }
        iStack_60 = 1;
        cVar13 = pcVar9[4];
        if (iVar10 == 4) goto LAB_0ca51e1e;
        cVar20 = '\0';
      } while( true );
    }
  }
  goto LAB_0ca51e58;
LAB_0ca5235e:
  do {
    uVar11 = 0;
    pcVar16 = pcVar9 + *(int *)(pcVar9 + iVar27 * 4 + 0x3af4) + 0x3c7c;
    if (0 < (int)uVar21) {
      do {
        iVar17 = func_0x0cbbb310((int)param_2 + uVar11 + 0xeac,pcVar16);
        if (iVar17 == 0) {
          *(uint *)(pcVar9 + iVar27 * 4 + 0x3af4) = uVar11;
          iVar10 = iVar10 + 1;
          if ((int)uVar11 < (int)uVar21) goto LAB_0ca52394;
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 != uVar21);
    }
    iVar17 = func_0x0cbbb1f8(pcVar16);
    if ((int)(iVar17 + uVar11) < 0x32) {
      FUN_0ca4ecfc((int)param_2 + uVar11 + 0xeac,pcVar16,0x200 - uVar11);
      *(uint *)(pcVar9 + iVar27 * 4 + 0x3af4) = uVar11;
      uVar21 = iVar17 + uVar11 + 1;
      iVar10 = iVar10 + 1;
    }
LAB_0ca52394:
    iVar17 = *(int *)(pcVar9 + 0x2dd8);
    puStack_48 = (uint *)((int)puStack_48 + 1);
    iVar27 = iVar27 + 5;
  } while ((int)puStack_48 < iVar17);
LAB_0ca523b4:
  if (iVar10 == iVar17) {
    uVar11 = param_2[1];
    param_2[3] = uVar21;
    if (1 < (int)uVar11) {
      puVar24 = (uint *)(uVar11 + 0xba7 + (int)param_2);
      cVar13 = *(char *)((int)param_2 + uVar11 + 0xba7);
      do {
        pcVar16 = (char *)((-0xba8 - (int)param_2) + (int)puVar24);
        puVar24 = (uint *)((int)puVar24 + -1);
        cVar20 = *(char *)puVar24;
        if (cVar13 != cVar20) break;
        param_2[1] = (uint)pcVar16;
        cVar13 = cVar20;
      } while (puVar24 != param_2 + 0x2ea);
    }
    iVar10 = *(int *)(pcVar9 + 0x2dd4);
    uVar11 = param_2[2];
    if (0 < iVar10) {
      uVar21 = param_2[1];
      pcVar30 = pcVar9 + 0x3978;
      puVar24 = (uint *)(pcVar9 + 0x2de0);
      pcVar16 = pcVar30;
LAB_0ca5270a:
      if ((int)uVar21 < 0x172) {
        puVar28 = puVar24;
        do {
          puVar24 = puVar28 + 2;
          uVar22 = *puVar24;
          uVar32 = puVar28[3];
          uVar15 = *param_2;
          puVar28 = param_2 + (*param_2 + 0x10a) * 4;
          do {
            uVar15 = uVar15 - 1;
            if ((int)uVar15 < 0) {
              uVar15 = 0;
              iVar27 = 0;
              goto LAB_0ca5274e;
            }
            uVar26 = *puVar28;
            uVar19 = puVar28[1];
            puVar28 = puVar28 + -4;
          } while ((int)((uVar32 - uVar19) - (uint)(uVar22 < uVar26)) < 0 !=
                   (SBORROW4(uVar32,uVar19) != SBORROW4(uVar32 - uVar19,(uint)(uVar22 < uVar26))));
          uVar15 = param_2[uVar15 * 4 + 0x42e];
          iVar27 = (int)uVar15 >> 0x1f;
          if ((int)uVar15 < 0) {
            iVar29 = (-0x80000000 - iVar27) - (uint)(uVar15 != 0);
            if ((int)((uVar32 - iVar29) - (uint)(uVar22 < -uVar15)) < 0 ==
                (SBORROW4(uVar32,iVar29) != SBORROW4(uVar32 - iVar29,(uint)(uVar22 < -uVar15)))) {
              bVar33 = false;
            }
            else {
              bVar33 = true;
            }
          }
          else {
            iVar29 = 0x7fffffff - iVar27;
            bVar33 = (int)((iVar29 - uVar32) - (uint)(~uVar15 < uVar22)) < 0 !=
                     (SBORROW4(iVar29,uVar32) != SBORROW4(iVar29 - uVar32,(uint)(~uVar15 < uVar22)))
            ;
          }
          if (!bVar33) {
LAB_0ca5274e:
            uVar19 = uVar22 + uVar15;
            uVar32 = uVar32 + iVar27 + (uint)CARRY4(uVar22,uVar15);
            if (((int)uVar21 < 1) ||
               (uVar15 = (param_2 + (uVar21 + 2) * 2)[1],
               bVar33 = param_2[(uVar21 + 2) * 2] < uVar19,
               (int)((uVar15 - uVar32) - (uint)bVar33) < 0 !=
               (SBORROW4(uVar15,uVar32) != SBORROW4(uVar15 - uVar32,(uint)bVar33))))
            goto LAB_0ca52764;
          }
          pcVar16 = pcVar16 + 1;
          puVar28 = puVar24;
          if (pcVar16 == pcVar30 + iVar10) break;
        } while( true );
      }
    }
LAB_0ca52790:
    if (iVar17 < 1) goto LAB_0ca523ba;
    uVar21 = iVar17 + uVar11;
    func_0x0cbbb388(param_2 + uVar11 * 5 + 0x347,pcVar9 + 0x3aec,iVar17 * 0x14);
    param_2[2] = uVar21;
  }
  else {
LAB_0ca523ba:
    uVar21 = param_2[2];
  }
LAB_0ca520aa:
  if (uVar21 == 0) {
LAB_0ca51e58:
    FUN_0ca57f88(pcVar9);
    return 0xffffffff;
  }
LAB_0ca520b0:
  uVar21 = param_2[1];
  if ((int)uVar21 < 2) {
LAB_0ca5214e:
    if ((int)uVar21 < 1) goto LAB_0ca521e6;
  }
  else {
    uVar15 = param_2[6];
    uVar11 = param_2[7];
    if ((int)((uVar11 + 0x80000003) - (uint)(uVar15 < 0xf9fa680)) < 0 !=
        (SBORROW4(uVar11,0x7ffffffd) != SBORROW4(uVar11 + 0x80000003,(uint)(uVar15 < 0xf9fa680)))) {
      uVar22 = param_2[0x2ea];
      puVar25 = (undefined1 *)((int)param_2 + 0xba9);
      puVar24 = param_2 + 6;
      do {
        while (puVar28 = puVar24 + 2,
              puVar24[3] == uVar11 + 2 + (uint)(0xf9fa67f < uVar15) &&
              *puVar28 == uVar15 + 0xf0605980) {
          iVar10 = FUN_0ca4fd8c(param_2,*puVar25,(char)uVar22);
          if (iVar10 != 0) {
            uVar21 = param_2[1];
            param_2[4] = 1;
            goto LAB_0ca52120;
          }
          uVar21 = param_2[1];
          puVar25 = puVar25 + 1;
          puVar24 = puVar28;
          if ((int)uVar21 <= (int)(puVar25 + (-0xba8 - (int)param_2))) goto LAB_0ca52120;
        }
        puVar25 = puVar25 + 1;
        puVar24 = puVar28;
      } while ((int)(puVar25 + (-0xba8 - (int)param_2)) < (int)uVar21);
LAB_0ca52120:
      iVar10 = uVar21 + 2;
      uVar15 = param_2[iVar10 * 2];
      uVar11 = param_2[iVar10 * 2 + 1];
      if ((int)((uVar11 + 0x7ffffffe) - (uint)(uVar15 < 0xf0605980)) < 0 ==
          (SBORROW4(uVar11,-0x7ffffffe) != SBORROW4(uVar11 + 0x7ffffffe,(uint)(uVar15 < 0xf0605980))
          )) {
        uVar11 = (uVar11 - 2) - (uint)(uVar15 < 0xf0605980);
        uVar1 = *(undefined1 *)((int)param_2 + uVar21 + 0xba7);
        if (1 < (int)uVar21) goto LAB_0ca52214;
      }
      goto LAB_0ca5214e;
    }
    iVar10 = uVar21 + 2;
    uVar15 = param_2[iVar10 * 2];
    uVar11 = param_2[iVar10 * 2 + 1];
    if ((int)((uVar11 + 0x7ffffffe) - (uint)(uVar15 < 0xf0605980)) < 0 ==
        (SBORROW4(uVar11,-0x7ffffffe) != SBORROW4(uVar11 + 0x7ffffffe,(uint)(uVar15 < 0xf0605980))))
    {
      uVar1 = *(undefined1 *)((int)param_2 + uVar21 + 0xba7);
      uVar11 = (uVar11 - 2) - (uint)(uVar15 < 0xf0605980);
LAB_0ca52214:
      puVar25 = (undefined1 *)((int)param_2 + uVar21 + 0xba6);
      puVar24 = param_2 + iVar10 * 2;
      do {
        if ((puVar24[-1] == uVar11 && puVar24[-2] == uVar15 + 0xf9fa680) &&
           (iVar10 = FUN_0ca4fd8c(param_2,*puVar25,uVar1), iVar10 != 0)) {
          uVar21 = param_2[1];
          param_2[5] = 1;
          goto LAB_0ca5214e;
        }
        puVar25 = puVar25 + -1;
        puVar24 = puVar24 + -2;
      } while (puVar25 != (undefined1 *)((int)param_2 + 0xba7));
      uVar21 = param_2[1];
      goto LAB_0ca5214e;
    }
  }
  uVar11 = 0;
  pcVar16 = (char *)((int)param_2 + 0xba7);
  do {
    pcVar16 = pcVar16 + 1;
    if (*pcVar16 == '\0') {
      if (((int)uVar11 < (int)uVar21) &&
         (iVar10 = FUN_0ca4ed90((int)param_2 + param_2[0x349] + 0xeac,0x2ccfd6b8,4), iVar10 != 0)) {
        if (((int)param_2[1] < 1) ||
           (uVar21 = (uint)(byte)param_2[0x2ea], param_2[uVar21 * 5 + 0x348] == 0))
        goto LAB_0ca521b4;
        puVar24 = param_2 + uVar21 * 5;
        goto LAB_0ca521ac;
      }
      break;
    }
    uVar11 = uVar11 + 1;
  } while (uVar11 != uVar21);
  goto LAB_0ca521e6;
LAB_0ca52764:
  pcVar31 = pcVar16 + 1;
  cVar13 = *pcVar16;
  param_2[(uVar21 + 3) * 2] = uVar19;
  param_2[(uVar21 + 3) * 2 + 1] = uVar32;
  *(char *)((int)param_2 + uVar21 + 0xba8) = cVar13 + (char)uVar11;
  uVar21 = uVar21 + 1;
  param_2[1] = uVar21;
  pcVar16 = pcVar31;
  if (pcVar31 == pcVar30 + iVar10) goto LAB_0ca52790;
  goto LAB_0ca5270a;
  while (puVar28 = puVar24 + 0x343, puVar24 = puVar24 + -5, *puVar28 != 0) {
LAB_0ca521ac:
    bVar33 = uVar21 == 0;
    uVar21 = uVar21 - 1;
    if (bVar33) goto LAB_0ca521b4;
  }
  goto LAB_0ca521ce;
LAB_0ca521b4:
  uVar21 = 0;
  puVar24 = param_2;
  do {
    puVar28 = puVar24 + 0x348;
    puVar24 = puVar24 + 5;
    if (*puVar28 == 0) goto LAB_0ca521ce;
    uVar21 = uVar21 + 1;
  } while ((int)uVar21 < (int)param_2[2]);
LAB_0ca521e6:
  uVar21 = 0;
LAB_0ca521ce:
  param_2[0x4f4] = uVar21;
  FUN_0ca57f88(pcVar9);
  return 0;
}


