// FUN_0c281d98 @ 0xc281d98  (thumb)

undefined4
FUN_0c281d98(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            uint *param_7,int param_8,uint *param_9,uint *param_10)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  uint *puVar12;
  char cVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  char cVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint *puStack_104;
  uint uStack_100;
  uint uStack_fc;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  int aiStack_e4 [15];
  uint auStack_a8 [33];
  
  auStack_a8[0] = 0;
  auStack_a8[1] = 0;
  auStack_a8[2] = 0;
  auStack_a8[3] = 0;
  auStack_a8[4] = 0;
  auStack_a8[5] = 0;
  auStack_a8[6] = 0;
  auStack_a8[7] = 0;
  auStack_a8[8] = 0;
  auStack_a8[9] = 0;
  auStack_a8[10] = 0;
  auStack_a8[0xb] = 0;
  auStack_a8[0xc] = 0;
  auStack_a8[0xd] = 0;
  auStack_a8[0xe] = 0;
  auStack_a8[0xf] = 0;
  piVar1 = param_1;
  do {
    piVar10 = piVar1 + 1;
    auStack_a8[*piVar1] = auStack_a8[*piVar1] + 1;
    piVar1 = piVar10;
  } while (piVar10 != param_1 + param_2);
  if (auStack_a8[0] == param_2) {
    *param_6 = 0;
    *param_7 = 0;
    return 0;
  }
  if (auStack_a8[1] == 0) {
    if (auStack_a8[2] != 0) {
      uStack_ec = 2;
      goto LAB_0c282210;
    }
    if (auStack_a8[3] != 0) {
      uStack_ec = 3;
      goto LAB_0c282210;
    }
    if (auStack_a8[4] != 0) {
      uStack_ec = 4;
      goto LAB_0c282210;
    }
    if (auStack_a8[5] != 0) {
      uStack_ec = 5;
      goto LAB_0c282210;
    }
    if (auStack_a8[6] != 0) {
      uStack_ec = 6;
      goto LAB_0c282210;
    }
    if (auStack_a8[7] != 0) {
      uStack_ec = 7;
      goto LAB_0c282210;
    }
    if (auStack_a8[8] != 0) {
      uStack_ec = 8;
      goto LAB_0c282210;
    }
    if (auStack_a8[9] != 0) {
      uStack_ec = 9;
      goto LAB_0c282210;
    }
    if (auStack_a8[10] != 0) {
      uStack_ec = 10;
      goto LAB_0c282210;
    }
    if (auStack_a8[0xb] != 0) {
      uStack_ec = 0xb;
      goto LAB_0c282210;
    }
    if (auStack_a8[0xc] != 0) {
      uStack_ec = 0xc;
      goto LAB_0c282210;
    }
    if (auStack_a8[0xd] != 0) {
      uStack_ec = 0xd;
      goto LAB_0c282210;
    }
    if (auStack_a8[0xe] != 0) {
      uStack_ec = 0xe;
      goto LAB_0c282210;
    }
    uStack_ec = 0xf;
    if (auStack_a8[0xf] != 0) goto LAB_0c282210;
    uVar18 = 0x10000;
    uStack_ec = 0x10;
LAB_0c281e9a:
    if (auStack_a8[0xd] != 0) {
      uStack_100 = 0xd;
      auStack_a8[2] = auStack_a8[0xd];
      goto LAB_0c282232;
    }
    if (auStack_a8[0xc] != 0) {
      uStack_100 = 0xc;
      auStack_a8[2] = auStack_a8[0xc];
      goto LAB_0c282232;
    }
    if (auStack_a8[0xb] != 0) {
      uStack_100 = 0xb;
      auStack_a8[2] = auStack_a8[0xb];
      goto LAB_0c282232;
    }
    if (auStack_a8[10] != 0) {
      uStack_100 = 10;
      auStack_a8[2] = auStack_a8[10];
      goto LAB_0c282232;
    }
    if (auStack_a8[9] != 0) {
      uStack_100 = 9;
      auStack_a8[2] = auStack_a8[9];
      goto LAB_0c282232;
    }
    if (auStack_a8[8] != 0) {
      uStack_100 = 8;
      auStack_a8[2] = auStack_a8[8];
      goto LAB_0c282232;
    }
    if (auStack_a8[7] != 0) {
      uStack_100 = 7;
      auStack_a8[2] = auStack_a8[7];
      goto LAB_0c282232;
    }
    if (auStack_a8[6] != 0) {
      uStack_100 = 6;
      auStack_a8[2] = auStack_a8[6];
      goto LAB_0c282232;
    }
    if (auStack_a8[5] != 0) {
      uStack_100 = 5;
      auStack_a8[2] = auStack_a8[5];
      goto LAB_0c282232;
    }
    if (auStack_a8[4] != 0) {
      uStack_100 = 4;
      auStack_a8[2] = auStack_a8[4];
      goto LAB_0c282232;
    }
    if (auStack_a8[3] != 0) {
      uStack_100 = 3;
      auStack_a8[2] = auStack_a8[3];
      goto LAB_0c282232;
    }
    if (auStack_a8[2] != 0) {
      uStack_100 = 2;
      goto LAB_0c282232;
    }
    if (auStack_a8[1] == 0) {
      *param_7 = 0;
      uStack_fc = auStack_a8[1];
      uStack_100 = auStack_a8[1];
      goto LAB_0c281f38;
    }
    iVar14 = uVar18 - auStack_a8[1];
    *param_7 = 1;
    if (iVar14 < 0) goto LAB_0c2821f6;
    auStack_a8[0x11] = auStack_a8[2];
    auStack_a8[1] = uVar18;
    uStack_100 = 1;
    uStack_fc = 1;
LAB_0c281f6e:
    uVar18 = 0;
    piVar1 = param_1;
    do {
      piVar10 = piVar1 + 1;
      iVar4 = *piVar1;
      if (iVar4 != 0) {
        uVar6 = auStack_a8[iVar4 + 0x10];
        param_10[uVar6] = uVar18;
        auStack_a8[iVar4 + 0x10] = uVar6 + 1;
      }
      uVar18 = uVar18 + 1;
      piVar1 = piVar10;
    } while (piVar10 != param_1 + param_2);
    uVar6 = 0;
    uVar18 = -uStack_fc;
    auStack_a8[0x10] = 0;
    aiStack_e4[0] = 0;
    if ((int)uStack_ec <= (int)uStack_100) {
      puVar7 = param_10 + auStack_a8[uStack_100 + 0x10];
      iVar4 = -1;
      uVar16 = 0;
      iVar8 = 0;
      uStack_f4 = 0;
      puStack_104 = auStack_a8 + uStack_ec;
      do {
        uStack_f0 = *puStack_104;
        if (uStack_f0 != 0) {
          uVar5 = 1 << (uStack_ec - 1 & 0xff);
          do {
            uVar19 = uVar18 + uStack_fc;
            if ((int)uVar19 < (int)uStack_ec) {
              uVar15 = uStack_100 - uVar19;
              uVar11 = uStack_ec - uVar19;
              piVar1 = aiStack_e4 + iVar4;
              do {
                uVar18 = uVar19;
                uVar20 = uVar11;
                uVar6 = 1 << (uVar20 & 0xff);
                iVar2 = iVar4 + 1;
                if (uStack_f0 < uVar6) {
                  uVar19 = uStack_fc;
                  if (uVar15 <= uStack_fc) {
                    uVar19 = uVar15;
                  }
                  if (uVar19 <= uVar20) goto LAB_0c282044;
                  uVar9 = uVar20 + 1;
                  if (uVar9 < uVar19) {
                    uVar11 = puStack_104[1];
                    if (uVar11 < (uVar6 - uStack_f0) * 2) {
                      uVar9 = uVar20 + 2;
                      iVar8 = (uVar6 - uStack_f0) * 2 - uVar11;
                      if (uVar9 < uVar19) {
                        if (puStack_104[2] < (uint)(iVar8 * 2)) {
                          uVar9 = uVar20 + 3;
                          iVar8 = iVar8 * 2 - puStack_104[2];
                          if (uVar9 < uVar19) {
                            if (puStack_104[3] < (uint)(iVar8 * 2)) {
                              uVar9 = uVar20 + 4;
                              iVar8 = iVar8 * 2 - puStack_104[3];
                              if (uVar9 < uVar19) {
                                if (puStack_104[4] < (uint)(iVar8 * 2)) {
                                  uVar9 = uVar20 + 5;
                                  iVar8 = iVar8 * 2 - puStack_104[4];
                                  if (uVar9 < uVar19) {
                                    if (puStack_104[5] < (uint)(iVar8 * 2)) {
                                      uVar9 = uVar20 + 6;
                                      iVar8 = iVar8 * 2 - puStack_104[5];
                                      if (uVar9 < uVar19) {
                                        if (puStack_104[6] < (uint)(iVar8 * 2)) {
                                          uVar9 = uVar20 + 7;
                                          iVar8 = iVar8 * 2 - puStack_104[6];
                                          if (uVar9 < uVar19) {
                                            if (puStack_104[7] < (uint)(iVar8 * 2)) {
                                              uVar9 = uVar20 + 8;
                                              iVar8 = iVar8 * 2 - puStack_104[7];
                                              if (uVar9 < uVar19) {
                                                if (puStack_104[8] < (uint)(iVar8 * 2)) {
                                                  uVar9 = uVar20 + 9;
                                                  iVar8 = iVar8 * 2 - puStack_104[8];
                                                  if (uVar9 < uVar19) {
                                                    if (puStack_104[9] < (uint)(iVar8 * 2)) {
                                                      uVar9 = uVar20 + 10;
                                                      iVar8 = iVar8 * 2 - puStack_104[9];
                                                      if (uVar9 < uVar19) {
                                                        if (puStack_104[10] < (uint)(iVar8 * 2)) {
                                                          uVar9 = uVar20 + 0xb;
                                                          iVar8 = iVar8 * 2 - puStack_104[10];
                                                          if (uVar9 < uVar19) {
                                                            if (puStack_104[0xb] < (uint)(iVar8 * 2)
                                                               ) {
                                                              uVar9 = uVar20 + 0xc;
                                                              iVar8 = iVar8 * 2 - puStack_104[0xb];
                                                              if (uVar9 < uVar19) {
                                                                if (puStack_104[0xc] <
                                                                    (uint)(iVar8 * 2)) {
                                                                  uVar9 = uVar20 + 0xd;
                                                                  if (uVar9 < uVar19) {
                                                                    if (puStack_104[0xd] <
                                                                        (iVar8 * 2 -
                                                                        puStack_104[0xc]) * 2) {
                                                                      uVar9 = 0xf;
                                                                    }
                                                                    else {
                                                                      uVar9 = 0xe;
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  uVar6 = 1 << (uVar9 & 0xff);
                  uVar19 = *param_9;
                  uVar11 = uVar19 + uVar6;
                }
                else {
LAB_0c282044:
                  uVar19 = *param_9;
                  uVar11 = uVar19 + uVar6;
                  uVar9 = uVar20;
                }
                if (0x5a0 < uVar11) goto LAB_0c2821f6;
                *param_9 = uVar11;
                iVar8 = param_8 + uVar19 * 8;
                piVar1[1] = iVar8;
                if (iVar2 == 0) {
                  *param_6 = iVar8;
                }
                else {
                  auStack_a8[iVar4 + 0x11] = uVar16;
                  iVar4 = *piVar1;
                  uVar19 = uVar16 >> (uVar18 - uStack_fc & 0xff);
                  *(char *)(iVar4 + uVar19 * 8) = (char)uVar9;
                  uStack_f4 = (iVar8 - iVar4 >> 3) - uVar19;
                  iVar4 = iVar4 + uVar19 * 8;
                  *(char *)(iVar4 + 1) = (char)uStack_fc;
                  *(uint *)(iVar4 + 4) = uStack_f4;
                }
                uVar15 = uVar15 - uStack_fc;
                iVar4 = iVar2;
                uVar11 = uVar20 - uStack_fc;
                piVar1 = piVar1 + 1;
                uVar19 = uVar18 + uStack_fc;
              } while ((int)(uVar18 + uStack_fc) < (int)uStack_ec);
              cVar17 = (char)uStack_ec - (char)uVar18;
            }
            else {
              uVar20 = uStack_ec - uVar18;
              cVar17 = (char)uVar20;
              iVar2 = iVar4;
            }
            if (param_10 < puVar7) {
              puVar12 = param_10 + 1;
              uStack_f4 = *param_10;
              param_10 = puVar12;
              if (uStack_f4 < param_3) {
                if (uStack_f4 == 0x100) {
                  cVar13 = '`';
                }
                else {
                  cVar13 = '\0';
                }
              }
              else {
                iVar4 = uStack_f4 - param_3;
                uStack_f4 = *(uint *)(param_4 + iVar4 * 4);
                cVar13 = (char)*(undefined4 *)(param_5 + iVar4 * 4) + 'P';
              }
            }
            else {
              cVar13 = -0x40;
            }
            uVar19 = uVar16 >> (uVar18 & 0xff);
            if (uVar19 < uVar6) {
              do {
                *(char *)(iVar8 + uVar19 * 8) = cVar13;
                *(char *)(iVar8 + 1 + uVar19 * 8) = cVar17;
                *(uint *)(iVar8 + 4 + uVar19 * 8) = uStack_f4;
                uVar19 = uVar19 + (1 << (uVar20 & 0xff));
              } while (uVar19 < uVar6);
            }
            uVar19 = uVar5 & uVar16;
            uVar11 = uVar5;
            while (uVar19 != 0) {
              uVar16 = uVar16 ^ uVar11;
              uVar11 = uVar11 >> 1;
              uVar19 = uVar16 & uVar11;
            }
            uVar16 = uVar16 ^ uVar11;
            iVar4 = iVar2;
            if (((1 << (uVar18 & 0xff)) - 1U & uVar16) != auStack_a8[iVar2 + 0x10]) {
              iVar4 = iVar2 + -1;
              uVar18 = uVar18 - uStack_fc;
              if (auStack_a8[iVar2 + 0xf] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                iVar4 = iVar2 + -2;
                uVar18 = uVar18 - uStack_fc;
                if (auStack_a8[iVar2 + 0xe] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                  iVar4 = iVar2 + -3;
                  uVar18 = uVar18 - uStack_fc;
                  if (auStack_a8[iVar2 + 0xd] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                    iVar4 = iVar2 + -4;
                    uVar18 = uVar18 - uStack_fc;
                    if (auStack_a8[iVar2 + 0xc] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                      iVar4 = iVar2 + -5;
                      uVar18 = uVar18 - uStack_fc;
                      if (auStack_a8[iVar2 + 0xb] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                        iVar4 = iVar2 + -6;
                        uVar18 = uVar18 - uStack_fc;
                        if (auStack_a8[iVar2 + 10] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                          iVar4 = iVar2 + -7;
                          uVar18 = uVar18 - uStack_fc;
                          if (auStack_a8[iVar2 + 9] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                            iVar4 = iVar2 + -8;
                            uVar18 = uVar18 - uStack_fc;
                            if (auStack_a8[iVar2 + 8] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                              iVar4 = iVar2 + -9;
                              uVar18 = uVar18 - uStack_fc;
                              if (auStack_a8[iVar2 + 7] != ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                                iVar4 = iVar2 + -10;
                                uVar18 = uVar18 - uStack_fc;
                                if (auStack_a8[iVar2 + 6] != ((1 << (uVar18 & 0xff)) - 1U & uVar16))
                                {
                                  iVar4 = iVar2 + -0xb;
                                  uVar18 = uVar18 - uStack_fc;
                                  if (auStack_a8[iVar2 + 5] !=
                                      ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                                    iVar4 = iVar2 + -0xc;
                                    uVar18 = uVar18 - uStack_fc;
                                    if (auStack_a8[iVar2 + 4] !=
                                        ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                                      iVar4 = iVar2 + -0xd;
                                      uVar18 = uVar18 - uStack_fc;
                                      if (auStack_a8[iVar2 + 3] !=
                                          ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                                        iVar4 = iVar2 + -0xe;
                                        uVar18 = uVar18 - uStack_fc;
                                        if (auStack_a8[iVar2 + 2] !=
                                            ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                                          uVar18 = uVar18 - uStack_fc;
                                          iVar4 = iVar2 + -0xf;
                                          if (auStack_a8[iVar2 + 1] !=
                                              ((1 << (uVar18 & 0xff)) - 1U & uVar16)) {
                                            iVar4 = iVar2 + -0x10;
                                            uVar18 = uVar18 - uStack_fc;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            uStack_f0 = uStack_f0 - 1;
          } while (uStack_f0 != 0);
        }
        uStack_ec = uStack_ec + 1;
        puStack_104 = puStack_104 + 1;
      } while (uStack_ec != uStack_100 + 1);
    }
    if ((iVar14 == 0) || (uStack_100 == 1)) {
      return 0;
    }
    uVar3 = 0xfffffffb;
  }
  else {
    uStack_ec = 1;
LAB_0c282210:
    uVar18 = 1 << uStack_ec;
    if (auStack_a8[0xf] == 0) {
      if (auStack_a8[0xe] == 0) goto LAB_0c281e9a;
      uStack_100 = 0xe;
      auStack_a8[2] = auStack_a8[0xe];
    }
    else {
      uStack_100 = 0xf;
      auStack_a8[2] = auStack_a8[0xf];
    }
LAB_0c282232:
    uStack_fc = *param_7;
    if (*param_7 < uStack_ec) {
      uStack_fc = uStack_ec;
    }
    if (uStack_100 <= uStack_fc) {
      uStack_fc = uStack_100;
    }
    *param_7 = uStack_fc;
    auStack_a8[0] = auStack_a8[2];
    if (uStack_ec < uStack_100) {
      if (-1 < (int)(uVar18 - auStack_a8[uStack_ec])) {
        uVar18 = (uVar18 - auStack_a8[uStack_ec]) * 2;
        if (uStack_ec + 1 < uStack_100) {
          if ((int)(uVar18 - auStack_a8[uStack_ec + 1]) < 0) goto LAB_0c2821f6;
          uVar18 = (uVar18 - auStack_a8[uStack_ec + 1]) * 2;
          if (uStack_ec + 2 < uStack_100) {
            if ((int)(uVar18 - auStack_a8[uStack_ec + 2]) < 0) goto LAB_0c2821f6;
            uVar18 = (uVar18 - auStack_a8[uStack_ec + 2]) * 2;
            if (uStack_ec + 3 < uStack_100) {
              if ((int)(uVar18 - auStack_a8[uStack_ec + 3]) < 0) goto LAB_0c2821f6;
              uVar18 = (uVar18 - auStack_a8[uStack_ec + 3]) * 2;
              if (uStack_ec + 4 < uStack_100) {
                if ((int)(uVar18 - auStack_a8[uStack_ec + 4]) < 0) goto LAB_0c2821f6;
                uVar18 = (uVar18 - auStack_a8[uStack_ec + 4]) * 2;
                if (uStack_ec + 5 < uStack_100) {
                  if ((int)(uVar18 - auStack_a8[uStack_ec + 5]) < 0) goto LAB_0c2821f6;
                  uVar18 = (uVar18 - auStack_a8[uStack_ec + 5]) * 2;
                  if (uStack_ec + 6 < uStack_100) {
                    if ((int)(uVar18 - auStack_a8[uStack_ec + 6]) < 0) goto LAB_0c2821f6;
                    uVar18 = (uVar18 - auStack_a8[uStack_ec + 6]) * 2;
                    if (uStack_ec + 7 < uStack_100) {
                      if ((int)(uVar18 - auStack_a8[uStack_ec + 7]) < 0) goto LAB_0c2821f6;
                      uVar18 = (uVar18 - auStack_a8[uStack_ec + 7]) * 2;
                      if (uStack_ec + 8 < uStack_100) {
                        if ((int)(uVar18 - auStack_a8[uStack_ec + 8]) < 0) goto LAB_0c2821f6;
                        uVar18 = (uVar18 - auStack_a8[uStack_ec + 8]) * 2;
                        if (uStack_ec + 9 < uStack_100) {
                          if ((int)(uVar18 - auStack_a8[uStack_ec + 9]) < 0) goto LAB_0c2821f6;
                          uVar18 = (uVar18 - auStack_a8[uStack_ec + 9]) * 2;
                          if (uStack_ec + 10 < uStack_100) {
                            if ((int)(uVar18 - auStack_a8[uStack_ec + 10]) < 0) goto LAB_0c2821f6;
                            uVar18 = (uVar18 - auStack_a8[uStack_ec + 10]) * 2;
                            if (uStack_ec + 0xb < uStack_100) {
                              if ((int)(uVar18 - auStack_a8[uStack_ec + 0xb]) < 0)
                              goto LAB_0c2821f6;
                              uVar18 = (uVar18 - auStack_a8[uStack_ec + 0xb]) * 2;
                              if (uStack_ec + 0xc < uStack_100) {
                                if ((int)(uVar18 - auStack_a8[uStack_ec + 0xc]) < 0)
                                goto LAB_0c2821f6;
                                if (uStack_ec == 1) {
                                  uVar6 = 0xe;
                                }
                                else {
                                  uVar6 = 0xf;
                                }
                                uVar18 = (uVar18 - auStack_a8[uStack_ec + 0xc]) * 2;
                                if (uVar6 < uStack_100) {
                                  if ((int)(uVar18 - auStack_a8[0xe]) < 0) goto LAB_0c2821f6;
                                  uVar18 = (uVar18 - auStack_a8[0xe]) * 2;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_0c281f38;
      }
    }
    else {
LAB_0c281f38:
      iVar14 = uVar18 - auStack_a8[0];
      if (-1 < iVar14) {
        uVar6 = 0;
        auStack_a8[uStack_100] = uVar18;
        iVar4 = uStack_100 - 1;
        puVar7 = auStack_a8;
        auStack_a8[0x11] = 0;
        puVar12 = auStack_a8 + 0x12;
        do {
          puVar7 = puVar7 + 1;
          iVar4 = iVar4 + -1;
          uVar6 = uVar6 + *puVar7;
          *puVar12 = uVar6;
          puVar12 = puVar12 + 1;
        } while (iVar4 != 0);
        goto LAB_0c281f6e;
      }
    }
LAB_0c2821f6:
    uVar3 = 0xfffffffd;
  }
  return uVar3;
}


