//  @ 0xc1eea28  (thumb)

int FUN_0c1eea28(undefined4 *param_1,uint *param_2,int param_3,byte *param_4,uint param_5,
                int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 uVar15;
  int *piVar16;
  byte *pbVar17;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  uint uVar22;
  uint uVar23;
  undefined8 uVar24;
  uint uStack_98;
  byte *pbStack_90;
  uint uStack_8c;
  uint uStack_88;
  byte *pbStack_84;
  uint uStack_80;
  uint uStack_7c;
  uint uStack_78;
  uint uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  byte *pbVar18;
  
  if ((code *)param_6[3] != (code *)0x0) {
    iVar1 = (*(code *)param_6[3])(param_1,param_2,param_4,param_5,param_6);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_6[2] != 0) {
      if ((uint)param_6[2] < *param_2) {
        return 0x6d;
      }
      return 0x6e;
    }
    return 0x6e;
  }
  uStack_8c = *param_2;
  pbStack_90 = (byte *)*param_1;
  uStack_88 = uStack_8c;
  if (param_3 != 0) {
    FUN_0c1e8a94(&pbStack_90,uStack_8c + param_3);
    uStack_8c = *param_2;
  }
  if (param_5 < 2) {
    iVar1 = 0x35;
  }
  else {
    uVar12 = (uint)*param_4;
    if (((uint)param_4[1] + uVar12 * 0x100) * -0x42108421 < 0x8421085) {
      if (((uVar12 & 0xf) == 8) && (uVar12 < 0x80)) {
        if ((int)((uint)param_4[1] << 0x1a) < 0) {
          iVar1 = 0x1a;
        }
        else {
          uVar12 = param_5 - 2;
          if ((code *)param_6[4] == (code *)0x0) {
            uStack_7c = uVar12 * 8;
            if ((uVar12 != 0) && ((uStack_7c / uVar12 != 8 || (0xffffffbf < uStack_7c)))) {
              iVar1 = 0x69;
              goto LAB_0c1eeb0a;
            }
            uStack_78 = 0;
            uStack_74 = 0;
            pbStack_84 = param_4 + 2;
            uStack_80 = uVar12;
            do {
              iVar1 = func_0x0c434cd0(&pbStack_84);
              if (iVar1 == 0) {
LAB_0c1eeb42:
                iVar1 = 0x34;
                goto LAB_0c1eeb0a;
              }
              iVar2 = FUN_0c1e6c90(&pbStack_84,1);
              iVar1 = FUN_0c1e6c90(&pbStack_84,2);
              uVar12 = uStack_80;
              if (iVar1 == 3) {
                iVar1 = 0x14;
                goto LAB_0c1eeb0a;
              }
              if (iVar1 == 0) {
                uVar9 = uStack_78 + 7 >> 3;
                uVar11 = uVar9 + 4;
                if (uStack_80 <= uVar11) goto LAB_0c1eeb42;
                iVar1 = (uint)pbStack_84[uVar9] + (uint)pbStack_84[uVar9 + 1] * 0x100;
                if ((param_6[1] == 0) &&
                   ((uint)pbStack_84[uVar9 + 2] + (uint)pbStack_84[uVar9 + 3] * 0x100 + iVar1 !=
                    0xffff)) {
                  iVar1 = 0x15;
                  goto LAB_0c1eeb0a;
                }
                iVar3 = FUN_0c1e8a94(&pbStack_90,uStack_8c + iVar1);
                if (iVar3 == 0) {
                  iVar1 = 0x53;
                  goto LAB_0c1eeb0a;
                }
                if (uVar12 < uVar11 + iVar1) {
                  iVar1 = 0x17;
                  goto LAB_0c1eeb0a;
                }
                func_0x0c1ba740(pbStack_90 + (uStack_8c - iVar1),pbStack_84 + uVar11,iVar1);
                uStack_78 = (uVar11 + iVar1) * 8;
              }
              else {
                uVar12 = param_6[2];
                uStack_70 = 0;
                uStack_6c = 0;
                uStack_60 = 0;
                uStack_5c = 0;
                uStack_58 = 0;
                uStack_54 = 0;
                uStack_48 = 0;
                uStack_44 = 0;
                if (iVar1 == 1) {
                  iVar3 = FUN_0c1e8a76(0x480);
                  if (iVar3 != 0) {
                    puVar13 = (undefined4 *)(iVar3 + -4);
                    do {
                      puVar13 = puVar13 + 1;
                      *puVar13 = 8;
                    } while (puVar13 != (undefined4 *)(iVar3 + 0x23c));
                    puVar10 = (undefined4 *)(iVar3 + 0x3fc);
                    do {
                      puVar13 = puVar13 + 1;
                      *puVar13 = 9;
                    } while (puVar10 != puVar13);
                    puVar13 = (undefined4 *)(iVar3 + 0x45c);
                    do {
                      puVar10 = puVar10 + 1;
                      *puVar10 = 7;
                    } while (puVar13 != puVar10);
                    do {
                      puVar13 = puVar13 + 1;
                      *puVar13 = 8;
                    } while (puVar13 != (undefined4 *)(iVar3 + 0x47c));
                    iVar1 = FUN_0c1e8e4a(&uStack_70,iVar3,0x120,0xf);
                    FUN_0c1e8abc(iVar3);
                    if (iVar1 != 0) goto LAB_0c1eec16;
                    iVar3 = FUN_0c1e8a76(0x80);
                    if (iVar3 != 0) {
                      puVar13 = (undefined4 *)(iVar3 + -4);
                      do {
                        puVar13 = puVar13 + 1;
                        *puVar13 = 5;
                      } while (puVar13 != (undefined4 *)(iVar3 + 0x7c));
                      iVar1 = FUN_0c1e8e4a(&uStack_58,iVar3,0x20,0xf);
                      FUN_0c1e8abc(iVar3);
                      goto LAB_0c1eecb8;
                    }
                  }
LAB_0c1eec12:
                  iVar1 = 0x53;
                }
                else {
                  uVar11 = uStack_78 >> 3;
                  uVar9 = uVar11 + 1;
                  if (uVar11 + 2 < uStack_80) {
                    uStack_74 = ((uint)pbStack_84[uVar11 + 2] << 0x10 | (uint)pbStack_84[uVar9] << 8
                                | (uint)pbStack_84[uVar11]) >> (uStack_78 & 7);
LAB_0c1eed4e:
                    iVar3 = FUN_0c1e6c90(&pbStack_84,5);
                    iVar6 = FUN_0c1e6c90(&pbStack_84);
                    uVar24 = FUN_0c1e6c90(&pbStack_84,4);
                    iVar1 = (int)uVar24 + (int)((ulonglong)uVar24 >> 0x20);
                    iVar8 = FUN_0c1e8a76(0x4c);
                    if (iVar8 == 0) {
                      iVar1 = 0x53;
                    }
                    else {
                      uVar9 = iVar1 * 3;
                      uStack_40 = 0;
                      uStack_3c = 0;
                      uStack_30 = 0;
                      uStack_2c = 0;
                      if ((CARRY4(uStack_78,uVar9)) || (uStack_7c < uStack_78 + uVar9)) {
                        iVar5 = 0;
                        iVar4 = iVar5;
LAB_0c1eeff2:
                        iVar1 = 0x32;
                      }
                      else {
                        piVar16 = (int *)0x2c6372c8;
                        for (iVar4 = 0; iVar1 != iVar4; iVar4 = iVar4 + 1) {
                          func_0x0c434cd0(&pbStack_84);
                          iVar5 = *piVar16;
                          uVar15 = FUN_0c1e6c90(&pbStack_84,3);
                          *(undefined4 *)(iVar8 + iVar5 * 4) = uVar15;
                          piVar16 = piVar16 + 1;
                        }
                        for (; iVar4 != 0x13; iVar4 = iVar4 + 1) {
                          *(undefined4 *)(iVar8 + *(int *)(iVar4 * 4 + 0x2c6372c8) * 4) = 0;
                        }
                        iVar1 = FUN_0c1e8e4a(&uStack_40,iVar8,0x13,7);
                        if (iVar1 == 0) {
                          iVar4 = FUN_0c1e8a76(0x480);
                          iVar5 = FUN_0c1e8a76(0x80);
                          if ((iVar4 != 0) && (iVar5 != 0)) {
                            uVar11 = iVar3 + 0x101;
                            func_0x0c4349c0(iVar4,0,0x480);
                            func_0x0c4349c0(iVar5,0,0x80);
                            iVar14 = iVar3 * -4 + iVar5 + -0x404;
                            uVar9 = iVar6 + 1 + uVar11;
                            uStack_98 = 0;
                            do {
                              if (uVar9 <= uStack_98) {
                                if (iVar1 == 0) {
                                  if (*(int *)(iVar4 + 0x400) == 0) {
                                    iVar1 = 0x40;
                                  }
                                  else {
                                    iVar1 = FUN_0c1e8e4a(&uStack_70,iVar4,0x120,0xf);
                                    if (iVar1 == 0) {
                                      iVar1 = FUN_0c1e8e4a(&uStack_58,iVar5,0x20,0xf);
                                    }
                                  }
                                }
                                goto LAB_0c1eee56;
                              }
                              func_0x0c474170(&pbStack_84,0x16);
                              uVar24 = FUN_0c1e6cae(&pbStack_84,&uStack_40);
                              iVar6 = (int)((ulonglong)uVar24 >> 0x20);
                              uVar20 = (uint)uVar24;
                              if (uVar20 < 0x10) {
                                if (uVar11 <= uStack_98) {
                                  iVar6 = uStack_98 - uVar11;
                                }
                                uVar19 = uStack_98 + 1;
                                if (uStack_98 < uVar11) {
                                  *(uint *)(iVar4 + uStack_98 * 4) = uVar20;
                                }
                                else {
                                  *(uint *)(iVar5 + iVar6 * 4) = uVar20;
                                }
                              }
                              else if (uVar20 == 0x10) {
                                if (uStack_98 == 0) {
                                  iVar1 = 0x36;
                                  goto LAB_0c1eee56;
                                }
                                iVar6 = FUN_0c1e6c90(&pbStack_84,2);
                                if (uStack_98 < iVar3 + 0x102U) {
                                  uVar15 = *(undefined4 *)(iVar4 + (uStack_98 + 0x3fffffff) * 4);
                                }
                                else {
                                  uVar15 = *(undefined4 *)
                                            (iVar5 + ((0x3fffffff - uVar11) + uStack_98) * 4);
                                }
                                uVar19 = uStack_98 + 3 + iVar6;
                                for (; uVar19 != uStack_98; uStack_98 = uStack_98 + 1) {
                                  if (uVar9 == uStack_98) {
                                    iVar1 = 0xd;
                                    uVar19 = uVar9;
                                    break;
                                  }
                                  if (uStack_98 < uVar11) {
                                    *(undefined4 *)(iVar4 + uStack_98 * 4) = uVar15;
                                  }
                                  else {
                                    *(undefined4 *)(iVar14 + uStack_98 * 4) = uVar15;
                                  }
                                }
                              }
                              else if (uVar20 == 0x11) {
                                uVar24 = FUN_0c1e6c90(&pbStack_84,3);
                                iVar6 = (int)((ulonglong)uVar24 >> 0x20) + uStack_98;
                                for (; uVar19 = uStack_98, uStack_98 != (int)uVar24 + iVar6;
                                    uStack_98 = uStack_98 + 1) {
                                  if (uVar9 == uStack_98) {
                                    iVar1 = 0xe;
                                    uVar19 = uVar9;
                                    break;
                                  }
                                  if (uStack_98 < uVar11) {
                                    *(undefined4 *)(iVar4 + uStack_98 * 4) = 0;
                                  }
                                  else {
                                    *(undefined4 *)(iVar14 + uStack_98 * 4) = 0;
                                  }
                                }
                              }
                              else {
                                if (uVar20 != 0x12) {
                                  iVar1 = 0x10;
                                  goto LAB_0c1eee56;
                                }
                                iVar6 = FUN_0c1e6c90(&pbStack_84,7);
                                iVar7 = uStack_98 + 0xb;
                                for (; uVar19 = uStack_98, uStack_98 != iVar6 + iVar7;
                                    uStack_98 = uStack_98 + 1) {
                                  if (uVar9 == uStack_98) {
                                    iVar1 = 0xf;
                                    uVar19 = uVar9;
                                    break;
                                  }
                                  if (uStack_98 < uVar11) {
                                    *(undefined4 *)(iVar4 + uStack_98 * 4) = 0;
                                  }
                                  else {
                                    *(undefined4 *)(iVar14 + uStack_98 * 4) = 0;
                                  }
                                }
                              }
                              uStack_98 = uVar19;
                            } while (uStack_78 <= uStack_7c);
                            goto LAB_0c1eeff2;
                          }
                          iVar1 = 0x53;
                        }
                        else {
                          iVar5 = 0;
                          iVar4 = 0;
                        }
                      }
LAB_0c1eee56:
                      FUN_0c1e8abc(iVar8);
                      FUN_0c1e8abc(iVar4);
                      FUN_0c1e8abc(iVar5);
                      FUN_0c1e8e2a(&uStack_40);
                    }
                  }
                  else {
                    uStack_74 = 0;
                    if (uVar11 < uStack_80) {
                      uStack_74 = (uint)pbStack_84[uVar11];
                    }
                    if (uVar9 < uStack_80) {
                      uStack_74 = uStack_74 | (uint)pbStack_84[uVar9] << 8;
                    }
                    uStack_74 = uStack_74 >> (uStack_78 & 7);
                    if (uStack_78 + 0xe <= uStack_7c) goto LAB_0c1eed4e;
                    iVar1 = 0x31;
                  }
LAB_0c1eecb8:
                  if (iVar1 == 0) {
                    do {
                      func_0x0c474170(&pbStack_84,0x14);
                      uVar9 = FUN_0c1e6cae(&pbStack_84,&uStack_70);
                      if (uVar9 < 0x100) {
                        iVar1 = FUN_0c1e8a94(&pbStack_90,uStack_8c + 1);
                        if (iVar1 == 0) goto LAB_0c1eec12;
                        pbStack_90[uStack_8c - 1] = (byte)uVar9;
                      }
                      else {
                        uVar11 = uVar9 - 0x101;
                        if (0x1c < uVar11) {
                          iVar1 = uVar9 - 0x100;
                          if (iVar1 != 0) {
                            iVar1 = 1;
                          }
                          iVar1 = iVar1 << 4;
                          goto LAB_0c1eec16;
                        }
                        uVar9 = *(uint *)(uVar11 * 4 + 0x2c6890ac);
                        if (*(int *)(uVar11 * 4 + 0x2c689120) != 0) {
                          iVar1 = FUN_0c1e6c90(&pbStack_84);
                          uVar9 = uVar9 + iVar1;
                        }
                        uVar23 = uStack_78 >> 3;
                        uVar22 = uVar23 + 1;
                        uVar19 = uVar23 + 2;
                        uVar11 = uVar23 + 3;
                        uVar20 = uStack_78 & 7;
                        if (uVar23 + 4 < uStack_80) {
                          uStack_74 = ((uint)pbStack_84[uVar23 + 4] << 0x18) << (8 - uVar20 & 0xff)
                                      | ((uint)pbStack_84[uVar19] << 0x10 |
                                         (uint)pbStack_84[uVar22] << 8 | (uint)pbStack_84[uVar23] |
                                        (uint)pbStack_84[uVar11] << 0x18) >> uVar20;
                        }
                        else {
                          uStack_74 = 0;
                          if (uVar23 < uStack_80) {
                            uStack_74 = (uint)pbStack_84[uVar23];
                          }
                          if (uVar22 < uStack_80) {
                            uStack_74 = uStack_74 | (uint)pbStack_84[uVar22] << 8;
                          }
                          if (uVar19 < uStack_80) {
                            uStack_74 = uStack_74 | (uint)pbStack_84[uVar19] << 0x10;
                          }
                          if (uVar11 < uStack_80) {
                            uStack_74 = uStack_74 | (uint)pbStack_84[uVar11] << 0x18;
                          }
                          uStack_74 = uStack_74 >> uVar20;
                        }
                        uVar11 = FUN_0c1e6cae(&pbStack_84,&uStack_58);
                        if (0x1d < uVar11) {
                          if (uVar11 < 0x20) {
                            iVar1 = 0x12;
                          }
                          else {
                            iVar1 = 0x10;
                          }
                          goto LAB_0c1eec16;
                        }
                        uVar20 = *(uint *)(uVar11 * 4 + 0x2c63738c);
                        if (*(int *)(uVar11 * 4 + 0x2c637314) != 0) {
                          iVar1 = FUN_0c1e6c90(&pbStack_84);
                          uVar20 = uVar20 + iVar1;
                        }
                        uVar11 = uStack_8c;
                        if (uStack_8c < uVar20) {
                          iVar1 = 0x34;
                          goto LAB_0c1eec16;
                        }
                        iVar3 = uStack_8c - uVar20;
                        iVar1 = FUN_0c1e8a94(&pbStack_90,uStack_8c + uVar9);
                        if (iVar1 == 0) goto LAB_0c1eec12;
                        if (uVar20 < uVar9) {
                          func_0x0c1ba740(pbStack_90 + uVar11,pbStack_90 + iVar3,uVar20);
                          iVar1 = 0;
                          while( true ) {
                            iVar6 = uVar11 + uVar20 + iVar1;
                            iVar8 = iVar3 + iVar1;
                            if (uVar9 - uVar20 == iVar1) break;
                            iVar1 = iVar1 + 1;
                            pbStack_90[iVar6] = pbStack_90[iVar8];
                          }
                        }
                        else {
                          func_0x0c1ba740(pbStack_90 + uVar11,pbStack_90 + iVar3,uVar9);
                        }
                      }
                      if (uStack_7c < uStack_78) {
                        iVar1 = 0x33;
                        goto LAB_0c1eec16;
                      }
                    } while ((uVar12 == 0) || (uStack_8c <= uVar12));
                    iVar1 = 0x6d;
                  }
                }
LAB_0c1eec16:
                FUN_0c1e8e2a(&uStack_70);
                FUN_0c1e8e2a(&uStack_58);
                if (iVar1 != 0) goto LAB_0c1eeb0a;
              }
              if ((param_6[2] != 0) && ((uint)param_6[2] < uStack_8c)) {
                iVar1 = 0x6d;
                goto LAB_0c1eeb0a;
              }
            } while (iVar2 == 0);
          }
          else {
            iVar1 = (*(code *)param_6[4])(&pbStack_90,&uStack_8c,param_4 + 2,uVar12,param_6);
            uStack_88 = uStack_8c;
            if (iVar1 != 0) {
              if (param_6[2] == 0) {
                iVar1 = 0x6e;
              }
              else if ((uint)param_6[2] < uStack_8c) {
                iVar1 = 0x6d;
              }
              else {
                iVar1 = 0x6e;
              }
              goto LAB_0c1eeb0a;
            }
          }
          uVar12 = uStack_8c;
          pbVar17 = pbStack_90;
          if (*param_6 == 0) {
            uVar11 = 1;
            uVar24 = FUN_0c1e828c(param_4 + (param_5 - 4));
            uVar9 = (uint)((ulonglong)uVar24 >> 0x20);
            while (uVar12 != 0) {
              uVar20 = uVar12;
              if (0x15af < uVar12) {
                uVar20 = 0x15b0;
              }
              uVar12 = uVar12 - uVar20;
              pbVar21 = pbVar17 + uVar20;
              pbVar18 = pbVar17;
              do {
                pbVar17 = pbVar18 + 1;
                uVar11 = uVar11 + *pbVar18;
                uVar9 = uVar9 + uVar11;
                pbVar18 = pbVar17;
              } while (pbVar21 != pbVar17);
              uVar11 = uVar11 % 0xfff1;
              uVar9 = uVar9 % 0xfff1;
            }
            iVar1 = 0;
            if ((uint)uVar24 != (uVar11 | uVar9 << 0x10)) {
              iVar1 = 0x3a;
            }
          }
          else {
            iVar1 = 0;
          }
        }
      }
      else {
        iVar1 = 0x19;
      }
    }
    else {
      iVar1 = 0x18;
    }
  }
LAB_0c1eeb0a:
  *param_1 = pbStack_90;
  *param_2 = uStack_8c;
  return iVar1;
}


