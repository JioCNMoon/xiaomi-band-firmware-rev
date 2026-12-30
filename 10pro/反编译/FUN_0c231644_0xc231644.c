// FUN_0c231644 @ 0xc231644  (thumb)

undefined4
FUN_0c231644(int param_1,int param_2,int param_3,int *param_4,uint *param_5,ushort *param_6)

{
  ushort uVar1;
  ushort *puVar2;
  ushort uVar3;
  ushort *puVar4;
  int iVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 uVar15;
  ushort *puStack_9c;
  ushort *puStack_98;
  uint uStack_88;
  undefined4 uStack_84;
  ushort auStack_80 [2];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ushort auStack_68 [4];
  ushort uStack_60;
  ushort uStack_5e;
  ushort uStack_5c;
  ushort uStack_5a;
  ushort uStack_58;
  ushort uStack_56;
  ushort uStack_54;
  ushort uStack_52;
  ushort uStack_50;
  ushort uStack_4e;
  ushort uStack_4c;
  ushort uStack_4a;
  ushort auStack_48 [5];
  short sStack_3e;
  short sStack_3c;
  short sStack_3a;
  short sStack_38;
  short sStack_36;
  short sStack_34;
  short sStack_32;
  short sStack_30;
  short sStack_2e;
  short sStack_2c;
  short sStack_2a;
  
  func_0x0c4c8980(auStack_68,0,0x20);
  if (param_3 != 0) {
    puVar4 = (ushort *)(param_2 + -2);
    puVar2 = puVar4 + param_3;
    do {
      puVar4 = puVar4 + 1;
      auStack_68[*puVar4] = auStack_68[*puVar4] + 1;
    } while (puVar2 != puVar4);
  }
  uStack_74 = *param_5;
  if (uStack_4a == 0) {
    if (uStack_4c == 0) {
      if (uStack_4e == 0) {
        if (uStack_50 == 0) {
          if (uStack_52 == 0) {
            if (uStack_54 == 0) {
              if (uStack_56 == 0) {
                if (uStack_58 == 0) {
                  if (uStack_5a == 0) {
                    if (uStack_5c == 0) {
                      if (uStack_5e == 0) {
                        if (uStack_60 == 0) {
                          if (auStack_68[3] == 0) {
                            if (auStack_68[2] == 0) {
                              if (auStack_68[1] == 0) {
                                puVar6 = (undefined2 *)*param_4;
                                *param_4 = (int)(puVar6 + 2);
                                puVar6[1] = 0;
                                *puVar6 = 0x140;
                                puVar6 = (undefined2 *)*param_4;
                                uStack_74 = 1;
                                *param_4 = (int)(puVar6 + 2);
                                *puVar6 = 0x140;
                                puVar6[1] = 0;
LAB_0c23173e:
                                *param_5 = uStack_74;
                                return 0;
                              }
                              if (uStack_74 != 0) {
                                uStack_74 = 1;
                              }
                              uStack_7c = 1;
                            }
                            else {
                              if (1 < uStack_74) {
                                uStack_74 = 2;
                              }
                              uStack_7c = 2;
                              uVar12 = 2;
                              if (auStack_68[1] == 0) goto LAB_0c231816;
                            }
                          }
                          else {
                            if (2 < uStack_74) {
                              uStack_74 = 3;
                            }
                            if (auStack_68[1] == 0) {
                              uVar12 = 3;
                              goto LAB_0c231760;
                            }
                            uStack_7c = 3;
                          }
                        }
                        else {
                          if (3 < uStack_74) {
                            uStack_74 = 4;
                          }
                          if (auStack_68[1] == 0) {
                            uVar12 = 4;
                            goto LAB_0c231760;
                          }
                          uStack_7c = 4;
                        }
                      }
                      else {
                        if (4 < uStack_74) {
                          uStack_74 = 5;
                        }
                        if (auStack_68[1] == 0) {
                          uVar12 = 5;
                          goto LAB_0c231760;
                        }
                        uStack_7c = 5;
                      }
                    }
                    else {
                      if (5 < uStack_74) {
                        uStack_74 = 6;
                      }
                      if (auStack_68[1] == 0) {
                        uVar12 = 6;
                        goto LAB_0c231760;
                      }
                      uStack_7c = 6;
                    }
                  }
                  else {
                    if (6 < uStack_74) {
                      uStack_74 = 7;
                    }
                    if (auStack_68[1] == 0) {
                      uVar12 = 7;
                      goto LAB_0c231760;
                    }
                    uStack_7c = 7;
                  }
                }
                else {
                  if (7 < uStack_74) {
                    uStack_74 = 8;
                  }
                  if (auStack_68[1] == 0) {
                    uVar12 = 8;
                    goto LAB_0c231760;
                  }
                  uStack_7c = 8;
                }
              }
              else {
                if (8 < uStack_74) {
                  uStack_74 = 9;
                }
                if (auStack_68[1] == 0) {
                  uVar12 = 9;
                  goto LAB_0c231760;
                }
                uStack_7c = 9;
              }
            }
            else {
              if (9 < uStack_74) {
                uStack_74 = 10;
              }
              if (auStack_68[1] == 0) {
                uVar12 = 10;
                goto LAB_0c231760;
              }
              uStack_7c = 10;
            }
          }
          else {
            if (10 < uStack_74) {
              uStack_74 = 0xb;
            }
            if (auStack_68[1] == 0) {
              uVar12 = 0xb;
              goto LAB_0c231760;
            }
            uStack_7c = 0xb;
          }
        }
        else {
          if (0xb < uStack_74) {
            uStack_74 = 0xc;
          }
          if (auStack_68[1] == 0) {
            uVar12 = 0xc;
            goto LAB_0c231760;
          }
          uStack_7c = 0xc;
        }
      }
      else {
        if (0xc < uStack_74) {
          uStack_74 = 0xd;
        }
        if (auStack_68[1] == 0) {
          uVar12 = 0xd;
          goto LAB_0c231760;
        }
        uStack_7c = 0xd;
      }
    }
    else {
      if (0xd < uStack_74) {
        uStack_74 = 0xe;
      }
      if (auStack_68[1] == 0) {
        uVar12 = 0xe;
        goto LAB_0c231760;
      }
      uStack_7c = 0xe;
    }
LAB_0c231e8c:
    iVar9 = 2 - (uint)auStack_68[1];
    if (iVar9 < 0) {
      return 0xffffffff;
    }
    uVar12 = 1;
  }
  else {
    if (0xe < uStack_74) {
      uStack_74 = 0xf;
    }
    if (auStack_68[1] != 0) {
      uStack_7c = 0xf;
      goto LAB_0c231e8c;
    }
    uVar12 = 0xf;
LAB_0c231760:
    uStack_7c = uVar12;
    if (auStack_68[2] == 0) {
      if (uVar12 != 3) {
        if (auStack_68[3] == 0) {
          if (uVar12 != 4) {
            if (uStack_60 == 0) {
              if (uVar12 != 5) {
                if (uStack_5e == 0) {
                  if (uVar12 != 6) {
                    if (uStack_5c == 0) {
                      if (uVar12 == 7) {
                        uStack_7c = 7;
                      }
                      else if (uStack_5a == 0) {
                        if (uVar12 != 8) {
                          if (uStack_58 == 0) {
                            if (uVar12 != 9) {
                              if (uStack_56 == 0) {
                                if (uVar12 != 10) {
                                  if (uStack_54 == 0) {
                                    if (uVar12 != 0xb) {
                                      if (uStack_52 == 0) {
                                        if (uVar12 == 0xc) {
                                          uStack_7c = 0xc;
                                        }
                                        else if (uStack_50 == 0) {
                                          if (uVar12 != 0xd) {
                                            if (uStack_4e == 0) {
                                              if (uVar12 == 0xf) {
                                                if (uStack_4c != 0) {
                                                  uVar12 = 0xe;
                                                }
                                              }
                                              else {
                                                uVar12 = 0xe;
                                                uStack_7c = uVar12;
                                              }
                                            }
                                            else {
                                              uVar12 = 0xd;
                                            }
                                          }
                                        }
                                        else {
                                          uVar12 = 0xc;
                                        }
                                      }
                                      else {
                                        uVar12 = 0xb;
                                      }
                                    }
                                  }
                                  else {
                                    uVar12 = 10;
                                  }
                                }
                              }
                              else {
                                uVar12 = 9;
                              }
                            }
                          }
                          else {
                            uVar12 = 8;
                          }
                        }
                      }
                      else {
                        uVar12 = 7;
                      }
                    }
                    else {
                      uVar12 = 6;
                    }
                  }
                }
                else {
                  uVar12 = 5;
                }
              }
            }
            else {
              uVar12 = 4;
            }
          }
        }
        else {
          uVar12 = 3;
        }
      }
    }
    else {
      uVar12 = 2;
    }
LAB_0c231816:
    iVar9 = 2;
  }
  iVar9 = iVar9 * 2 - (uint)auStack_68[2];
  if (((((iVar9 < 0) || (iVar9 = iVar9 * 2 - (uint)auStack_68[3], iVar9 < 0)) ||
       (iVar9 = iVar9 * 2 - (uint)uStack_60, iVar9 < 0)) ||
      ((iVar9 = iVar9 * 2 - (uint)uStack_5e, iVar9 < 0 ||
       (iVar9 = iVar9 * 2 - (uint)uStack_5c, iVar9 < 0)))) ||
     ((((iVar9 = iVar9 * 2 - (uint)uStack_5a, iVar9 < 0 ||
        ((iVar9 = iVar9 * 2 - (uint)uStack_58, iVar9 < 0 ||
         (iVar9 = iVar9 * 2 - (uint)uStack_56, iVar9 < 0)))) ||
       (iVar9 = iVar9 * 2 - (uint)uStack_54, iVar9 < 0)) ||
      ((((iVar9 = iVar9 * 2 - (uint)uStack_52, iVar9 < 0 ||
         (iVar9 = iVar9 * 2 - (uint)uStack_50, iVar9 < 0)) ||
        (iVar9 = iVar9 * 2 - (uint)uStack_4e, iVar9 < 0)) ||
       (((iVar9 = iVar9 * 2 - (uint)uStack_4c, iVar9 < 0 ||
         (iVar9 = iVar9 * 2 - (uint)uStack_4a, iVar9 < 0)) ||
        ((iVar9 != 0 && ((param_1 == 0 || (uStack_7c != 1)))))))))))) {
    return 0xffffffff;
  }
  auStack_48[2] = auStack_68[1];
  uVar3 = 0;
  auStack_48[4] = auStack_68[3] + auStack_68[2] + auStack_68[1];
  sStack_3e = uStack_60 + auStack_48[4];
  sStack_3c = uStack_5e + sStack_3e;
  sStack_3a = uStack_5c + sStack_3c;
  sStack_38 = uStack_5a + sStack_3a;
  sStack_36 = sStack_38 + uStack_58;
  auStack_48[3] = auStack_68[2] + auStack_68[1];
  sStack_34 = uStack_56 + sStack_36;
  sStack_32 = uStack_54 + sStack_34;
  sStack_30 = uStack_52 + sStack_32;
  sStack_2e = uStack_50 + sStack_30;
  sStack_2c = uStack_4e + sStack_2e;
  sStack_2a = uStack_4c + sStack_2c;
  auStack_48[1] = 0;
  if (param_3 != 0) {
    puVar4 = (ushort *)(param_2 + -2);
    puVar2 = puVar4 + param_3;
    do {
      puVar4 = puVar4 + 1;
      uVar7 = (uint)*puVar4;
      if (uVar7 != 0) {
        uVar1 = auStack_48[uVar7];
        param_6[uVar1] = uVar3;
        auStack_48[uVar7] = uVar1 + 1;
      }
      uVar3 = uVar3 + 1;
    } while (puVar4 != puVar2);
  }
  if (uStack_74 < uVar12) {
    uStack_74 = uVar12;
  }
  uStack_88 = 1 << (uStack_74 & 0xff);
  uVar7 = uStack_88 - 1;
  uStack_70 = *param_4;
  if (param_1 != 0) {
    if (param_1 == 1) {
      if (uStack_88 < 0x355) {
        uStack_78 = 0x101;
        puStack_9c = (ushort *)0x2ccf4eb8;
        puStack_98 = (ushort *)0x2ccf4ef8;
        goto LAB_0c231a06;
      }
    }
    else if ((param_1 != 2) || (uStack_88 < 0x251)) {
      uStack_78 = 0;
      puStack_9c = (ushort *)0x2ccf4e38;
      puStack_98 = (ushort *)0x2ccf4e78;
      goto LAB_0c231a06;
    }
    return 1;
  }
  puStack_9c = param_6;
  uStack_78 = 0x14;
  puStack_98 = puStack_9c;
LAB_0c231a06:
  uVar13 = 0;
  uStack_84 = 0xffffffff;
  uVar11 = uStack_74;
  uVar14 = 0;
  uStack_6c = uVar12;
  do {
    puVar4 = param_6 + 1;
    uVar3 = *param_6;
    uVar10 = (uint)uVar3;
    if (uVar10 + 1 < uStack_78) {
      uVar15 = 0;
    }
    else if (uVar10 < uStack_78) {
      uVar3 = 0;
      uVar15 = 0x60;
    }
    else {
      uVar15 = (undefined1)puStack_9c[uVar10 - uStack_78];
      uVar3 = puStack_98[uVar10 - uStack_78];
    }
    iVar5 = 1 << (uVar11 & 0xff);
    iVar9 = 1 << (uVar12 & 0xff);
    puVar8 = (undefined1 *)(uStack_70 + (((uVar14 >> (uVar13 & 0xff)) + iVar5) - iVar9) * 4);
    do {
      iVar5 = iVar5 - iVar9;
      *puVar8 = uVar15;
      puVar8[1] = (char)uVar12;
      *(ushort *)(puVar8 + 2) = uVar3;
      puVar8 = puVar8 + (-4 << (uVar12 & 0xff));
    } while (iVar5 != 0);
    uVar10 = 1 << (uStack_6c - 1 & 0xff);
    if ((uVar14 & uVar10) == 0) {
LAB_0c231ac2:
      uVar10 = uVar10 + (uVar10 - 1 & uVar14);
    }
    else {
      do {
        uVar10 = uVar10 >> 1;
      } while ((uVar14 & uVar10) != 0);
      if (uVar10 != 0) goto LAB_0c231ac2;
    }
    uVar3 = auStack_68[uStack_6c];
    auStack_68[uStack_6c] = uVar3 - 1;
    if ((ushort)(uVar3 - 1) == 0) {
      if (uStack_7c == uStack_6c) {
        if (uVar10 != 0) {
          *(undefined1 *)(uStack_70 + uVar10 * 4) = 0x40;
          uStack_70 = uStack_70 + uVar10 * 4;
          *(char *)(uStack_70 + 1) = (char)uVar12;
          *(undefined2 *)(uStack_70 + 2) = 0;
        }
        *param_4 = *param_4 + uStack_88 * 4;
        goto LAB_0c23173e;
      }
      uStack_6c = (uint)*(ushort *)(param_2 + (uint)*puVar4 * 2);
    }
    param_6 = puVar4;
    uVar14 = uVar10;
    if (uStack_74 < uStack_6c) {
      uVar10 = uVar10 & uVar7;
      if (uVar10 == uStack_84) {
        uVar12 = uStack_6c - uVar13;
      }
      else {
        if (uVar13 == 0) {
          uVar13 = uStack_74;
        }
        uStack_70 = uStack_70 + (4 << (uVar11 & 0xff));
        uVar12 = uStack_6c - uVar13;
        uVar11 = uVar12;
        if ((uStack_6c < uStack_7c) &&
           (iVar9 = (1 << (uVar12 & 0xff)) - (uint)auStack_68[uStack_6c], 0 < iVar9)) {
          uVar11 = uVar12 + 1;
          if ((uVar13 + uVar11 < uStack_7c) &&
             (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
            uVar11 = uVar12 + 2;
            if ((uVar13 + uVar11 < uStack_7c) &&
               (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
              uVar11 = uVar12 + 3;
              if ((uVar13 + uVar11 < uStack_7c) &&
                 (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                uVar11 = uVar12 + 4;
                if ((uVar13 + uVar11 < uStack_7c) &&
                   (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                  uVar11 = uVar12 + 5;
                  if ((uVar13 + uVar11 < uStack_7c) &&
                     (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                    uVar11 = uVar12 + 6;
                    if ((uVar13 + uVar11 < uStack_7c) &&
                       (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                      uVar11 = uVar12 + 7;
                      if ((uVar13 + uVar11 < uStack_7c) &&
                         (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                        uVar11 = uVar12 + 8;
                        if ((uVar13 + uVar11 < uStack_7c) &&
                           (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                          uVar11 = uVar12 + 9;
                          if ((uVar13 + uVar11 < uStack_7c) &&
                             (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                            uVar11 = uVar12 + 10;
                            if ((uVar13 + uVar11 < uStack_7c) &&
                               (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9)) {
                              uVar11 = uVar12 + 0xb;
                              if ((uVar13 + uVar11 < uStack_7c) &&
                                 (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9))
                              {
                                uVar11 = uVar12 + 0xc;
                                if ((uVar13 + uVar11 < uStack_7c) &&
                                   (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11], 0 < iVar9
                                   )) {
                                  uVar11 = uVar12 + 0xd;
                                  if ((uVar13 + uVar11 < uStack_7c) &&
                                     (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar13 + uVar11],
                                     0 < iVar9)) {
                                    uVar11 = uVar12 + 0xe;
                                    if ((uVar11 + uVar13 < uStack_7c) &&
                                       (iVar9 = iVar9 * 2 - (uint)auStack_68[uVar11 + uVar13],
                                       0 < iVar9)) {
                                      uVar11 = uVar12 + 0xf;
                                      if ((uVar11 + uVar13 < uStack_7c) &&
                                         ((int)(uint)auStack_68[uVar11 + uVar13] < iVar9 * 2)) {
                                        uVar11 = uVar12 + 0x10;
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
        uStack_88 = uStack_88 + (1 << (uVar11 & 0xff));
        if (param_1 == 1) {
          if (0x354 < uStack_88) {
            return 1;
          }
        }
        else if ((param_1 == 2) && (0x250 < uStack_88)) {
          return 1;
        }
        *(char *)(*param_4 + uVar10 * 4) = (char)uVar11;
        *(char *)(*param_4 + uVar10 * 4 + 1) = (char)uStack_74;
        *(short *)(*param_4 + uVar10 * 4 + 2) = (short)(uStack_70 - *param_4 >> 2);
        uStack_84 = uVar10;
      }
    }
    else {
      uVar12 = uStack_6c - uVar13;
    }
  } while( true );
}


