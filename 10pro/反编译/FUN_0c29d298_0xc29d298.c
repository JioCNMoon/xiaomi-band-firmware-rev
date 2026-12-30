// FUN_0c29d298 @ 0xc29d298  (thumb)

int FUN_0c29d298(int param_1,uint param_2,short *param_3,int *param_4,uint param_5)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  undefined1 *puVar21;
  char *pcVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  int *piVar27;
  uint uVar28;
  int iVar29;
  uint *puVar30;
  int iVar31;
  int iVar32;
  undefined4 *puVar33;
  ushort *puVar34;
  uint uStack_84;
  char *pcStack_7c;
  int iStack_78;
  int iStack_70;
  int iStack_68;
  int iStack_60;
  int *piStack_5c;
  int iStack_58;
  int *piStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_34;
  uint uStack_30;
  uint auStack_2c [2];
  
  piVar11 = *(int **)(param_1 + 0x68);
  iVar12 = piVar11[7];
  puVar30 = *(uint **)(param_1 + 0x2e0);
  auStack_2c[0] = 0;
  if ((*(char *)(param_1 + 0x2dd) == '\0') || (puVar30 == (uint *)0x0)) {
    return 6;
  }
  if (param_5 != 0) {
    iVar23 = 0;
    do {
      *(int *)((int)param_4 + iVar23) = *(int *)(*(int *)(param_3 + 2) + iVar23) << 6;
      *(int *)((int)param_4 + iVar23 + 4) = *(int *)(*(int *)(param_3 + 2) + iVar23 + 4) << 6;
      iVar23 = iVar23 + 8;
    } while (param_5 * 8 - iVar23 != 0);
  }
  if ((puVar30[0x11] <= param_2) ||
     (iVar23 = param_2 * 4 + 4,
     *(int *)(puVar30[0x12] + param_2 * 4) == *(int *)(puVar30[0x12] + iVar23))) {
    return 0;
  }
  iVar3 = FUN_0c280dfc(iVar12,8,0,param_5,0,&iStack_34);
  iStack_4c = iStack_34;
  if (iStack_34 != 0) {
    iStack_50 = 0;
    iStack_4c = 0;
    goto LAB_0c29d338;
  }
  iStack_50 = FUN_0c280dfc(iVar12,8,0,param_5,0,&iStack_34);
  if (iStack_34 != 0) {
    goto LAB_0c29d338;
  }
  iStack_4c = FUN_0c280dfc(iVar12,1,0,param_5,0,&iStack_34);
  if (iStack_34 != 0) goto LAB_0c29d338;
  iVar26 = *(int *)(puVar30[0x12] + param_2 * 4);
  iVar23 = *(int *)(puVar30[0x12] + iVar23);
  iStack_34 = FUN_0c280844(piVar11,iVar26);
  if (iStack_34 != 0) goto LAB_0c29d338;
  uVar28 = iVar23 - iVar26;
  iVar23 = FUN_0c280a1c(piVar11,uVar28);
  iStack_34 = iVar23;
  if (iVar23 != 0) goto LAB_0c29d338;
  iVar13 = piVar11[8];
  iVar29 = *piVar11;
  iVar26 = FUN_0c280dfc(iVar12,4,0,*puVar30,0,&iStack_34);
  iStack_58 = iStack_34;
  iStack_60 = iStack_34;
  if (iStack_34 == 0) {
    iStack_70 = FUN_0c280dfc(iVar12,4,0,*puVar30,0,&iStack_34);
    if (iStack_34 != 0) goto LAB_0c29d448;
    iStack_60 = FUN_0c280dfc(iVar12,4,0,*puVar30,0,&iStack_34);
    if (iStack_34 != 0) {
LAB_0c29d442:
      iStack_58 = 0;
      goto LAB_0c29d448;
    }
    uVar4 = FUN_0c280b14(piVar11);
    uVar5 = FUN_0c280b14(piVar11);
    if ((uVar28 < uVar5) || (uVar19 = uVar4 & 0xfff, uVar28 < uVar19 << 2)) {
      iStack_34 = 8;
      goto LAB_0c29d442;
    }
    uVar5 = (iVar13 - iVar29) + uVar5;
    if ((int)(uVar4 << 0x10) < 0) {
      iVar13 = *piVar11;
      iVar23 = piVar11[8];
      iVar29 = piVar11[9];
      if (uVar5 < (uint)(iVar29 - iVar13)) {
        iVar29 = iVar13 + uVar5;
      }
      piVar11[8] = iVar29;
      iStack_58 = FUN_0c29bfa4(piVar11,puVar30[0x13],auStack_2c);
      iVar20 = *piVar11;
      iVar24 = piVar11[8];
      iVar29 = piVar11[9];
      if ((uint)(iVar23 - iVar13) < (uint)(iVar29 - iVar20)) {
        iVar29 = iVar20 + (iVar23 - iVar13);
      }
      piVar11[8] = iVar29;
      piStack_54 = (int *)FUN_0c280dfc(iVar12,4,0,param_5,0,&iStack_34);
      if (iStack_34 == 0) {
        uVar5 = iVar24 - iVar20;
        goto LAB_0c29d4e2;
      }
      piStack_5c = (int *)0x0;
    }
    else {
      piStack_54 = (int *)FUN_0c280dfc(iVar12,4,0,param_5,0,&iStack_34);
      if (iStack_34 != 0) {
        FUN_0c2812cc(iVar12,piStack_54);
        FUN_0c2812cc(iVar12,0);
        goto LAB_0c29d442;
      }
      iStack_58 = iStack_34;
LAB_0c29d4e2:
      piStack_5c = (int *)FUN_0c280dfc(iVar12,4,0,param_5,0,&iStack_34);
      if (iStack_34 == 0) {
        if (param_5 != 0) {
          iVar23 = 0;
          do {
            *(int *)(iVar3 + iVar23) = *(int *)(*(int *)(param_3 + 2) + iVar23) << 0x10;
            *(int *)(iVar3 + 4 + iVar23) = *(int *)(*(int *)(param_3 + 2) + iVar23 + 4) << 0x10;
            iVar23 = iVar23 + 8;
          } while (param_5 * 8 - iVar23 != 0);
        }
        if (uVar19 != 0) {
          uVar28 = param_5 - 4;
          iStack_68 = 0;
          uStack_84 = 0;
          do {
            iVar23 = FUN_0c280b14(piVar11);
            uVar4 = FUN_0c280b14(piVar11);
            if ((uVar4 & 0x8000) == 0) {
              if (puVar30[0xf] <= (uVar4 & 0xfff)) {
                iStack_34 = 8;
                goto LAB_0c29d87a;
              }
              func_0x0c4c8db0(iVar26,*puVar30 * 4 * (uVar4 & 0xfff) + puVar30[0x10]);
            }
            else if (*puVar30 != 0) {
              piVar18 = (int *)(iVar26 + -4);
              uVar25 = 0;
              do {
                sVar2 = FUN_0c280b14(piVar11);
                piVar18 = piVar18 + 1;
                *piVar18 = (int)sVar2 << 2;
                uVar25 = uVar25 + 1;
              } while (uVar25 < *puVar30);
            }
            if (((uVar4 & 0x4000) != 0) && (*puVar30 != 0)) {
              piVar18 = (int *)(iStack_70 + -4);
              uVar25 = 0;
              do {
                sVar2 = FUN_0c280b14(piVar11);
                piVar18 = piVar18 + 1;
                *piVar18 = (int)sVar2 << 2;
                uVar25 = uVar25 + 1;
              } while (uVar25 < *puVar30);
              if (*puVar30 != 0) {
                piVar18 = (int *)(iStack_60 + -4);
                uVar25 = 0;
                do {
                  sVar2 = FUN_0c280b14(piVar11);
                  piVar18 = piVar18 + 1;
                  *piVar18 = (int)sVar2 << 2;
                  uVar25 = uVar25 + 1;
                } while (uVar25 < *puVar30);
              }
            }
            iVar13 = FUN_0c29b810(puVar30,uVar4,iVar26,iStack_70,iStack_60);
            if (iVar13 != 0) {
              iVar29 = piVar11[8];
              iVar24 = piVar11[9];
              iVar20 = *piVar11;
              if (uVar5 < (uint)(iVar24 - iVar20)) {
                iVar24 = iVar20 + uVar5;
              }
              piVar11[8] = iVar24;
              if ((uVar4 & 0x2000) == 0) {
                uStack_30 = auStack_2c[0];
                iVar24 = iStack_58;
              }
              else {
                iVar24 = FUN_0c29bfa4(piVar11,puVar30[0x13],&uStack_30);
                iStack_68 = iVar24;
              }
              uVar4 = uStack_30;
              uVar25 = uStack_30;
              if (uStack_30 == 0) {
                uVar25 = param_5;
              }
              iVar6 = FUN_0c29c0c4(piVar11,puVar30[0x13],uVar25);
              iVar7 = FUN_0c29c0c4(piVar11,puVar30[0x13],uVar25);
              if (((iVar24 != 0) && (iVar7 != 0)) && (iVar6 != 0)) {
                if (iVar24 == -1) {
                  piVar18 = piStack_5c;
                  piVar27 = piStack_54;
                  for (uVar4 = 0; uVar4 != param_5; uVar4 = uVar4 + 1) {
                    iVar24 = *piVar18;
                    lVar1 = (longlong)iVar13 * (longlong)*(int *)(iVar6 + uVar4 * 4);
                    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                    uVar8 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
                    lVar1 = (longlong)iVar13 * (longlong)*(int *)(iVar7 + uVar4 * 4);
                    lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                    uVar25 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
                    if (uVar4 < uVar28) {
                      *piVar27 = *piVar27 + uVar8;
                      *piVar18 = uVar25 + iVar24;
                    }
                    else if (((uVar4 == uVar28) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1d)) ||
                            ((param_5 - 3 == uVar4 && (-1 < *(int *)(param_1 + 0x2e4) << 0x1e)))) {
                      *piVar27 = *piVar27 + uVar8;
                    }
                    else if ((param_5 - 2 == uVar4) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1a)) {
                      *piVar18 = uVar25 + iVar24;
                    }
                    else if ((param_5 - 1 == uVar4) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1b)) {
                      *piVar18 = iVar24 + uVar25;
                    }
                    piVar27 = piVar27 + 1;
                    piVar18 = piVar18 + 1;
                  }
                }
                else {
                  if (param_5 != 0) {
                    uVar25 = 0;
                    puVar21 = (undefined1 *)(iStack_4c + -1);
                    do {
                      puVar21 = puVar21 + 1;
                      *puVar21 = 0;
                      puVar33 = (undefined4 *)(iStack_50 + uVar25 * 8);
                      puVar14 = (undefined4 *)(iVar3 + uVar25 * 8);
                      uVar25 = uVar25 + 1;
                      uVar15 = puVar14[1];
                      *puVar33 = *puVar14;
                      puVar33[1] = uVar15;
                    } while (param_5 != uVar25);
                  }
                  if (uVar4 != 0) {
                    uVar25 = 0;
                    puVar34 = (ushort *)(iVar24 + -2);
                    do {
                      puVar34 = puVar34 + 1;
                      uVar8 = (uint)*puVar34;
                      if (uVar8 < param_5) {
                        *(undefined1 *)(iStack_4c + uVar8) = 1;
                        lVar1 = (longlong)iVar13 * (longlong)*(int *)(iVar6 + uVar25 * 4);
                        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                        *(uint *)(iStack_50 + uVar8 * 8) =
                             *(int *)(iStack_50 + uVar8 * 8) +
                             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                        iVar24 = iStack_50 + uVar8 * 8;
                        lVar1 = (longlong)iVar13 * (longlong)*(int *)(iVar7 + uVar25 * 4);
                        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
                        *(uint *)(iVar24 + 4) =
                             *(int *)(iVar24 + 4) +
                             ((uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000);
                      }
                      uVar25 = uVar25 + 1;
                    } while (uVar4 != uVar25);
                  }
                  iVar13 = (int)*param_3;
                  if (iVar13 != 0) {
                    iVar16 = 0;
                    sVar2 = 0;
                    iVar24 = 0;
                    do {
                      iVar16 = (int)*(short *)(*(int *)(param_3 + 6) + iVar16 * 2);
                      iVar17 = iVar24;
                      if (iVar24 <= iVar16) {
                        pcVar22 = (char *)(iVar24 + -1 + iStack_4c);
                        iVar32 = iVar16 + 1;
                        do {
                          pcVar22 = pcVar22 + 1;
                          if (*pcVar22 != '\0') break;
                          iVar17 = iVar17 + 1;
                        } while (iVar17 != iVar32);
                        if (iVar17 <= iVar16) {
                          iVar10 = iVar17 + 1;
                          if (iVar17 + 1 <= iVar16) {
                            pcStack_7c = (char *)(iStack_4c + iVar17);
                            iVar13 = iVar17;
                            iVar10 = iVar17;
                            do {
                              iVar9 = iVar13 + 1;
                              pcStack_7c = pcStack_7c + 1;
                              iVar31 = iVar10 + 1;
                              if ((*pcStack_7c != '\0') && (iVar13 = iVar31, iVar9 <= iVar10)) {
                                FUN_0c29d1a4();
                              }
                              iVar10 = iVar31;
                            } while (iVar16 != iVar31);
                            iVar10 = iVar32;
                            if (iVar13 != iVar17) {
                              if (iVar13 + 1 <= iVar16) {
                                FUN_0c29d1a4(iVar13 + 1,iVar16,iVar13,iVar17,iVar3,iStack_50);
                              }
                              if ((0 < iVar17) && (iVar24 <= iVar17 + -1)) {
                                FUN_0c29d1a4(iVar24,iVar17 + -1,iVar13,iVar17,iVar3,iStack_50);
                              }
                              iVar13 = (int)*param_3;
                              iVar17 = iVar32;
                              goto LAB_0c29d724;
                            }
                          }
                          iVar13 = iStack_50 + iVar17 * 8;
                          iVar32 = *(int *)(iStack_50 + iVar17 * 8) - *(int *)(iVar3 + iVar17 * 8);
                          iVar9 = *(int *)(iVar13 + 4) - *(int *)(iVar3 + iVar17 * 8 + 4);
                          if (iVar32 != 0 || iVar9 != 0) {
                            piVar18 = (int *)(iStack_50 + iVar24 * 8);
                            for (; iVar24 < iVar17; iVar24 = iVar24 + 1) {
                              *piVar18 = *piVar18 + iVar32;
                              piVar18[1] = piVar18[1] + iVar9;
                              piVar18 = piVar18 + 2;
                            }
                            for (; iStack_50 + iVar16 * 8 != iVar13; iVar13 = iVar13 + 8) {
                              *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + iVar32;
                              *(int *)(iVar13 + 0xc) = *(int *)(iVar13 + 0xc) + iVar9;
                            }
                          }
                          iVar13 = (int)*param_3;
                          iVar17 = iVar10;
                        }
                      }
LAB_0c29d724:
                      sVar2 = sVar2 + 1;
                      iVar16 = (int)sVar2;
                      iVar24 = iVar17;
                    } while (iVar16 < iVar13);
                  }
                  if (param_5 != 0) {
                    if (uVar28 == 0) {
                      uVar4 = 0;
                    }
                    else {
                      uVar25 = uVar28;
                      if (param_5 <= uVar28) {
                        uVar25 = param_5;
                      }
                      uVar4 = 0;
                      piVar27 = piStack_54 + -1;
                      piVar18 = piStack_5c + -1;
                      do {
                        iVar16 = *(int *)(iStack_50 + 4 + uVar4 * 8);
                        iVar32 = *(int *)(iVar3 + 4 + uVar4 * 8);
                        iVar13 = uVar4 * 8;
                        iVar24 = uVar4 * 8;
                        uVar4 = uVar4 + 1;
                        piVar18 = piVar18 + 1;
                        iVar17 = *piVar18;
                        piVar27 = piVar27 + 1;
                        *piVar27 = *piVar27 +
                                   (*(int *)(iStack_50 + iVar13) - *(int *)(iVar3 + iVar24));
                        *piVar18 = iVar17 + (iVar16 - iVar32);
                      } while (uVar4 < uVar25);
                      if (param_5 <= uVar4) goto LAB_0c29d89c;
                    }
                    iStack_78 = iStack_50 + 4;
                    pcStack_7c = (char *)(iVar3 + 4);
                    piVar18 = piStack_5c + uVar4;
                    piVar27 = piStack_54 + uVar4;
                    do {
                      if (((uVar4 == uVar28) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1d)) ||
                         ((param_5 - 3 == uVar4 && (-1 < *(int *)(param_1 + 0x2e4) << 0x1e)))) {
                        *piVar27 = (*(int *)(iStack_50 + uVar4 * 8) - *(int *)(iVar3 + uVar4 * 8)) +
                                   *piVar27;
                      }
                      else if (((param_5 - 2 == uVar4) && (-1 < *(int *)(param_1 + 0x2e4) << 0x1a))
                              || ((param_5 - 1 == uVar4 && (-1 < *(int *)(param_1 + 0x2e4) << 0x1b))
                                 )) {
                        *piVar18 = (*(int *)(iStack_78 + uVar4 * 8) -
                                   *(int *)((int)pcStack_7c + uVar4 * 8)) + *piVar18;
                      }
                      uVar4 = uVar4 + 1;
                      piVar18 = piVar18 + 1;
                      piVar27 = piVar27 + 1;
                    } while (uVar4 < param_5);
                  }
                }
              }
LAB_0c29d89c:
              if (iStack_68 != -1) {
                FUN_0c2812cc(iVar12,iStack_68);
                iStack_68 = 0;
              }
              FUN_0c2812cc(iVar12,iVar6);
              FUN_0c2812cc(iVar12,iVar7);
              iVar13 = piVar11[9];
              if ((uint)(iVar29 - iVar20) < (uint)(iVar13 - *piVar11)) {
                iVar13 = (iVar29 - iVar20) + *piVar11;
              }
              piVar11[8] = iVar13;
            }
            uStack_84 = uStack_84 + 1;
            uVar5 = iVar23 + uVar5;
          } while (uVar19 != uStack_84);
        }
        piVar18 = piStack_54 + -1;
        piVar27 = piStack_5c + -1;
        for (uVar28 = 0; uVar28 != param_5; uVar28 = uVar28 + 1) {
          piVar18 = piVar18 + 1;
          *param_4 = *param_4 + (*piVar18 + 0x200 >> 10);
          piVar27 = piVar27 + 1;
          param_4[1] = param_4[1] + (*piVar27 + 0x200 >> 10);
          *(int *)(*(int *)(param_3 + 2) + uVar28 * 8) =
               *(int *)(*(int *)(param_3 + 2) + uVar28 * 8) + (*piVar18 + 0x8000 >> 0x10);
          iVar23 = *(int *)(param_3 + 2) + uVar28 * 8;
          *(int *)(iVar23 + 4) = *(int *)(iVar23 + 4) + (*piVar27 + 0x8000 >> 0x10);
          param_4 = param_4 + 2;
        }
      }
    }
LAB_0c29d87a:
    FUN_0c2812cc(iVar12,piStack_54);
    FUN_0c2812cc(iVar12,piStack_5c);
    if (iStack_58 != -1) goto LAB_0c29d448;
  }
  else {
    iStack_70 = 0;
    iStack_58 = iVar23;
    iStack_60 = iVar23;
LAB_0c29d448:
    FUN_0c2812cc(iVar12,iStack_58);
  }
  FUN_0c2812cc(iVar12,iVar26);
  FUN_0c2812cc(iVar12,iStack_70);
  FUN_0c2812cc(iVar12,iStack_60);
  FUN_0c280ad4(piVar11);
LAB_0c29d338:
  FUN_0c2812cc(iVar12,iVar3);
  FUN_0c2812cc(iVar12,iStack_50);
  FUN_0c2812cc(iVar12,iStack_4c);
  return iStack_34;
}


