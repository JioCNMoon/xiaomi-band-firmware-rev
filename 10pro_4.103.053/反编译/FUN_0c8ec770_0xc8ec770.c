// FUN_0c8ec770 @ 0xc8ec770  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c8ec770(int param_1)

{
  char cVar1;
  short sVar2;
  longlong lVar3;
  undefined4 uVar4;
  int *piVar5;
  int *****pppppiVar6;
  int ******ppppppiVar7;
  uint uVar8;
  int iVar9;
  int *******pppppppiVar10;
  undefined1 uVar11;
  uint uVar12;
  char *pcVar13;
  uint uVar14;
  int *******pppppppiVar15;
  int *******pppppppiVar16;
  int iVar17;
  int ******ppppppiVar18;
  int iVar19;
  int ******ppppppiVar20;
  int ******ppppppiVar21;
  uint uVar22;
  int ******ppppppiVar23;
  bool bVar24;
  bool bVar25;
  longlong lVar26;
  ulonglong uVar27;
  undefined8 uVar28;
  undefined8 uStack_188;
  undefined4 auStack_180 [2];
  undefined2 uStack_178;
  short sStack_170;
  int iStack_16c;
  int iStack_f0;
  uint uStack_ec;
  undefined8 uStack_e8;
  int *******pppppppiStack_e0;
  undefined4 uStack_dc;
  int *******pppppppiStack_d8;
  int *******pppppppiStack_d4;
  int *******pppppppiStack_d0;
  int *******pppppppiStack_cc;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  int iStack_b0;
  int *******pppppppiStack_ac;
  int *******pppppppiStack_a8;
  int *******pppppppiStack_a4;
  int *******pppppppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int *******pppppppiStack_94;
  int *******pppppppiStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int *******pppppppiStack_80;
  int *******pppppppiStack_7c;
  int *******pppppppiStack_78;
  int *******pppppppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int *******pppppppiStack_68;
  int *******pppppppiStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int *******pppppppiStack_54;
  int *******pppppppiStack_50;
  int *******pppppppiStack_4c;
  int *******pppppppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int *******pppppppiStack_3c;
  int *******pppppppiStack_38;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x114) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x118) == 0) {
    return;
  }
  lVar26 = FUN_0c8fad8c();
  pcVar13 = *(char **)(param_1 + 0x114);
  if (*pcVar13 == '\x01') {
    uStack_ec = (uint)(byte)pcVar13[4];
    iStack_f0 = 0x2ce02410;
    FUN_0ca4ef40(6,0,0x2ccd13a8,0x2ccd0ed4);
    cRam201181fd = pcVar13[4];
    if (cRam201181fd != '\x01') {
      cRam201181fd = 0;
      return;
    }
    cRam201181fc = '\0';
    iVar19 = FUN_0ca4fa14();
    if ((uint)(iVar19 - iRam201181f8) < 0x15180) {
      return;
    }
    if (cRam201181fc != '\0') {
      return;
    }
    cRam201181fc = 1;
    uStack_188 = FUN_0ca4fa14(0);
    FUN_0ca52f8c(&uStack_188,auStack_180);
    func_0x0c596e18(auStack_180,0,0x160);
    auStack_180[0] = 0x130711;
    sVar2 = (short)(iStack_16c + 0x76c);
    uStack_178 = 7;
    sStack_170 = sVar2;
    FUN_0c8ee6ac(auStack_180,0);
    FUN_0ca4ef40(6,0,0x2ccd11d8,0x2ccd0ed4,0x2ce02350,iStack_16c + 0x76c);
    sStack_170 = sVar2 + 1;
    FUN_0c8ee6ac(auStack_180,0);
    FUN_0ca4ef40(6,0,0x2ccd11d8,0x2ccd0ed4,0x2ce02350,iStack_16c + 0x76d);
    return;
  }
  if (*pcVar13 != '\x02') {
    return;
  }
  pppppppiStack_c8 = (int *******)&pppppppiStack_c8;
  uRam201181fe = 1;
  pppppppiStack_d4 = (int *******)(*pppppppiRam20118208 + -0x1a);
  pppppppiVar15 = pppppppiRam20118208 + -0x1a;
  pppppppiVar10 = pppppppiRam20118208;
  pppppppiVar16 = pppppppiStack_d4;
  pppppppiStack_c4 = pppppppiStack_c8;
  lVar3 = CONCAT44(pppppppiStack_e0,uStack_dc);
  if (pppppppiRam20118208 != (int *******)0x20118208) {
    do {
      pppppppiStack_d4 = pppppppiVar16;
      pppppppiStack_e0 = (int *******)((ulonglong)lVar26 >> 0x20);
      uStack_dc = (undefined4)lVar26;
      if (*(char *)(pppppppiVar15 + 0x24) != '\0') {
        uVar27 = FUN_0ca4fa14(0);
        uStack_60 = uVar27;
        FUN_0ca52f8c(&uStack_60,&iStack_8c);
        uVar28 = FUN_0ca532a0(&iStack_8c);
        iVar19 = (int)((ulonglong)uVar28 >> 0x20);
        uVar22 = (uint)uVar28;
        if (*(char *)(pppppppiVar15 + 0x24) == '\x01') {
          uVar28 = FUN_0ca532a0(pppppppiVar15[0x1c]);
          iVar9 = (int)((ulonglong)uVar28 >> 0x20);
          uVar12 = (uint)uVar28;
          iVar17 = (iVar19 - iVar9) - (uint)(uVar22 < uVar12);
          if (iVar17 < 0 ==
              (SBORROW4(iVar19,iVar9) != SBORROW4(iVar19 - iVar9,(uint)(uVar22 < uVar12)))) {
            bVar25 = SBORROW4(iVar9,iVar19) != SBORROW4(iVar9 - iVar19,(uint)(uVar12 < uVar22));
            bVar24 = (int)((iVar9 - iVar19) - (uint)(uVar12 < uVar22)) < 0;
            if (bVar24 != bVar25) {
              iVar17 = 1;
            }
            uVar11 = (undefined1)iVar17;
            if (bVar24 == bVar25) {
              uVar11 = 0;
            }
            *(undefined1 *)((int)pppppppiVar15 + 0x91) = 1;
            *(undefined1 *)((int)pppppppiVar15 + 0x92) = uVar11;
            goto LAB_0c8ecace;
          }
          *(undefined1 *)((int)pppppppiVar15 + 0x92) = 0;
        }
        else {
          ppppppiVar20 = pppppppiVar15[0x1c];
          if (*(char *)((int)ppppppiVar20 + 5) == '\0') {
            if (*(char *)(ppppppiVar20 + 1) != '\0') {
              pppppppiStack_cc = (int *******)0x1;
              uVar12 = 0;
              pppppppiStack_d0 = pppppppiVar10;
              do {
                while( true ) {
                  ppppppiVar7 = pppppppiVar15[0x1d];
                  uVar28 = FUN_0ca532a0(*ppppppiVar20 + uVar12 * 0xd);
                  iVar9 = (int)((ulonglong)uVar28 >> 0x20);
                  bVar24 = uVar22 < (uint)uVar28;
                  if ((int)((iVar19 - iVar9) - (uint)bVar24) < 0 ==
                      (SBORROW4(iVar19,iVar9) != SBORROW4(iVar19 - iVar9,(uint)bVar24))) break;
                  uVar12 = uVar12 + 1;
                  if ((uint)*(byte *)(ppppppiVar20 + 1) <= (uVar12 & 0xff)) goto LAB_0c8eca7a;
                  pppppppiStack_cc = (int *******)0x0;
                }
                *(undefined1 *)(ppppppiVar7 + uVar12 * 4 + 2) = 1;
                uVar12 = uVar12 + 1;
              } while ((uVar12 & 0xff) < (uint)*(byte *)(ppppppiVar20 + 1));
              pppppppiVar10 = pppppppiStack_d0;
              if (pppppppiStack_cc == (int *******)0x0) goto LAB_0c8eca7a;
            }
            *(undefined1 *)((int)pppppppiVar15 + 0x91) = 1;
LAB_0c8ecace:
            lVar26 = CONCAT44(pppppppiStack_e0,uStack_dc);
            ppppppiVar20 = pppppppiVar15[0x1b];
            pppppppiVar15[0x1a][1] = (int *****)ppppppiVar20;
            *ppppppiVar20 = (int *****)pppppppiVar15[0x1a];
            pppppppiVar15[0x1a] = (int ******)&pppppppiStack_c8;
            pppppppiVar15[0x1b] = (int ******)pppppppiStack_c4;
            *pppppppiStack_c4 = (int ******)pppppppiVar10;
            pppppppiStack_c4 = pppppppiVar10;
            goto LAB_0c8ec7e4;
          }
          if (*(char *)(ppppppiVar20 + 1) != '\0') {
            iVar19 = 0;
            uVar22 = 0;
            do {
              pppppiVar6 = *ppppppiVar20;
              uVar12 = iStack_84 * 0xe10 + iStack_88 * 0x3c + iStack_8c;
              uVar14 = *(int *)((int)pppppiVar6 + iVar19 + 8) * 0xe10 +
                       *(int *)((int)pppppiVar6 + iVar19 + 4) * 0x3c +
                       *(int *)((int)pppppiVar6 + iVar19);
              pppppppiStack_d8 = (int *******)(pppppppiVar15[0x1d] + uVar22 * 4);
              iVar17 = (int)uVar14 >> 0x1f;
              iVar9 = (int)uVar12 >> 0x1f;
              if ((int)((iVar17 - iVar9) - (uint)(uVar14 < uVar12)) < 0 ==
                  (SBORROW4(iVar17,iVar9) != SBORROW4(iVar17 - iVar9,(uint)(uVar14 < uVar12)))) {
                if (iVar17 == iVar9 && uVar14 == uVar12) {
                  if (*(char *)(pppppppiStack_d8 + 2) != '\0') goto LAB_0c8ec954;
                  pppppppiStack_cc = (int *******)(*(byte *)((int)pppppppiStack_d8 + 9) ^ 1);
                }
                else {
                  pppppppiStack_cc = (int *******)0x1;
                }
              }
              else {
LAB_0c8ec954:
                pppppppiStack_cc = (int *******)0x0;
              }
              iStack_b0 = iStack_84;
              pppppppiStack_ac = pppppppiStack_80;
              pppppppiStack_a8 = pppppppiStack_7c;
              pppppppiStack_a4 = pppppppiStack_78;
              pppppppiStack_a0 = pppppppiStack_74;
              uStack_9c = uStack_70;
              uStack_98 = uStack_6c;
              pppppppiStack_94 = pppppppiStack_68;
              pppppppiStack_90 = pppppppiStack_64;
              uStack_c0 = 0;
              FUN_0ca52f8c(&uStack_c0,&uStack_60);
              pppppppiVar10 = pppppppiStack_ac;
              if (((pppppppiStack_ac == pppppppiStack_54) &&
                  (pppppppiVar10 = pppppppiStack_a8, pppppppiStack_a8 == pppppppiStack_50)) &&
                 (pppppppiVar10 = pppppppiStack_a4, pppppppiStack_a4 == pppppppiStack_4c)) {
                pppppppiStack_d0 = (int *******)0x1;
                iStack_b0 = uStack_58;
                pppppppiStack_ac = pppppppiStack_54;
                uStack_b8 = uStack_60;
                pppppppiStack_a8 = pppppppiStack_50;
                pppppppiStack_a4 = pppppppiStack_4c;
                pppppppiStack_a0 = pppppppiStack_48;
                uStack_9c = uStack_44;
                uStack_98 = uStack_40;
                pppppppiStack_94 = pppppppiStack_3c;
                pppppppiStack_90 = pppppppiStack_38;
                pppppppiVar10 = pppppppiStack_38;
              }
              else {
                uStack_b8 = 0;
                iStack_b0 = 0;
                pppppppiStack_d0 = (int *******)0x0;
              }
              if (*(byte *)((int)ppppppiVar20 + 5) == 2) {
                uVar12 = (uint)*(byte *)((int)ppppppiVar20 + 6);
                pppppppiVar10 = (int *******)((uint)pppppppiStack_a0 & 0xff);
                if ((pppppppiStack_cc == (int *******)0x0) &&
                   (pppppppiVar10 = (int *******)((int)pppppppiVar10 + 1U & 0xff),
                   (int *******)0x6 < pppppppiVar10)) {
                  if ((int)(uVar12 << 0x1f) < 0) {
                    pppppppiVar16 = (int *******)0x0;
                  }
                  else if ((int)(uVar12 << 0x1e) < 0) {
                    pppppppiVar16 = (int *******)0x1;
                  }
                  else if ((int)(uVar12 << 0x1d) < 0) {
                    pppppppiVar16 = (int *******)0x2;
                  }
                  else {
                    if (-1 < (int)(uVar12 << 0x1c)) {
                      if (-1 < (int)(uVar12 << 0x1b)) {
                        pppppppiVar10 = (int *******)(uVar12 << 0x1a);
                        if (-1 < (int)pppppppiVar10) {
                          pppppppiVar16 = (int *******)0x6;
                          goto LAB_0c8ecd02;
                        }
                        pppppppiVar16 = (int *******)0x5;
                        goto LAB_0c8eca1c;
                      }
                      if (pppppppiStack_a0 == (int *******)0x4) goto LAB_0c8ecd36;
                      pppppppiVar16 = (int *******)0x4;
                      goto LAB_0c8ec990;
                    }
                    pppppppiVar16 = (int *******)0x3;
                  }
                  if (pppppppiStack_a0 == pppppppiVar16) {
LAB_0c8ecd36:
                    lVar26 = FUN_0ca532a0(&uStack_b8);
                    lVar26 = lVar26 + 0x93a80;
                    goto LAB_0c8ec8c8;
                  }
                }
                else {
                  pppppppiVar16 = pppppppiVar10;
                  if ((1 << (int)pppppppiVar10 & uVar12) != (1 << (int)pppppppiVar10 & 0xffU)) {
                    pppppppiVar16 = (int *******)((int)pppppppiVar10 + 1U & 0xff);
                    if (pppppppiVar16 < (int *******)0x7) {
                      if ((1 << (int)pppppppiVar16 & uVar12) != (1 << (int)pppppppiVar16 & 0xffU)) {
                        pppppppiVar16 = (int *******)((int)pppppppiVar10 + 2U & 0xff);
                        if (pppppppiVar16 == (int *******)0x7) {
                          pppppppiVar10 = (int *******)(uVar12 << 0x1f);
                          if (-1 < (int)pppppppiVar10) {
                            pppppppiVar10 = (int *******)(uVar12 << 0x1e);
                            if (-1 < (int)pppppppiVar10) {
                              if (-1 < (int)(uVar12 << 0x1d)) {
                                if (-1 < (int)(uVar12 << 0x1c)) {
                                  pppppppiVar16 = (int *******)0x4;
                                  goto LAB_0c8ecd02;
                                }
                                goto LAB_0c8ece90;
                              }
                              goto LAB_0c8eca1a;
                            }
                            goto LAB_0c8ecd98;
                          }
                          goto LAB_0c8ecd94;
                        }
                        if ((1 << (int)pppppppiVar16 & 0xffU) != (1 << (int)pppppppiVar16 & uVar12))
                        {
                          pppppppiVar16 = (int *******)((int)pppppppiVar10 + 3U & 0xff);
                          if (pppppppiVar16 == (int *******)0x7) {
                            if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c8ecd94;
                            if ((int)(uVar12 << 0x1e) < 0) goto LAB_0c8ecd98;
                            if ((int)(uVar12 << 0x1d) < 0) goto LAB_0c8eca1a;
                            uVar8 = 8;
                            pppppppiVar16 = (int *******)0x3;
LAB_0c8ecd08:
                            if ((uVar8 & ~uVar12) != 0) {
                              pppppppiVar16 = (int *******)0x0;
                            }
                          }
                          else if ((1 << (int)pppppppiVar16 & uVar12) !=
                                   (1 << (int)pppppppiVar16 & 0xffU)) {
                            pppppppiVar16 = (int *******)((uint)(pppppppiVar10 + 1) & 0xff);
                            if (pppppppiVar16 == (int *******)0x7) {
                              pppppppiVar10 = (int *******)(uVar12 << 0x1f);
                              if (-1 < (int)pppppppiVar10) {
                                if ((int)(uVar12 << 0x1e) < 0) goto LAB_0c8ecd98;
                                uVar8 = 4;
                                pppppppiVar16 = (int *******)0x2;
                                goto LAB_0c8ecd08;
                              }
                            }
                            else {
                              if ((1 << (int)pppppppiVar16 & uVar12) ==
                                  (1 << (int)pppppppiVar16 & 0xffU)) goto LAB_0c8eca1c;
                              pppppppiVar16 = (int *******)((int)pppppppiVar10 + 5U & 0xff);
                              if (pppppppiVar16 == (int *******)0x7) {
                                if (-1 < (int)(uVar12 << 0x1f)) {
                                  pppppppiVar16 = (int *******)0x1;
                                  uVar8 = 2;
                                  goto LAB_0c8ecd08;
                                }
                              }
                              else {
                                if ((1 << (int)pppppppiVar16 & uVar12) ==
                                    (1 << (int)pppppppiVar16 & 0xffU)) goto LAB_0c8eca1c;
                                pppppppiVar10 = (int *******)((int)pppppppiVar10 + 6);
                                pppppppiVar16 = (int *******)((uint)pppppppiVar10 & 0xff);
                                if (pppppppiVar16 != (int *******)0x7) goto LAB_0c8ecd02;
                              }
                            }
LAB_0c8ecd94:
                            pppppppiVar16 = (int *******)0x0;
                          }
                        }
                      }
                    }
                    else {
                      pppppppiVar10 = (int *******)(uVar12 << 0x1f);
                      if ((int)pppppppiVar10 < 0) goto LAB_0c8ecd94;
                      if ((int)(uVar12 << 0x1e) < 0) {
LAB_0c8ecd98:
                        pppppppiVar16 = (int *******)0x1;
                      }
                      else if ((int)(uVar12 << 0x1d) < 0) {
LAB_0c8eca1a:
                        pppppppiVar16 = (int *******)0x2;
                      }
                      else if ((int)(uVar12 << 0x1c) < 0) {
LAB_0c8ece90:
                        pppppppiVar16 = (int *******)0x3;
                      }
                      else {
                        pppppppiVar10 = (int *******)(uVar12 << 0x1b);
                        if (-1 < (int)pppppppiVar10) {
                          pppppppiVar16 = (int *******)0x5;
LAB_0c8ecd02:
                          uVar8 = 1 << (int)pppppppiVar16 & 0xff;
                          goto LAB_0c8ecd08;
                        }
                        pppppppiVar16 = (int *******)0x4;
                      }
                    }
                  }
LAB_0c8eca1c:
                  if (pppppppiStack_a0 == pppppppiVar16) {
                    if (pppppppiStack_cc != (int *******)0x0) goto LAB_0c8eca28;
                    goto LAB_0c8ecd36;
                  }
                }
LAB_0c8ec990:
                if ((int)pppppppiVar16 < (int)pppppppiStack_a0) {
                  lVar26 = FUN_0ca532a0(&uStack_b8);
                  pppppppiVar10 = (int *******)0x15180;
                  lVar26 = lVar26 + ((7 - (int)pppppppiStack_a0) + (int)pppppppiVar16) * 0x15180;
                }
                else {
                  lVar26 = FUN_0ca532a0(&uStack_b8);
                  pppppppiVar10 = (int *******)0x15180;
                  lVar26 = lVar26 + ((int)pppppppiVar16 - (int)pppppppiStack_a0) * 0x15180;
                }
              }
              else if (*(byte *)((int)ppppppiVar20 + 5) - 3 < 2) {
                pppppppiVar10 = pppppppiStack_cc;
                lVar26 = FUN_0c8eb4a0(&uStack_b8);
              }
              else if (pppppppiStack_cc == (int *******)0x0) {
                lVar26 = FUN_0ca532a0(&uStack_b8);
                lVar26 = lVar26 + 0x15180;
              }
              else {
LAB_0c8eca28:
                lVar26 = FUN_0ca532a0(&uStack_b8);
              }
LAB_0c8ec8c8:
              lVar26 = lVar26 + (int)uVar14;
              pppppppiVar16 = pppppppiStack_d0;
              if (pppppppiStack_d0 != (int *******)0x0) {
                lVar26 = lVar26 - (int)pppppppiStack_3c;
                pppppppiVar16 = pppppppiStack_3c;
              }
              iVar17 = (int)((ulonglong)lVar26 >> 0x20);
              uVar11 = SUB41(pppppppiVar16,0);
              uVar28 = FUN_0ca532a0(&iStack_8c);
              iVar9 = (int)((ulonglong)uVar28 >> 0x20);
              bVar24 = (uint)lVar26 < (uint)uVar28;
              bVar25 = SBORROW4(iVar17,iVar9) != SBORROW4(iVar17 - iVar9,(uint)bVar24);
              bVar24 = (int)((iVar17 - iVar9) - (uint)bVar24) < 0;
              if (bVar24 != bVar25) {
                uVar11 = 1;
                pppppppiVar10 = pppppppiStack_d8;
              }
              uVar22 = uVar22 + 1;
              if (bVar24 != bVar25) {
                *(undefined1 *)(pppppppiVar10 + 2) = uVar11;
              }
              iVar19 = iVar19 + 0x34;
            } while ((uVar22 & 0xff) < (uint)*(byte *)(ppppppiVar20 + 1));
          }
        }
LAB_0c8eca7a:
        lVar26 = CONCAT44(pppppppiStack_e0,uStack_dc);
        if (pppppppiVar15[1] == ppppppiRam200eb3dc && *pppppppiVar15 == ppppppiRam200eb3d8) {
          FUN_0c280a18(pppppppiVar15 + 2);
          lVar26 = CONCAT44(pppppppiStack_e0,uStack_dc);
        }
      }
LAB_0c8ec7e4:
      pppppppiStack_e0 = (int *******)((ulonglong)lVar26 >> 0x20);
      uStack_dc = (undefined4)lVar26;
      uVar4 = uStack_dc;
      pppppppiVar10 = pppppppiStack_d4 + 0x1a;
      pppppppiVar15 = pppppppiStack_d4;
      pppppppiVar16 = (int *******)(*pppppppiVar10 + -0x1a);
    } while (pppppppiVar10 != (int *******)0x20118208);
    lVar3 = lVar26;
    if (((int ********)pppppppiStack_c8 != &pppppppiStack_c8) &&
       (&pppppppiStack_c8 != (int ********)pppppppiStack_c8)) {
      pppppppiStack_d0 = pppppppiStack_e0;
      pppppppiVar15 = (int *******)*pppppppiStack_c8;
      pppppppiVar10 = pppppppiStack_c8;
      do {
        pppppppiVar16 = pppppppiVar15;
        pppppppiStack_e0 = (int *******)((ulonglong)lVar3 >> 0x20);
        uStack_dc = (undefined4)lVar3;
        pppppppiVar15 = pppppppiVar10 + -0x1a;
        ppppppiVar20 = *pppppppiVar15;
        ppppppiVar7 = pppppppiVar10[-0x19];
        ppppppiVar18 = pppppppiVar10[2];
        if (*(char *)(pppppppiVar10 + 10) == '\x01') {
          (*(code *)ppppppiVar18[0xc])
                    (ppppppiVar20,ppppppiVar7,ppppppiVar18[0xb],
                     *(undefined1 *)((int)pppppppiVar10 + 0x2a));
          lVar3 = CONCAT44(pppppppiStack_e0,uStack_dc);
          uStack_e8 = *(undefined8 *)pppppppiVar15;
        }
        else {
          uVar22 = (uint)*(byte *)(ppppppiVar18 + 1);
          if (uVar22 != 0) {
            uVar12 = 0;
            ppppppiVar23 = pppppppiVar10[3];
            pppppppiStack_cc = pppppppiVar15;
            do {
              ppppppiVar21 = ppppppiVar23 + uVar12 * 4;
              cVar1 = *(char *)((int)ppppppiVar21 + 10);
              pppppppiVar15 = pppppppiStack_cc;
              while( true ) {
                pppppppiStack_e0 = (int *******)((ulonglong)lVar3 >> 0x20);
                uStack_dc = (undefined4)lVar3;
                pppppppiStack_cc = pppppppiVar15;
                if (cVar1 != '\0') break;
                (*(code *)(*ppppppiVar18)[uVar12 * 0xd + 0xc])
                          (ppppppiVar20,ppppppiVar7,(*ppppppiVar18)[uVar12 * 0xd + 0xb],1);
                lVar3 = CONCAT44(pppppppiStack_e0,uStack_dc);
                *(undefined1 *)((int)ppppppiVar21 + 10) = 1;
                uVar22 = (uint)*(byte *)(ppppppiVar18 + 1);
                uVar12 = uVar12 + 1;
                pppppppiVar15 = pppppppiStack_cc;
                if (uVar22 <= (uVar12 & 0xff)) {
                  ppppppiVar20 = *pppppppiStack_cc;
                  ppppppiVar7 = pppppppiStack_cc[1];
                  goto LAB_0c8eccaa;
                }
                ppppppiVar23 = pppppppiStack_cc[0x1d];
                ppppppiVar20 = *pppppppiStack_cc;
                ppppppiVar7 = pppppppiStack_cc[1];
                ppppppiVar21 = ppppppiVar23 + uVar12 * 4;
                cVar1 = *(char *)((int)ppppppiVar21 + 10);
              }
              uVar12 = uVar12 + 1;
            } while ((uVar12 & 0xff) < uVar22);
          }
LAB_0c8eccaa:
          uStack_e8 = CONCAT44(ppppppiVar7,ppppppiVar20);
        }
        pppppppiStack_e0 = (int *******)((ulonglong)lVar3 >> 0x20);
        uStack_dc = (undefined4)lVar3;
        iStack_f0 = 0x2ce023f8;
        FUN_0ca4ef40(6,0,0x2ccd0ee4,0x2ccd0ed4);
        ppppppiVar20 = pppppppiVar15[0x1b];
        pppppppiVar15[0x1a][1] = (int *****)ppppppiVar20;
        *ppppppiVar20 = (int *****)pppppppiVar15[0x1a];
        pppppppiVar15[0x1a] = (int ******)0x0;
        pppppppiVar15[0x1b] = (int ******)0x0;
        FUN_0c280a18(pppppppiVar15 + 2);
        FUN_0c278508(pppppppiVar15 + 2,0xc8eb861);
        lVar3 = CONCAT44(pppppppiStack_e0,uStack_dc);
        lVar26 = CONCAT44(pppppppiStack_d0,uVar4);
        pppppppiVar15 = (int *******)*pppppppiVar16;
        pppppppiVar10 = pppppppiVar16;
      } while (&pppppppiStack_c8 != (int ********)pppppppiVar16);
    }
  }
  pppppppiStack_e0 = (int *******)((ulonglong)lVar3 >> 0x20);
  uStack_dc = (undefined4)lVar3;
  uRam201181fe = 0;
  if (pppppppiRam20118208 == (int *******)0x20118208) {
    iStack_f0 = 0x2ce02410;
    FUN_0ca4ef40(6,0,0x2ccd1368,0x2ccd0ed4);
    return;
  }
  uStack_b8 = uStack_b8 & 0xffffffffffffff00;
  iStack_8c = 0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  piVar5 = (int *)FUN_0c8ec1f8(&uStack_60,&iStack_8c,&uStack_b8);
  if ((int ******)piVar5[1] == ppppppiRam200eb3dc && (int ******)*piVar5 == ppppppiRam200eb3d8) {
    if ((char)piVar5[0x24] == '\0') {
      return;
    }
  }
  else {
    uRam20118200 = 0;
    uRam20118204 = 0;
    ppppppiRam200eb3d8 = (int ******)0x5;
    ppppppiRam200eb3dc = (int ******)0x0;
    if ((char)piVar5[0x24] == '\0') goto LAB_0c8ecb94;
  }
  uRam20118204 = 0;
  uRam20118200 = 0;
  ppppppiRam200eb3dc = (int ******)0x0;
  ppppppiRam200eb3d8 = (int ******)0x5;
  *(longlong *)(piVar5 + 0x20) = lVar26 + CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
LAB_0c8ecb94:
  uStack_ec = (uint)(byte)uStack_b8;
  iStack_f0 = iStack_8c;
  FUN_0c8ec5f8();
  return;
}


