// FUN_0c97f636 @ 0xc97f636  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c97f636(int param_1)

{
  char cVar1;
  int *******pppppppiVar2;
  int *******pppppppiVar3;
  int *piVar4;
  int *****pppppiVar5;
  int ******ppppppiVar6;
  uint uVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  int ******ppppppiVar14;
  int iVar15;
  int ******ppppppiVar16;
  int *******pppppppiVar17;
  uint uVar18;
  int ******ppppppiVar19;
  int ******ppppppiVar20;
  bool bVar21;
  bool bVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  longlong lVar26;
  int iStack_d0;
  int ******ppppppiStack_cc;
  int *******pppppppiStack_c8;
  int *******pppppppiStack_c4;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  int iStack_b0;
  int ******ppppppiStack_ac;
  int ******ppppppiStack_a8;
  int ******ppppppiStack_a4;
  int ******ppppppiStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int ******ppppppiStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int ******ppppppiStack_80;
  int ******ppppppiStack_7c;
  int ******ppppppiStack_78;
  int ******ppppppiStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int ******ppppppiStack_64;
  undefined8 uStack_60;
  undefined4 uStack_58;
  int ******ppppppiStack_54;
  int ******ppppppiStack_50;
  int ******ppppppiStack_4c;
  int ******ppppppiStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int ******ppppppiStack_38;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  lVar23 = FUN_0c9e4a84();
  pcVar12 = *(char **)(param_1 + 0x18);
  cVar1 = *pcVar12;
  if (cVar1 == '\0') {
    FUN_0c130d20(6,0x2cca9704,0x2cca920c,0x2cdb9408,((uint)(byte)pcVar12[4] << 0x1e) >> 0x1f);
    if ((pcVar12[4] & 2U) == 0) {
      bRam2013dbcd = pcVar12[4] & 2;
      return;
    }
    bRam2013dbcd = 1;
    cRam2013dbcc = cVar1;
    iVar15 = FUN_0c131664(0);
    if ((uint)(iVar15 - iRam2013dbc8) < 0x15180) {
      return;
    }
    if (cRam2013dbcc != '\0') {
      return;
    }
    FUN_0c97e2b4();
    return;
  }
  if (cVar1 != '\x01') {
    return;
  }
  pppppppiStack_c8 = (int *******)&pppppppiStack_c8;
  pppppppiStack_c4 = pppppppiStack_c8;
  if (pppppppiRam2013dbdc != (int *******)0x2013dbd8) {
    uRam2013dbce = 1;
    pppppppiVar17 = pppppppiRam2013dbdc;
    pppppppiVar2 = (int *******)pppppppiRam2013dbdc[1];
    do {
      if (*(char *)(pppppppiVar17 + 10) != '\0') {
        uVar24 = FUN_0c131664(0);
        uStack_60 = uVar24;
        FUN_0c1349ac(&uStack_60,&iStack_8c);
        uVar25 = FUN_0c134b24(&iStack_8c);
        iVar15 = (int)((ulonglong)uVar25 >> 0x20);
        uVar18 = (uint)uVar25;
        if (*(char *)(pppppppiVar17 + 10) == '\x01') {
          uVar25 = FUN_0c134b24(pppppppiVar17[2]);
          iVar8 = (int)((ulonglong)uVar25 >> 0x20);
          uVar10 = (uint)uVar25;
          iVar13 = (iVar15 - iVar8) - (uint)(uVar18 < uVar10);
          if (iVar13 < 0 ==
              (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)(uVar18 < uVar10)))) {
            bVar22 = SBORROW4(iVar8,iVar15) != SBORROW4(iVar8 - iVar15,(uint)(uVar10 < uVar18));
            bVar21 = (int)((iVar8 - iVar15) - (uint)(uVar10 < uVar18)) < 0;
            if (bVar21 != bVar22) {
              iVar13 = 1;
            }
            uVar9 = (undefined1)iVar13;
            if (bVar21 == bVar22) {
              uVar9 = 0;
            }
            *(undefined1 *)((int)pppppppiVar17 + 0x29) = 1;
            *(undefined1 *)((int)pppppppiVar17 + 0x2a) = uVar9;
            goto LAB_0c97f98e;
          }
          *(undefined1 *)((int)pppppppiVar17 + 0x2a) = 0;
        }
        else {
          ppppppiVar19 = pppppppiVar17[2];
          if (*(char *)((int)ppppppiVar19 + 5) == '\0') {
            if (*(char *)(ppppppiVar19 + 1) != '\0') {
              bVar21 = true;
              uVar10 = 0;
              do {
                while( true ) {
                  ppppppiVar6 = pppppppiVar17[3];
                  uVar25 = FUN_0c134b24(*ppppppiVar19 + uVar10 * 0xd);
                  iVar8 = (int)((ulonglong)uVar25 >> 0x20);
                  bVar22 = uVar18 < (uint)uVar25;
                  if ((int)((iVar15 - iVar8) - (uint)bVar22) < 0 ==
                      (SBORROW4(iVar15,iVar8) != SBORROW4(iVar15 - iVar8,(uint)bVar22))) break;
                  uVar10 = uVar10 + 1;
                  if ((uint)*(byte *)(ppppppiVar19 + 1) <= (uVar10 & 0xff)) goto LAB_0c97f8f0;
                  bVar21 = false;
                }
                *(undefined1 *)(ppppppiVar6 + uVar10 * 4 + 2) = 1;
                uVar10 = uVar10 + 1;
              } while ((uVar10 & 0xff) < (uint)*(byte *)(ppppppiVar19 + 1));
              if (!bVar21) goto LAB_0c97f8f0;
            }
            *(undefined1 *)((int)pppppppiVar17 + 0x29) = 1;
LAB_0c97f98e:
            ppppppiVar19 = *pppppppiVar17;
            *pppppppiVar17[1] = (int *****)ppppppiVar19;
            ppppppiVar19[1] = (int *****)pppppppiVar17[1];
            pppppppiVar17[1] = (int ******)&pppppppiStack_c8;
            *pppppppiVar17 = (int ******)pppppppiStack_c8;
            pppppppiStack_c8[1] = (int ******)pppppppiVar17;
            pppppppiStack_c8 = pppppppiVar17;
            goto LAB_0c97f69c;
          }
          if (*(char *)(ppppppiVar19 + 1) != '\0') {
            iVar15 = 0;
            uVar18 = 0;
            do {
              pppppiVar5 = *ppppppiVar19;
              uVar10 = iStack_84 * 0xe10 + iStack_88 * 0x3c + iStack_8c;
              uVar11 = *(int *)((int)pppppiVar5 + iVar15 + 8) * 0xe10 +
                       *(int *)((int)pppppiVar5 + iVar15 + 4) * 0x3c +
                       *(int *)((int)pppppiVar5 + iVar15);
              ppppppiVar6 = pppppppiVar17[3] + uVar18 * 4;
              iVar13 = (int)uVar11 >> 0x1f;
              iVar8 = (int)uVar10 >> 0x1f;
              if ((int)((iVar13 - iVar8) - (uint)(uVar11 < uVar10)) < 0 ==
                  (SBORROW4(iVar13,iVar8) != SBORROW4(iVar13 - iVar8,(uint)(uVar11 < uVar10)))) {
                if (iVar13 == iVar8 && uVar11 == uVar10) {
                  if (*(char *)(ppppppiVar6 + 2) != '\0') goto LAB_0c97f810;
                  ppppppiStack_cc = (int ******)(*(byte *)((int)ppppppiVar6 + 9) ^ 1);
                }
                else {
                  ppppppiStack_cc = (int ******)0x1;
                }
              }
              else {
LAB_0c97f810:
                ppppppiStack_cc = (int ******)0x0;
              }
              iStack_b0 = iStack_84;
              ppppppiStack_ac = ppppppiStack_80;
              ppppppiStack_a8 = ppppppiStack_7c;
              ppppppiStack_a4 = ppppppiStack_78;
              ppppppiStack_a0 = ppppppiStack_74;
              uStack_9c = uStack_70;
              uStack_98 = uStack_6c;
              iStack_94 = iStack_68;
              ppppppiStack_90 = ppppppiStack_64;
              uStack_c0 = 0;
              FUN_0c1349ac(&uStack_c0,&uStack_60);
              ppppppiVar14 = ppppppiStack_ac;
              if (((ppppppiStack_ac == ppppppiStack_54) &&
                  (ppppppiVar14 = ppppppiStack_a8, ppppppiStack_a8 == ppppppiStack_50)) &&
                 (ppppppiVar14 = ppppppiStack_a4, ppppppiStack_a4 == ppppppiStack_4c)) {
                iStack_d0 = 1;
                iStack_b0 = uStack_58;
                ppppppiStack_ac = ppppppiStack_54;
                uStack_b8 = uStack_60;
                ppppppiStack_a8 = ppppppiStack_50;
                ppppppiStack_a4 = ppppppiStack_4c;
                ppppppiStack_a0 = ppppppiStack_48;
                uStack_9c = uStack_44;
                uStack_98 = uStack_40;
                iStack_94 = iStack_3c;
                ppppppiStack_90 = ppppppiStack_38;
                ppppppiVar14 = ppppppiStack_38;
              }
              else {
                uStack_b8 = 0;
                iStack_b0 = 0;
                iStack_d0 = 0;
              }
              if (*(byte *)((int)ppppppiVar19 + 5) == 2) {
                uVar10 = (uint)*(byte *)((int)ppppppiVar19 + 6);
                ppppppiVar14 = (int ******)((uint)ppppppiStack_a0 & 0xff);
                if ((ppppppiStack_cc == (int ******)0x0) &&
                   (ppppppiVar14 = (int ******)((int)ppppppiVar14 + 1U & 0xff),
                   (int ******)0x6 < ppppppiVar14)) {
                  if ((int)(uVar10 << 0x1f) < 0) {
                    ppppppiVar20 = (int ******)0x0;
                  }
                  else if ((int)(uVar10 << 0x1e) < 0) {
                    ppppppiVar20 = (int ******)0x1;
                  }
                  else if ((int)(uVar10 << 0x1d) < 0) {
                    ppppppiVar20 = (int ******)0x2;
                  }
                  else {
                    if (-1 < (int)(uVar10 << 0x1c)) {
                      if (-1 < (int)(uVar10 << 0x1b)) {
                        ppppppiVar14 = (int ******)(uVar10 << 0x1a);
                        if (-1 < (int)ppppppiVar14) {
                          ppppppiVar20 = (int ******)0x6;
                          goto LAB_0c97fbbe;
                        }
                        ppppppiVar20 = (int ******)0x5;
                        goto LAB_0c97f8d8;
                      }
                      ppppppiStack_cc = ppppppiVar14;
                      if (ppppppiStack_a0 == (int ******)0x4) goto LAB_0c97fbf4;
                      ppppppiVar20 = (int ******)0x4;
                      goto LAB_0c97f84c;
                    }
                    ppppppiVar20 = (int ******)0x3;
                  }
                  ppppppiStack_cc = ppppppiVar14;
                  if (ppppppiStack_a0 == ppppppiVar20) {
LAB_0c97fbf4:
                    lVar26 = FUN_0c134b24(&uStack_b8);
                    lVar26 = lVar26 + 0x93a80;
                    goto LAB_0c97f784;
                  }
                }
                else {
                  ppppppiVar20 = ppppppiVar14;
                  if ((1 << (int)ppppppiVar14 & uVar10) != (1 << (int)ppppppiVar14 & 0xffU)) {
                    ppppppiVar20 = (int ******)((int)ppppppiVar14 + 1U & 0xff);
                    if (ppppppiVar20 < (int ******)0x7) {
                      if ((1 << (int)ppppppiVar20 & uVar10) != (1 << (int)ppppppiVar20 & 0xffU)) {
                        ppppppiVar20 = (int ******)((int)ppppppiVar14 + 2U & 0xff);
                        if (ppppppiVar20 == (int ******)0x7) {
                          ppppppiVar14 = (int ******)(uVar10 << 0x1f);
                          if (-1 < (int)ppppppiVar14) {
                            ppppppiVar14 = (int ******)(uVar10 << 0x1e);
                            if (-1 < (int)ppppppiVar14) {
                              if (-1 < (int)(uVar10 << 0x1d)) {
                                if (-1 < (int)(uVar10 << 0x1c)) {
                                  ppppppiVar20 = (int ******)0x4;
                                  goto LAB_0c97fbbe;
                                }
                                goto LAB_0c97fca0;
                              }
                              goto LAB_0c97f8d6;
                            }
                            goto LAB_0c97fc86;
                          }
                          goto LAB_0c97fc52;
                        }
                        if ((1 << (int)ppppppiVar20 & 0xffU) != (1 << (int)ppppppiVar20 & uVar10)) {
                          ppppppiVar20 = (int ******)((int)ppppppiVar14 + 3U & 0xff);
                          if (ppppppiVar20 == (int ******)0x7) {
                            if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c97fc52;
                            if ((int)(uVar10 << 0x1e) < 0) goto LAB_0c97fc86;
                            if ((int)(uVar10 << 0x1d) < 0) goto LAB_0c97f8d6;
                            uVar7 = 8;
                            ppppppiVar20 = (int ******)0x3;
LAB_0c97fbc4:
                            if ((uVar7 & ~uVar10) != 0) {
                              ppppppiVar20 = (int ******)0x0;
                            }
                          }
                          else if ((1 << (int)ppppppiVar20 & uVar10) !=
                                   (1 << (int)ppppppiVar20 & 0xffU)) {
                            ppppppiVar20 = (int ******)((uint)(ppppppiVar14 + 1) & 0xff);
                            if (ppppppiVar20 == (int ******)0x7) {
                              ppppppiVar14 = (int ******)(uVar10 << 0x1f);
                              if (-1 < (int)ppppppiVar14) {
                                if ((int)(uVar10 << 0x1e) < 0) goto LAB_0c97fc86;
                                uVar7 = 4;
                                ppppppiVar20 = (int ******)0x2;
                                goto LAB_0c97fbc4;
                              }
                            }
                            else {
                              if ((1 << (int)ppppppiVar20 & uVar10) ==
                                  (1 << (int)ppppppiVar20 & 0xffU)) goto LAB_0c97f8d8;
                              ppppppiVar20 = (int ******)((int)ppppppiVar14 + 5U & 0xff);
                              if (ppppppiVar20 == (int ******)0x7) {
                                if (-1 < (int)(uVar10 << 0x1f)) {
                                  ppppppiVar20 = (int ******)0x1;
                                  uVar7 = 2;
                                  goto LAB_0c97fbc4;
                                }
                              }
                              else {
                                if ((1 << (int)ppppppiVar20 & uVar10) ==
                                    (1 << (int)ppppppiVar20 & 0xffU)) goto LAB_0c97f8d8;
                                ppppppiVar14 = (int ******)((int)ppppppiVar14 + 6);
                                ppppppiVar20 = (int ******)((uint)ppppppiVar14 & 0xff);
                                if (ppppppiVar20 != (int ******)0x7) goto LAB_0c97fbbe;
                              }
                            }
LAB_0c97fc52:
                            ppppppiVar20 = (int ******)0x0;
                          }
                        }
                      }
                    }
                    else {
                      ppppppiVar14 = (int ******)(uVar10 << 0x1f);
                      if ((int)ppppppiVar14 < 0) goto LAB_0c97fc52;
                      if ((int)(uVar10 << 0x1e) < 0) {
LAB_0c97fc86:
                        ppppppiVar20 = (int ******)0x1;
                      }
                      else if ((int)(uVar10 << 0x1d) < 0) {
LAB_0c97f8d6:
                        ppppppiVar20 = (int ******)0x2;
                      }
                      else if ((int)(uVar10 << 0x1c) < 0) {
LAB_0c97fca0:
                        ppppppiVar20 = (int ******)0x3;
                      }
                      else {
                        ppppppiVar14 = (int ******)(uVar10 << 0x1b);
                        if (-1 < (int)ppppppiVar14) {
                          ppppppiVar20 = (int ******)0x5;
LAB_0c97fbbe:
                          uVar7 = 1 << (int)ppppppiVar20 & 0xff;
                          goto LAB_0c97fbc4;
                        }
                        ppppppiVar20 = (int ******)0x4;
                      }
                    }
                  }
LAB_0c97f8d8:
                  if (ppppppiStack_a0 == ppppppiVar20) {
                    bVar21 = ppppppiStack_cc != (int ******)0x0;
                    ppppppiStack_cc = ppppppiVar14;
                    if (bVar21) goto LAB_0c97f8e4;
                    goto LAB_0c97fbf4;
                  }
                }
LAB_0c97f84c:
                if ((int)ppppppiVar20 < (int)ppppppiStack_a0) {
                  lVar26 = FUN_0c134b24(&uStack_b8);
                  ppppppiStack_cc = (int ******)0x15180;
                  lVar26 = lVar26 + ((7 - (int)ppppppiStack_a0) + (int)ppppppiVar20) * 0x15180;
                }
                else {
                  lVar26 = FUN_0c134b24(&uStack_b8);
                  ppppppiStack_cc = (int ******)0x15180;
                  lVar26 = lVar26 + ((int)ppppppiVar20 - (int)ppppppiStack_a0) * 0x15180;
                }
              }
              else if (*(byte *)((int)ppppppiVar19 + 5) - 3 < 2) {
                lVar26 = FUN_0c97e360(&uStack_b8);
              }
              else {
                bVar21 = ppppppiStack_cc == (int ******)0x0;
                ppppppiStack_cc = ppppppiVar14;
                if (bVar21) {
                  lVar26 = FUN_0c134b24(&uStack_b8);
                  lVar26 = lVar26 + 0x15180;
                  ppppppiStack_cc = ppppppiVar14;
                }
                else {
LAB_0c97f8e4:
                  lVar26 = FUN_0c134b24(&uStack_b8);
                }
              }
LAB_0c97f784:
              lVar26 = lVar26 + (int)uVar11;
              if (iStack_d0 != 0) {
                lVar26 = lVar26 - iStack_3c;
                iStack_d0 = iStack_3c;
              }
              iVar13 = (int)((ulonglong)lVar26 >> 0x20);
              uVar9 = (undefined1)iStack_d0;
              uVar25 = FUN_0c134b24(&iStack_8c);
              iVar8 = (int)((ulonglong)uVar25 >> 0x20);
              bVar21 = (uint)lVar26 < (uint)uVar25;
              bVar22 = SBORROW4(iVar13,iVar8) != SBORROW4(iVar13 - iVar8,(uint)bVar21);
              bVar21 = (int)((iVar13 - iVar8) - (uint)bVar21) < 0;
              if (bVar21 != bVar22) {
                uVar9 = 1;
                ppppppiStack_cc = ppppppiVar6;
              }
              uVar18 = uVar18 + 1;
              if (bVar21 != bVar22) {
                *(undefined1 *)(ppppppiStack_cc + 2) = uVar9;
              }
              iVar15 = iVar15 + 0x34;
            } while ((uVar18 & 0xff) < (uint)*(byte *)(ppppppiVar19 + 1));
          }
        }
LAB_0c97f8f0:
        if (pppppppiVar17[-0x23] == ppppppiRam200eb42c && pppppppiVar17[-0x24] == ppppppiRam200eb428
           ) {
          FUN_0c2239dc(pppppppiVar17 + -0x22);
        }
      }
LAB_0c97f69c:
      bVar21 = pppppppiVar2 != (int *******)0x2013dbd8;
      pppppppiVar17 = pppppppiVar2;
      pppppppiVar2 = (int *******)pppppppiVar2[1];
    } while (bVar21);
    if (((int ********)pppppppiStack_c4 != &pppppppiStack_c8) &&
       (pppppppiVar17 = (int *******)pppppppiStack_c4[1], pppppppiVar2 = pppppppiStack_c4,
       &pppppppiStack_c8 != (int ********)pppppppiStack_c4)) {
      do {
        pppppppiVar3 = pppppppiVar17;
        pppppppiVar17 = pppppppiVar2 + -0x24;
        ppppppiVar19 = *pppppppiVar17;
        ppppppiVar6 = pppppppiVar2[-0x23];
        ppppppiVar14 = pppppppiVar2[2];
        if (*(char *)(pppppppiVar2 + 10) == '\x01') {
          (*(code *)ppppppiVar14[0xc])
                    (ppppppiVar19,ppppppiVar6,ppppppiVar14[0xb],
                     *(undefined1 *)((int)pppppppiVar2 + 0x2a));
          uVar25 = *(undefined8 *)pppppppiVar17;
        }
        else {
          uVar18 = (uint)*(byte *)(ppppppiVar14 + 1);
          if (uVar18 != 0) {
            uVar10 = 0;
            ppppppiVar20 = pppppppiVar2[3];
            do {
              ppppppiVar16 = ppppppiVar20 + uVar10 * 4;
              cVar1 = *(char *)((int)ppppppiVar16 + 10);
              while (cVar1 == '\0') {
                (*(code *)(*ppppppiVar14)[uVar10 * 0xd + 0xc])
                          (ppppppiVar19,ppppppiVar6,(*ppppppiVar14)[uVar10 * 0xd + 0xb],1);
                *(undefined1 *)((int)ppppppiVar16 + 10) = 1;
                uVar18 = (uint)*(byte *)(ppppppiVar14 + 1);
                uVar10 = uVar10 + 1;
                if (uVar18 <= (uVar10 & 0xff)) {
                  ppppppiVar19 = *pppppppiVar17;
                  ppppppiVar6 = pppppppiVar2[-0x23];
                  goto LAB_0c97fb6c;
                }
                ppppppiVar20 = pppppppiVar2[3];
                ppppppiVar19 = *pppppppiVar17;
                ppppppiVar6 = pppppppiVar2[-0x23];
                ppppppiVar16 = ppppppiVar20 + uVar10 * 4;
                cVar1 = *(char *)((int)ppppppiVar16 + 10);
              }
              uVar10 = uVar10 + 1;
            } while ((uVar10 & 0xff) < uVar18);
          }
LAB_0c97fb6c:
          uVar25 = CONCAT44(ppppppiVar6,ppppppiVar19);
        }
        FUN_0c130d20(6,0x2cca921c,0x2cca920c,0x2cdb93f0,uVar25);
        ppppppiVar19 = *pppppppiVar2;
        *pppppppiVar2[1] = (int *****)ppppppiVar19;
        ppppppiVar19[1] = (int *****)pppppppiVar2[1];
        *pppppppiVar2 = (int ******)0x0;
        pppppppiVar2[1] = (int ******)0x0;
        FUN_0c2239dc(pppppppiVar2 + -0x22);
        FUN_0c21b874(pppppppiVar2 + -0x22,&UNK_0ca3e721);
        pppppppiVar17 = (int *******)pppppppiVar3[1];
        pppppppiVar2 = pppppppiVar3;
      } while (&pppppppiStack_c8 != (int ********)pppppppiVar3);
    }
  }
  uRam2013dbce = 0;
  if (pppppppiRam2013dbdc == (int *******)0x2013dbd8) {
    FUN_0c130d20(6,0x2cca96c4,0x2cca920c,0x2cdb9408);
    return;
  }
  uStack_b8 = uStack_b8 & 0xffffffffffffff00;
  iStack_8c = 0;
  uStack_60._0_4_ = 0;
  uStack_60._4_4_ = 0;
  piVar4 = (int *)FUN_0c97f0b0(&uStack_60,&iStack_8c,&uStack_b8);
  if ((int ******)piVar4[1] == ppppppiRam200eb42c && (int ******)*piVar4 == ppppppiRam200eb428) {
    if ((char)piVar4[0x2e] == '\0') {
      return;
    }
  }
  else {
    uRam2013dbd0 = 0;
    uRam2013dbd4 = 0;
    ppppppiRam200eb428 = (int ******)0x5;
    ppppppiRam200eb42c = (int ******)0x0;
    if ((char)piVar4[0x2e] == '\0') goto LAB_0c97fa32;
  }
  uRam2013dbd4 = 0;
  uRam2013dbd0 = 0;
  ppppppiRam200eb42c = (int ******)0x0;
  ppppppiRam200eb428 = (int ******)0x5;
  *(longlong *)(piVar4 + 0x2a) = lVar23 + CONCAT44(uStack_60._4_4_,(undefined4)uStack_60);
LAB_0c97fa32:
  FUN_0c97f4b0();
  return;
}


