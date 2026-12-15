// FUN_0c6b8c94 @ 0xc6b8c94  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c6b8c94(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char cVar10;
  uint uVar11;
  uint *puVar12;
  char cVar14;
  byte *pbVar15;
  code *pcVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  char *pcVar24;
  uint uVar25;
  uint *puStack_150;
  uint uStack_14c;
  uint *puStack_148;
  uint uStack_144;
  uint auStack_13c [36];
  char acStack_ac [4];
  uint uStack_a8;
  char acStack_a4 [8];
  char cStack_9c;
  char cStack_94;
  char cStack_8c;
  char cStack_84;
  char cStack_7c;
  char cStack_74;
  char cStack_6c;
  char cStack_64;
  char cStack_5c;
  char cStack_54;
  char cStack_4c;
  char cStack_44;
  char cStack_3c;
  char cStack_34;
  uint *puVar13;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar23 = *param_1;
  if (iVar23 == 0) {
    return;
  }
  if (param_1[1] == 0) {
    return;
  }
  iVar3 = FUN_0c899f14(iVar23);
  if (iVar3 < 1) {
    pbVar15 = (byte *)param_1[1];
    if (pbVar15 == (byte *)0x0) {
      uVar7 = 1;
      uStack_144 = 0;
      uVar22 = 0;
    }
    else if (*pbVar15 == 0) {
      uVar7 = 1;
      uStack_144 = 0;
      uVar22 = 0;
    }
    else {
      auStack_13c[8] = *(uint *)(pbVar15 + 0x10);
      if (*pbVar15 < 2) {
        uVar22 = 1;
      }
      else {
        auStack_13c[9] = *(uint *)(pbVar15 + 0x24);
        if (*pbVar15 < 3) {
          uVar22 = 2;
        }
        else {
          auStack_13c[10] = *(uint *)(pbVar15 + 0x38);
          if (3 < *pbVar15) {
            uStack_144 = 0;
            goto LAB_0c6b8d34;
          }
          uVar22 = 3;
        }
      }
LAB_0c6b8d76:
      uStack_144 = 0;
      uVar7 = 1;
    }
  }
  else {
    iVar19 = 0;
    uVar22 = 0;
    do {
      while( true ) {
        iVar4 = FUN_0c899f88(iVar23,iVar19);
        uStack_144 = uVar22 + 1 & 0xff;
        iVar19 = iVar19 + 1;
        if ((iVar4 != 0) && (*(uint *)(iVar4 + 0x28) != 0)) break;
        uStack_144 = uVar22;
        if (iVar3 == iVar19) {
LAB_0c6b8db2:
          pbVar15 = (byte *)param_1[1];
          if (pbVar15 == (byte *)0x0) {
            uVar22 = 0;
            goto LAB_0c6b8d70;
          }
          uVar22 = (uint)*pbVar15;
          if (uVar22 == 0) goto LAB_0c6b8d70;
          auStack_13c[8] = *(uint *)(pbVar15 + 0x10);
          if (*pbVar15 < 2) {
            uVar22 = 1;
          }
          else {
            auStack_13c[9] = *(uint *)(pbVar15 + 0x24);
            if (2 < *pbVar15) goto LAB_0c6b8d28;
            uVar22 = 2;
          }
          goto LAB_0c6b8d70;
        }
      }
      auStack_13c[(short)uVar22] = *(uint *)(iVar4 + 0x28) >> 8;
      if (iVar3 == iVar19) goto LAB_0c6b8db2;
      uVar22 = uStack_144;
    } while (uStack_144 != 8);
    pbVar15 = (byte *)param_1[1];
    if ((pbVar15 != (byte *)0x0) && (*pbVar15 != 0)) {
      auStack_13c[8] = *(uint *)(pbVar15 + 0x10);
      if (*pbVar15 < 2) {
        iVar23 = FUN_0c899f14(*param_1);
        uVar22 = 1;
        if (iVar23 < 1) goto LAB_0c6b8e90;
      }
      else {
        auStack_13c[9] = *(uint *)(pbVar15 + 0x24);
        if (*pbVar15 < 3) {
          uVar22 = 2;
        }
        else {
LAB_0c6b8d28:
          auStack_13c[10] = *(uint *)(pbVar15 + 0x38);
          if (*pbVar15 < 4) {
            uVar22 = 3;
          }
          else {
LAB_0c6b8d34:
            auStack_13c[0xb] = *(uint *)(pbVar15 + 0x4c);
            if (*pbVar15 < 5) {
              uVar22 = 4;
            }
            else {
              auStack_13c[0xc] = *(uint *)(pbVar15 + 0x60);
              if (*pbVar15 < 6) {
                uVar22 = 5;
              }
              else {
                auStack_13c[0xd] = *(uint *)(pbVar15 + 0x74);
                if (*pbVar15 < 7) {
                  uVar22 = 6;
                }
                else {
                  auStack_13c[0xe] = *(uint *)(pbVar15 + 0x88);
                  if (*pbVar15 < 8) {
                    uVar22 = 7;
                  }
                  else {
                    uVar22 = 8;
                    auStack_13c[0xf] = *(uint *)(pbVar15 + 0x9c);
                  }
                }
              }
            }
          }
LAB_0c6b8d70:
          if (uStack_144 == 0) goto LAB_0c6b8d76;
        }
        iVar23 = FUN_0c899f14(*param_1);
        if (iVar23 < 1) {
LAB_0c6b8e90:
          uVar7 = 1;
          goto LAB_0c6b8d7c;
        }
        if (uVar22 == 0) goto LAB_0c6b8e98;
      }
      puVar6 = auStack_13c;
      for (uVar7 = 2; uVar7 != (uStack_144 + 1 & 0xff); uVar7 = uVar7 + 1 & 0xff) {
        uVar5 = *puVar6;
        if (uVar5 == puVar6[1]) goto LAB_0c6b9140;
        if (uVar7 < uStack_144) {
          if (uVar5 == puVar6[2]) goto LAB_0c6b9140;
          if ((uVar7 + 1 & 0xff) < uStack_144) {
            if (uVar5 == puVar6[3]) goto LAB_0c6b9140;
            if ((uVar7 + 2 & 0xff) < uStack_144) {
              if (uVar5 == puVar6[4]) goto LAB_0c6b9140;
              if ((uVar7 + 3 & 0xff) < uStack_144) {
                if (uVar5 == puVar6[5]) goto LAB_0c6b9140;
                if ((uVar7 + 4 & 0xff) < uStack_144) {
                  if (uVar5 == puVar6[6]) goto LAB_0c6b9140;
                  if (uVar7 == 2) {
                    uVar8 = 7;
                  }
                  else {
                    uVar8 = 8;
                  }
                  if ((uVar8 < uStack_144) && (uVar5 == puVar6[7])) goto LAB_0c6b9140;
                }
              }
            }
          }
        }
        puVar6 = puVar6 + 1;
      }
      uVar7 = 2;
      uVar5 = uVar22 + 1 & 0xff;
      puVar6 = auStack_13c + 8;
      if (uVar5 != 2) {
        do {
          uVar8 = *puVar6;
          if (uVar8 == puVar6[1]) goto LAB_0c6b9140;
          if (uVar7 < uVar22) {
            if (uVar8 == puVar6[2]) goto LAB_0c6b9140;
            if ((uVar7 + 1 & 0xff) < uVar22) {
              if (uVar8 == puVar6[3]) goto LAB_0c6b9140;
              if ((uVar7 + 2 & 0xff) < uVar22) {
                if (uVar8 == puVar6[4]) goto LAB_0c6b9140;
                if ((uVar7 + 3 & 0xff) < uVar22) {
                  if (uVar8 == puVar6[5]) goto LAB_0c6b9140;
                  if ((uVar7 + 4 & 0xff) < uVar22) {
                    if (uVar8 == puVar6[6]) goto LAB_0c6b9140;
                    if (uVar7 == 2) {
                      uVar11 = 7;
                    }
                    else {
                      uVar11 = 8;
                    }
                    if ((uVar11 < uVar22) && (uVar8 == puVar6[7])) goto LAB_0c6b9140;
                  }
                }
              }
            }
          }
          uVar7 = uVar7 + 1 & 0xff;
          puVar6 = puVar6 + 1;
        } while (uVar7 != uVar5);
      }
      if (auStack_13c[0] < 0x1000000) {
        auStack_13c[0x10] = auStack_13c[0];
        if (uStack_144 != 1) {
          if (0xffffff < auStack_13c[1]) goto LAB_0c6b91d0;
          auStack_13c[0x11] = auStack_13c[1];
          if (uStack_144 != 2) {
            if (0xffffff < auStack_13c[2]) goto LAB_0c6b91d0;
            auStack_13c[0x12] = auStack_13c[2];
            if (uStack_144 != 3) {
              if (0xffffff < auStack_13c[3]) goto LAB_0c6b91d0;
              auStack_13c[0x13] = auStack_13c[3];
              if (uStack_144 != 4) {
                if (0xffffff < auStack_13c[4]) goto LAB_0c6b91d0;
                auStack_13c[0x14] = auStack_13c[4];
                if (uStack_144 != 5) {
                  if (0xffffff < auStack_13c[5]) goto LAB_0c6b91d0;
                  auStack_13c[0x15] = auStack_13c[5];
                  if (uStack_144 != 6) {
                    if (0xffffff < auStack_13c[6]) goto LAB_0c6b91d0;
                    auStack_13c[0x16] = auStack_13c[6];
                    if (uStack_144 == 8) {
                      if (0xffffff < auStack_13c[7]) goto LAB_0c6b91d0;
                      auStack_13c[0x17] = auStack_13c[7];
                    }
                  }
                }
              }
            }
          }
        }
        if ((auStack_13c[8] < 0x1000000) &&
           ((uVar22 == 1 ||
            ((auStack_13c[9] < 0x1000000 &&
             ((uVar22 == 2 ||
              ((auStack_13c[10] < 0x1000000 &&
               ((uVar22 == 3 ||
                ((auStack_13c[0xb] < 0x1000000 &&
                 ((uVar22 == 4 ||
                  ((auStack_13c[0xc] < 0x1000000 &&
                   ((uVar22 == 5 ||
                    ((auStack_13c[0xd] < 0x1000000 &&
                     ((uVar22 == 6 ||
                      ((auStack_13c[0xe] < 0x1000000 &&
                       ((uVar22 != 8 || (auStack_13c[0xf] < 0x1000000)))))))))))))))))))))))))))) {
          uVar8 = 0;
          puVar6 = auStack_13c + (short)uStack_144 + 0x10;
          uVar5 = uStack_144;
          uVar7 = uStack_144;
          do {
            uVar20 = uVar7 - 1;
            puVar6 = puVar6 + -1;
            uVar11 = *puVar6;
            if ((uVar11 != auStack_13c[8]) &&
               ((uVar22 == 1 ||
                ((uVar11 != auStack_13c[9] &&
                 ((uVar22 == 2 ||
                  ((uVar11 != auStack_13c[10] &&
                   ((uVar22 == 3 ||
                    ((uVar11 != auStack_13c[0xb] &&
                     ((uVar22 == 4 ||
                      ((uVar11 != auStack_13c[0xc] &&
                       ((uVar22 == 5 ||
                        ((uVar11 != auStack_13c[0xd] &&
                         ((uVar22 == 6 ||
                          ((uVar11 != auStack_13c[0xe] &&
                           ((uVar22 != 8 || (uVar11 != auStack_13c[0xf]))))))))))))))))))))))))))))
            {
              if (0xf < uVar8) {
                FUN_0ca4ef40(4,0,0x2cc6a3c4,0x2cc68e54,0x2cdd0c70);
                goto LAB_0c6b9126;
              }
              iVar23 = uVar8 * 8;
              *(uint *)(acStack_a4 + iVar23 + -4) = uVar11;
              acStack_ac[iVar23] = '\x01';
              acStack_ac[iVar23 + 1] = (char)uVar20;
              acStack_ac[iVar23 + 2] = '\0';
              uVar8 = uVar8 + 1 & 0xff;
              if (((uVar20 & 0xff) + 1 & 0xff) < uVar5) {
                func_0x0c595c58(auStack_13c + uVar7 + 0xf,auStack_13c + uVar7 + 0x10,
                                (((uVar5 - 2) - (uVar20 & 0xff) & 0xff) + 1) * 4);
              }
              uVar5 = uVar5 - 1 & 0xff;
            }
            uVar7 = uVar20;
          } while (uVar20 != 0);
          if (uVar5 == 0) {
            FUN_0ca4ef40(4,0,0x2cc6a3fc,0x2cc68e54,0x2cdd0c70);
          }
          else {
            uVar7 = 0;
            puStack_148 = auStack_13c + 7;
            puVar6 = auStack_13c + 0x10;
            do {
              puStack_148 = puStack_148 + 1;
              uVar11 = *puStack_148;
              puVar12 = auStack_13c + 0x10;
              do {
                puVar13 = puVar12 + 1;
                if (uVar11 == *puVar12) goto LAB_0c6b9252;
                puVar12 = puVar13;
              } while (puVar13 != auStack_13c + 0x10 + (short)uVar5);
              if (0xf < uVar8) {
LAB_0c6b93c4:
                FUN_0ca4ef40(4,0,0x2cc6a42c,0x2cc68e54,0x2cdd0c70);
                goto LAB_0c6b9126;
              }
              iVar23 = uVar8 * 8;
              acStack_ac[iVar23] = '\0';
              acStack_ac[iVar23 + 2] = '\0';
              uVar20 = uVar7 & 0xff;
              *(uint *)(acStack_a4 + iVar23 + -4) = uVar11;
              acStack_ac[iVar23 + 1] = (char)uVar7;
              if ((7 < uVar5) || (uVar5 < uVar20)) goto LAB_0c6b93c4;
              if (uVar20 < uVar5) {
                uVar20 = (uVar5 - 1) - uVar20 & 0xff;
                iVar23 = uVar5 - uVar20;
                func_0x0c595c58(auStack_13c + iVar23 + 0x10,auStack_13c + iVar23 + 0xf,
                                (uVar20 + 1) * 4);
              }
              *puVar6 = uVar11;
              uVar8 = uVar8 + 1 & 0xff;
              uVar5 = uVar5 + 1 & 0xff;
LAB_0c6b9252:
              uVar7 = uVar7 + 1;
              puVar6 = puVar6 + 1;
            } while (uVar7 != uVar22);
            puStack_148 = (uint *)0x2;
            uVar11 = 8;
            uStack_14c = 3;
            puVar6 = auStack_13c + 0x10;
            uVar7 = 0;
            puStack_150 = auStack_13c + 8;
            do {
              uVar18 = *puVar6;
              uVar20 = *puStack_150;
              uVar21 = uVar7 + 1 & 0xff;
              cVar14 = (char)(uVar7 + 1);
              if (uVar18 != uVar20) {
                if (uVar21 < uVar5) {
                  uVar17 = puVar6[1];
                  if (uVar20 == uVar17) {
                    puVar12 = (uint *)(uVar11 - 7);
                  }
                  else {
                    cVar14 = (char)puStack_148;
                    if (uVar5 <= ((uint)puStack_148 & 0xff)) goto LAB_0c6b9346;
                    uVar17 = puVar6[2];
                    puVar12 = puStack_148;
                    if (uVar20 != uVar17) {
                      cVar14 = (char)uStack_14c;
                      if (uVar5 <= (uStack_14c & 0xff)) goto LAB_0c6b9346;
                      uVar17 = puVar6[3];
                      puVar12 = (uint *)uStack_14c;
                      if (uVar20 != uVar17) {
                        uVar25 = uVar11 & 0xff;
                        cVar14 = (char)uVar11;
                        if (uVar5 <= (uVar25 - 4 & 0xff)) goto LAB_0c6b9346;
                        uVar17 = puVar6[4];
                        if (uVar20 == uVar17) {
                          puVar12 = (uint *)(uVar11 - 4);
                          cVar14 = (char)(uVar25 - 4);
                        }
                        else {
                          if (uVar5 <= (uVar25 - 3 & 0xff)) goto LAB_0c6b9346;
                          uVar17 = puVar6[5];
                          if (uVar20 == uVar17) {
                            puVar12 = (uint *)(uVar11 - 3);
                            cVar14 = (char)(uVar25 - 3);
                          }
                          else {
                            if (uVar5 <= (uVar25 - 2 & 0xff)) goto LAB_0c6b9346;
                            uVar17 = puVar6[6];
                            if (uVar20 == uVar17) {
                              puVar12 = (uint *)(uVar11 - 2);
                              cVar14 = (char)(uVar25 - 2);
                            }
                            else {
                              if (uVar5 <= (uVar25 - 1 & 0xff)) goto LAB_0c6b9346;
                              uVar17 = puVar6[7];
                              if (uVar20 == uVar17) {
                                puVar12 = (uint *)(uVar11 - 1);
                                cVar14 = (char)(uVar25 - 1);
                              }
                              else if ((uVar5 <= uVar25) ||
                                      (uVar17 = puVar6[8], puVar12 = (uint *)uVar11,
                                      uVar20 != uVar17)) goto LAB_0c6b9346;
                            }
                          }
                        }
                      }
                    }
                  }
                  if (uVar8 < 0x10) {
                    *puVar6 = uVar17;
                    iVar23 = uVar8 * 8;
                    acStack_ac[iVar23 + 2] = cVar14;
                    auStack_13c[(int)puVar12 + 0x10] = uVar18;
                    acStack_ac[iVar23 + 1] = (char)uVar7;
                    *(uint *)(acStack_a4 + iVar23 + -4) = uVar20;
                    acStack_ac[iVar23] = '\x02';
                    uVar8 = uVar8 + 1 & 0xff;
                    goto LAB_0c6b9438;
                  }
                }
LAB_0c6b9346:
                FUN_0ca4ef40(4,0,0x2cc6a464,0x2cc68e54,0x2cdd0c70);
                goto LAB_0c6b9126;
              }
LAB_0c6b9438:
              puStack_148 = (uint *)((int)puStack_148 + 1);
              uVar11 = uVar11 + 1;
              uStack_14c = uStack_14c + 1;
              puVar6 = puVar6 + 1;
              uVar7 = uVar21;
              puStack_150 = puStack_150 + 1;
            } while (uVar22 != uVar21);
            if (uVar5 == uVar22) {
              uVar7 = 0;
              puVar6 = auStack_13c + 0x10;
              puVar12 = auStack_13c + 8;
              do {
                uVar7 = uVar7 + 1 & 0xff;
                if (*puVar6 != *puVar12) {
                  FUN_0ca4ef40(4,0,0x2cc6a4c4,0x2cc68e54,0x2cdd0c70);
                  goto LAB_0c6b9126;
                }
                puVar6 = puVar6 + 1;
                puVar12 = puVar12 + 1;
              } while (uVar7 != uVar22);
              if (uVar8 == 0) {
LAB_0c6b9968:
                if ((code *)param_1[0x18] == (code *)0x0) {
                  return;
                }
                (*(code *)param_1[0x18])(auStack_13c,uStack_144,auStack_13c + 8,uVar22);
                return;
              }
              cVar14 = acStack_ac[0];
              if (acStack_ac[0] == '\0') {
                cVar2 = '\x01';
                cVar10 = '\0';
              }
              else if (acStack_ac[0] == '\x01') {
                cVar10 = '\0';
                cVar2 = '\0';
              }
              else {
                cVar10 = '\x01';
                cVar2 = '\0';
                cVar14 = '\0';
              }
              if (uVar8 != 1) {
                if (acStack_a4[0] == '\0') {
                  cVar2 = cVar2 + '\x01';
                }
                else if (acStack_a4[0] == '\x01') {
                  cVar14 = cVar14 + '\x01';
                }
                else {
                  cVar10 = cVar10 + '\x01';
                }
                if (uVar8 != 2) {
                  if (cStack_9c == '\0') {
                    cVar2 = cVar2 + '\x01';
                  }
                  else if (cStack_9c == '\x01') {
                    cVar14 = cVar14 + '\x01';
                  }
                  else {
                    cVar10 = cVar10 + '\x01';
                  }
                  if (uVar8 != 3) {
                    if (cStack_94 == '\0') {
                      cVar2 = cVar2 + '\x01';
                    }
                    else if (cStack_94 == '\x01') {
                      cVar14 = cVar14 + '\x01';
                    }
                    else {
                      cVar10 = cVar10 + '\x01';
                    }
                    if (uVar8 != 4) {
                      if (cStack_8c == '\0') {
                        cVar2 = cVar2 + '\x01';
                      }
                      else if (cStack_8c == '\x01') {
                        cVar14 = cVar14 + '\x01';
                      }
                      else {
                        cVar10 = cVar10 + '\x01';
                      }
                      if (uVar8 != 5) {
                        if (cStack_84 == '\0') {
                          cVar2 = cVar2 + '\x01';
                        }
                        else if (cStack_84 == '\x01') {
                          cVar14 = cVar14 + '\x01';
                        }
                        else {
                          cVar10 = cVar10 + '\x01';
                        }
                        if (uVar8 != 6) {
                          if (cStack_7c == '\0') {
                            cVar2 = cVar2 + '\x01';
                          }
                          else if (cStack_7c == '\x01') {
                            cVar14 = cVar14 + '\x01';
                          }
                          else {
                            cVar10 = cVar10 + '\x01';
                          }
                          if (uVar8 != 7) {
                            if (cStack_74 == '\0') {
                              cVar2 = cVar2 + '\x01';
                            }
                            else if (cStack_74 == '\x01') {
                              cVar14 = cVar14 + '\x01';
                            }
                            else {
                              cVar10 = cVar10 + '\x01';
                            }
                            if (uVar8 != 8) {
                              if (cStack_6c == '\0') {
                                cVar2 = cVar2 + '\x01';
                              }
                              else if (cStack_6c == '\x01') {
                                cVar14 = cVar14 + '\x01';
                              }
                              else {
                                cVar10 = cVar10 + '\x01';
                              }
                              if (uVar8 != 9) {
                                if (cStack_64 == '\0') {
                                  cVar2 = cVar2 + '\x01';
                                }
                                else if (cStack_64 == '\x01') {
                                  cVar14 = cVar14 + '\x01';
                                }
                                else {
                                  cVar10 = cVar10 + '\x01';
                                }
                                if (uVar8 != 10) {
                                  if (cStack_5c == '\0') {
                                    cVar2 = cVar2 + '\x01';
                                  }
                                  else if (cStack_5c == '\x01') {
                                    cVar14 = cVar14 + '\x01';
                                  }
                                  else {
                                    cVar10 = cVar10 + '\x01';
                                  }
                                  if (uVar8 != 0xb) {
                                    if (cStack_54 == '\0') {
                                      cVar2 = cVar2 + '\x01';
                                    }
                                    else if (cStack_54 == '\x01') {
                                      cVar14 = cVar14 + '\x01';
                                    }
                                    else {
                                      cVar10 = cVar10 + '\x01';
                                    }
                                    if (uVar8 != 0xc) {
                                      if (cStack_4c == '\0') {
                                        cVar2 = cVar2 + '\x01';
                                      }
                                      else if (cStack_4c == '\x01') {
                                        cVar14 = cVar14 + '\x01';
                                      }
                                      else {
                                        cVar10 = cVar10 + '\x01';
                                      }
                                      if (uVar8 != 0xd) {
                                        if (cStack_44 == '\0') {
                                          cVar2 = cVar2 + '\x01';
                                        }
                                        else if (cStack_44 == '\x01') {
                                          cVar14 = cVar14 + '\x01';
                                        }
                                        else {
                                          cVar10 = cVar10 + '\x01';
                                        }
                                        if (uVar8 != 0xe) {
                                          if (cStack_3c == '\0') {
                                            cVar2 = cVar2 + '\x01';
                                          }
                                          else if (cStack_3c == '\x01') {
                                            cVar14 = cVar14 + '\x01';
                                          }
                                          else {
                                            cVar10 = cVar10 + '\x01';
                                          }
                                          if (uVar8 != 0xf) {
                                            if (cStack_34 == '\0') {
                                              cVar2 = cVar2 + '\x01';
                                            }
                                            else if (cStack_34 == '\x01') {
                                              cVar14 = cVar14 + '\x01';
                                            }
                                            else {
                                              cVar10 = cVar10 + '\x01';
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
              iVar23 = *param_1;
              if (iVar23 != 0) {
                iVar3 = FUN_0c899f14(iVar23);
                if (0 < iVar3) {
                  iVar19 = 0;
                  do {
                    iVar4 = FUN_0c899f88(iVar23,iVar19);
                    if ((iVar4 != 0) && (uVar7 = *(uint *)(iVar4 + 0x28), uVar7 != 0)) {
                      uVar5 = uVar7 >> 8;
                      if (auStack_13c[8] == uVar7 >> 8) {
                        uVar5 = 0;
                      }
                      else {
                        if (uVar22 == 1) goto LAB_0c6b96f2;
                        if (auStack_13c[9] == uVar5) {
                          uVar5 = 1;
                        }
                        else {
                          if (uVar22 == 2) goto LAB_0c6b96f2;
                          if (auStack_13c[10] == uVar5) {
                            uVar5 = 2;
                          }
                          else {
                            if (uVar22 == 3) goto LAB_0c6b96f2;
                            if (auStack_13c[0xb] == uVar5) {
                              uVar5 = 3;
                            }
                            else {
                              if (uVar22 == 4) goto LAB_0c6b96f2;
                              if (auStack_13c[0xc] == uVar5) {
                                uVar5 = 4;
                              }
                              else {
                                if (uVar22 == 5) goto LAB_0c6b96f2;
                                if (uVar5 == auStack_13c[0xd]) {
                                  uVar5 = 5;
                                }
                                else {
                                  if (uVar22 == 6) goto LAB_0c6b96f2;
                                  if (auStack_13c[0xe] == uVar5) {
                                    uVar5 = 6;
                                  }
                                  else {
                                    if ((uVar22 != 8) || (uVar5 != auStack_13c[0xf]))
                                    goto LAB_0c6b96f2;
                                    uVar5 = 7;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                      *(uint *)(iVar4 + 0x28) = uVar7 & 0xffffff00 | uVar5;
                    }
LAB_0c6b96f2:
                    iVar19 = iVar19 + 1;
                  } while (iVar3 != iVar19);
                }
                iVar23 = *param_1;
              }
              pcVar24 = acStack_ac;
              pcVar9 = pcVar24 + (uVar8 - 1 & 0xff) * 8;
              iVar23 = FUN_0c899f14(iVar23);
              if (acStack_ac[0] == '\x01') goto LAB_0c6b9798;
LAB_0c6b972c:
              if (acStack_ac[0] == '\x02') goto LAB_0c6b97d0;
              if ((acStack_ac[0] != '\0') || (uVar7 = (uint)(byte)pcVar24[1], iVar23 < (int)uVar7))
              goto LAB_0c6b9126;
              func_0x0c595e30(auStack_13c + 0x10,param_1 + 3,0x50);
              auStack_13c[0x1a] = uVar7 | *(int *)(pcVar24 + 4) << 8;
              iVar23 = FUN_0c897f9c(*param_1,auStack_13c + 0x10,uVar7);
              if (iVar23 != 1) goto LAB_0c6b9126;
              iVar23 = FUN_0c899f88(*param_1,uVar7);
              if (iVar23 != 0) {
                FUN_0c899fe8(iVar23,0);
              }
              if (pcVar9 != pcVar24) goto LAB_0c6b9788;
LAB_0c6b9802:
              iVar23 = *param_1;
              if (iVar23 == 0) goto LAB_0c6b9126;
              uVar7 = FUN_0c899f14(iVar23);
              if (0 < (int)uVar7) {
                uVar5 = 0;
                do {
                  iVar3 = FUN_0c899f88(iVar23,uVar5);
                  if ((iVar3 != 0) && (*(uint *)(iVar3 + 0x28) != 0)) {
                    *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) & 0xffffff00 | uVar5 & 0xff;
                  }
                  uVar5 = uVar5 + 1;
                } while (uVar7 != uVar5);
              }
              iVar23 = *param_1;
              if ((iVar23 == 0) || (iVar3 = FUN_0c899f14(iVar23), iVar3 < 1)) goto LAB_0c6b9126;
              iVar19 = 0;
              uVar7 = 0;
              do {
                iVar4 = FUN_0c899f88(iVar23,iVar19);
                uVar5 = uVar7 + 1 & 0xff;
                if ((iVar4 != 0) && (*(uint *)(iVar4 + 0x28) != 0)) {
                  auStack_13c[(short)uVar7 + 0x10] = *(uint *)(iVar4 + 0x28) >> 8;
                  uVar7 = uVar5;
                  if (iVar3 == iVar19 + 1) goto LAB_0c6b9a52;
                  if (uVar5 != 8) goto LAB_0c6b9a46;
                  if ((uVar22 != 8) || (auStack_13c[0x10] != auStack_13c[8])) goto LAB_0c6b9126;
LAB_0c6b98d6:
                  if ((auStack_13c[0x11] == auStack_13c[9]) &&
                     ((uVar22 == 2 ||
                      ((auStack_13c[0x12] == auStack_13c[10] &&
                       ((uVar22 == 3 ||
                        ((auStack_13c[0xb] == auStack_13c[0x13] &&
                         ((uVar22 == 4 ||
                          ((auStack_13c[0xc] == auStack_13c[0x14] &&
                           ((uVar22 == 5 ||
                            ((auStack_13c[0xd] == auStack_13c[0x15] &&
                             ((uVar22 == 6 ||
                              ((auStack_13c[0xe] == auStack_13c[0x16] &&
                               ((uVar22 != 8 || (auStack_13c[0x17] == auStack_13c[0xf]))))))))))))))
                         )))))))))) {
LAB_0c6b9942:
                    FUN_0c895534(*param_1);
                    FUN_0ca4ef40(6,0,0x2cc6a4f4,0x2cc68e54,0x2cdd0c84,cVar2,cVar14,cVar10);
                    goto LAB_0c6b9968;
                  }
                  goto LAB_0c6b9126;
                }
                if (iVar3 == iVar19 + 1) {
LAB_0c6b9a52:
                  if ((uVar7 == uVar22) && (auStack_13c[8] == auStack_13c[0x10])) {
                    if (uVar22 != 1) goto LAB_0c6b98d6;
                    goto LAB_0c6b9942;
                  }
                  goto LAB_0c6b9126;
                }
LAB_0c6b9a46:
                iVar19 = iVar19 + 1;
              } while( true );
            }
            FUN_0ca4ef40(4,0,0x2cc6a494,0x2cc68e54,0x2cdd0c70);
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc6a394,0x2cc68e54,0x2cdd0c70);
        }
      }
      else {
LAB_0c6b91d0:
        FUN_0ca4ef40(3,0,0x2cc6a364,0x2cc68e54,0x2cdd0c70);
      }
      goto LAB_0c6b9126;
    }
    iVar23 = FUN_0c899f14(*param_1);
    if (iVar23 < 1) {
      uVar22 = 0;
      goto LAB_0c6b8e90;
    }
LAB_0c6b8e98:
    uVar22 = 0;
    uVar7 = uVar22;
  }
LAB_0c6b8d7c:
  FUN_0ca4ef40(6,0,0x2cc6a2e8,0x2cc68e54,0x2cdd0c94,uVar7,uStack_144,uVar22);
  pcVar16 = (code *)param_1[0x17];
  goto joined_r0x0c6b913a;
LAB_0c6b9140:
  FUN_0ca4ef40(3,0,0x2cc6a32c,0x2cc68e54,0x2cdd0c70);
  goto LAB_0c6b9126;
LAB_0c6b9788:
  while( true ) {
    pcVar24 = pcVar24 + 8;
    iVar23 = FUN_0c899f14(*param_1);
    acStack_ac[0] = *pcVar24;
    if (acStack_ac[0] != '\x01') break;
LAB_0c6b9798:
    if ((iVar23 <= (int)(uint)(byte)pcVar24[1]) || (iVar23 == 1)) goto LAB_0c6b9126;
    FUN_0c897098(*param_1,(uint)(byte)pcVar24[1],0);
    iVar3 = FUN_0c899f14(*param_1);
    bVar1 = iVar23 + -1 == iVar3;
LAB_0c6b97c0:
    if (pcVar9 == pcVar24) {
      if (bVar1) goto LAB_0c6b9802;
      goto LAB_0c6b9126;
    }
    if (!bVar1) goto LAB_0c6b9126;
  }
  goto LAB_0c6b972c;
LAB_0c6b97d0:
  if (((int)(uint)(byte)pcVar24[1] < iVar23) && ((int)(uint)(byte)pcVar24[2] < iVar23)) {
    iVar23 = FUN_0c897350(*param_1);
    bVar1 = iVar23 == 1;
    goto LAB_0c6b97c0;
  }
LAB_0c6b9126:
  FUN_0ca4ef40(6,0,0x2cc6a530,0x2cc68e54,0x2cdd0c94);
  pcVar16 = (code *)param_1[0x17];
joined_r0x0c6b913a:
  if (pcVar16 != (code *)0x0) {
    (*pcVar16)((char)param_1[2]);
  }
  return;
}


