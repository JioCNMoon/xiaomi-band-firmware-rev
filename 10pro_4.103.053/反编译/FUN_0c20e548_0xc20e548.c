// FUN_0c20e548 @ 0xc20e548  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c20e548(int param_1,uint param_2,byte *param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r1;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  undefined4 in_cr2;
  
  param_2 = param_2 | *(int *)(param_1 * 4 + 0x2cd861d0) << 3;
  uVar1 = ((int)param_2 >> 9) * 0x537 ^ param_2 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1;
  uVar1 = ((int)uVar1 >> 9) * 0x537 ^ uVar1 << 1 | param_2 << 10;
  if (uVar1 >> 0xf != 0) goto LAB_0c20eca2;
  uVar1 = uVar1 ^ 0x5412;
  uVar15 = uVar1 & 1;
  if (*param_3 - 0x15 < 0x9d) {
    if (uVar15 == 0) {
      bVar3 = param_3[2] & 0xfe;
    }
    else {
      bVar3 = param_3[2] | 1;
    }
    param_3[2] = bVar3;
    uVar4 = *param_3 + 8;
    iVar2 = ((int)uVar4 >> 3) + 1;
    bVar3 = (byte)(1 << (uVar4 & 7));
    if ((int)(uVar1 << 0x1e) < 0) {
      bVar3 = param_3[iVar2] | bVar3;
    }
    else {
      bVar3 = param_3[iVar2] & ~bVar3;
    }
    param_3[iVar2] = bVar3;
    if (*param_3 - 0x15 < 0x9d) {
      uVar4 = (uint)*param_3 * 2 + 8;
      iVar2 = ((int)uVar4 >> 3) + 1;
      bVar3 = (byte)(1 << (uVar4 & 7));
      if ((int)(uVar1 << 0x1d) < 0) {
        bVar3 = param_3[iVar2] | bVar3;
      }
      else {
        bVar3 = param_3[iVar2] & ~bVar3;
      }
      param_3[iVar2] = bVar3;
      if (*param_3 - 0x15 < 0x9d) {
        uVar4 = (short)(ushort)*param_3 * 3 + 8;
        iVar2 = ((int)uVar4 >> 3) + 1;
        bVar3 = (byte)(1 << (uVar4 & 7));
        if ((int)(uVar1 << 0x1c) < 0) {
          bVar3 = param_3[iVar2] | bVar3;
        }
        else {
          bVar3 = param_3[iVar2] & ~bVar3;
        }
        param_3[iVar2] = bVar3;
        if (*param_3 - 0x15 < 0x9d) {
          uVar4 = (uint)*param_3 * 4 + 8;
          iVar2 = ((int)uVar4 >> 3) + 1;
          bVar3 = (byte)(1 << (uVar4 & 7));
          if ((int)(uVar1 << 0x1b) < 0) {
            bVar3 = param_3[iVar2] | bVar3;
          }
          else {
            bVar3 = param_3[iVar2] & ~bVar3;
          }
          param_3[iVar2] = bVar3;
          if (*param_3 - 0x15 < 0x9d) {
            uVar4 = (short)(ushort)*param_3 * 5 + 8;
            iVar2 = ((int)uVar4 >> 3) + 1;
            bVar3 = (byte)(1 << (uVar4 & 7));
            if ((int)(uVar1 << 0x1a) < 0) {
              bVar3 = param_3[iVar2] | bVar3;
            }
            else {
              bVar3 = param_3[iVar2] & ~bVar3;
            }
            param_3[iVar2] = bVar3;
            if (*param_3 - 0x15 < 0x9d) {
              uVar4 = (short)(ushort)*param_3 * 7 + 8;
              iVar2 = ((int)uVar4 >> 3) + 1;
              bVar3 = (byte)(1 << (uVar4 & 7));
              if ((int)(uVar1 << 0x19) < 0) {
                bVar3 = param_3[iVar2] | bVar3;
              }
              else {
                bVar3 = param_3[iVar2] & ~bVar3;
              }
              param_3[iVar2] = bVar3;
              if (*param_3 - 0x15 < 0x9d) {
                iVar2 = *param_3 + 2;
                if ((int)(uVar1 << 0x18) < 0) {
                  bVar3 = param_3[iVar2] | 1;
                }
                else {
                  bVar3 = param_3[iVar2] & 0xfe;
                }
                param_3[iVar2] = bVar3;
                if (*param_3 - 0x15 < 0x9d) {
                  iVar2 = *param_3 + 1;
                  if ((int)(uVar1 << 0x17) < 0) {
                    bVar3 = param_3[iVar2] | 0x80;
                  }
                  else {
                    bVar3 = param_3[iVar2] & 0x7f;
                  }
                  param_3[iVar2] = bVar3;
                  if (*param_3 - 0x15 < 0x9d) {
                    iVar2 = *param_3 + 1;
                    if ((int)(uVar1 << 0x16) < 0) {
                      bVar3 = param_3[iVar2] | 0x20;
                    }
                    else {
                      bVar3 = param_3[iVar2] & 0xdf;
                    }
                    param_3[iVar2] = bVar3;
                    if (*param_3 - 0x15 < 0x9d) {
                      iVar2 = *param_3 + 1;
                      if ((int)(uVar1 << 0x15) < 0) {
                        bVar3 = param_3[iVar2] | 0x10;
                      }
                      else {
                        bVar3 = param_3[iVar2] & 0xef;
                      }
                      param_3[iVar2] = bVar3;
                      if (*param_3 - 0x15 < 0x9d) {
                        iVar2 = *param_3 + 1;
                        if ((int)(uVar1 << 0x14) < 0) {
                          bVar3 = param_3[iVar2] | 8;
                        }
                        else {
                          bVar3 = param_3[iVar2] & 0xf7;
                        }
                        param_3[iVar2] = bVar3;
                        if (*param_3 - 0x15 < 0x9d) {
                          iVar2 = *param_3 + 1;
                          if ((int)(uVar1 << 0x13) < 0) {
                            bVar3 = param_3[iVar2] | 4;
                          }
                          else {
                            bVar3 = param_3[iVar2] & 0xfb;
                          }
                          param_3[iVar2] = bVar3;
                          if (*param_3 - 0x15 < 0x9d) {
                            iVar2 = *param_3 + 1;
                            if ((int)(uVar1 << 0x12) < 0) {
                              bVar3 = param_3[iVar2] | 2;
                            }
                            else {
                              bVar3 = param_3[iVar2] & 0xfd;
                            }
                            param_3[iVar2] = bVar3;
                            if (*param_3 - 0x15 < 0x9d) {
                              iVar2 = *param_3 + 1;
                              if ((int)uVar1 >> 0xe == 0) {
                                bVar3 = param_3[iVar2] & 0xfe;
                              }
                              else {
                                bVar3 = param_3[iVar2] | 1;
                              }
                              param_3[iVar2] = bVar3;
                              uVar4 = (uint)*param_3;
                              if (0x9c < uVar4 - 0x15) {
                                FUN_0c20ba98();
                                coprocessor_loadlong(0xc,in_cr2,uVar15 - 0x2f4);
                                *(undefined **)(extraout_r1 + 0x20) = &UNK_0c20f04c;
                    /* WARNING: Bad instruction - Truncating control flow here */
                                halt_baddata();
                              }
                              iVar17 = uVar4 - 1;
                              uVar5 = iVar17 + uVar4 * 8;
                              iVar2 = ((int)uVar5 >> 3) + 1;
                              bVar3 = (byte)(1 << (uVar5 & 7));
                              if (uVar15 == 0) {
                                bVar3 = param_3[iVar2] & ~bVar3;
                              }
                              else {
                                bVar3 = param_3[iVar2] | bVar3;
                              }
                              param_3[iVar2] = bVar3;
                              uVar15 = (uint)*param_3;
                              iVar2 = uVar4 - 2;
                              if ((uVar15 - 0x15 < 0x9d) && (iVar2 < (int)uVar15)) {
                                uVar15 = iVar2 + uVar15 * 8;
                                iVar16 = ((int)uVar15 >> 3) + 1;
                                bVar3 = (byte)(1 << (uVar15 & 7));
                                if ((int)(uVar1 << 0x1e) < 0) {
                                  bVar3 = param_3[iVar16] | bVar3;
                                }
                                else {
                                  bVar3 = param_3[iVar16] & ~bVar3;
                                }
                                param_3[iVar16] = bVar3;
                                uVar15 = (uint)*param_3;
                                iVar16 = uVar4 - 3;
                                if ((uVar15 - 0x15 < 0x9d) && (iVar16 < (int)uVar15)) {
                                  uVar15 = iVar16 + uVar15 * 8;
                                  iVar12 = ((int)uVar15 >> 3) + 1;
                                  bVar3 = (byte)(1 << (uVar15 & 7));
                                  if ((int)(uVar1 << 0x1d) < 0) {
                                    bVar3 = param_3[iVar12] | bVar3;
                                  }
                                  else {
                                    bVar3 = param_3[iVar12] & ~bVar3;
                                  }
                                  param_3[iVar12] = bVar3;
                                  uVar15 = (uint)*param_3;
                                  iVar12 = uVar4 - 4;
                                  if ((uVar15 - 0x15 < 0x9d) && (iVar12 < (int)uVar15)) {
                                    uVar15 = iVar12 + uVar15 * 8;
                                    iVar13 = ((int)uVar15 >> 3) + 1;
                                    bVar3 = (byte)(1 << (uVar15 & 7));
                                    if ((int)(uVar1 << 0x1c) < 0) {
                                      bVar3 = param_3[iVar13] | bVar3;
                                    }
                                    else {
                                      bVar3 = param_3[iVar13] & ~bVar3;
                                    }
                                    param_3[iVar13] = bVar3;
                                    uVar15 = (uint)*param_3;
                                    iVar13 = uVar4 - 5;
                                    if ((uVar15 - 0x15 < 0x9d) && (iVar13 < (int)uVar15)) {
                                      uVar15 = iVar13 + uVar15 * 8;
                                      iVar14 = ((int)uVar15 >> 3) + 1;
                                      bVar3 = (byte)(1 << (uVar15 & 7));
                                      if ((int)(uVar1 << 0x1b) < 0) {
                                        bVar3 = param_3[iVar14] | bVar3;
                                      }
                                      else {
                                        bVar3 = param_3[iVar14] & ~bVar3;
                                      }
                                      param_3[iVar14] = bVar3;
                                      uVar15 = (uint)*param_3;
                                      iVar14 = uVar4 - 6;
                                      if ((uVar15 - 0x15 < 0x9d) && (iVar14 < (int)uVar15)) {
                                        uVar15 = iVar14 + uVar15 * 8;
                                        iVar11 = ((int)uVar15 >> 3) + 1;
                                        bVar3 = (byte)(1 << (uVar15 & 7));
                                        if ((int)(uVar1 << 0x1a) < 0) {
                                          bVar3 = param_3[iVar11] | bVar3;
                                        }
                                        else {
                                          bVar3 = param_3[iVar11] & ~bVar3;
                                        }
                                        param_3[iVar11] = bVar3;
                                        uVar15 = (uint)*param_3;
                                        iVar11 = uVar4 - 7;
                                        if ((uVar15 - 0x15 < 0x9d) && (iVar11 < (int)uVar15)) {
                                          uVar15 = iVar11 + uVar15 * 8;
                                          iVar8 = ((int)uVar15 >> 3) + 1;
                                          bVar3 = (byte)(1 << (uVar15 & 7));
                                          if ((int)(uVar1 << 0x19) < 0) {
                                            bVar3 = param_3[iVar8] | bVar3;
                                          }
                                          else {
                                            bVar3 = param_3[iVar8] & ~bVar3;
                                          }
                                          param_3[iVar8] = bVar3;
                                          uVar15 = (uint)*param_3;
                                          iVar8 = uVar4 - 8;
                                          if ((uVar15 - 0x15 < 0x9d) && (iVar8 < (int)uVar15)) {
                                            uVar15 = iVar8 + uVar15 * 8;
                                            iVar9 = ((int)uVar15 >> 3) + 1;
                                            bVar3 = (byte)(1 << (uVar15 & 7));
                                            if ((int)(uVar1 << 0x18) < 0) {
                                              bVar3 = param_3[iVar9] | bVar3;
                                            }
                                            else {
                                              bVar3 = param_3[iVar9] & ~bVar3;
                                            }
                                            param_3[iVar9] = bVar3;
                                            uVar15 = (uint)*param_3;
                                            if ((uVar15 - 0x15 < 0x9d) && (iVar11 < (int)uVar15)) {
                                              uVar15 = iVar11 * uVar15 + 8;
                                              iVar11 = ((int)uVar15 >> 3) + 1;
                                              bVar3 = (byte)(1 << (uVar15 & 7));
                                              if ((int)(uVar1 << 0x17) < 0) {
                                                bVar3 = param_3[iVar11] | bVar3;
                                              }
                                              else {
                                                bVar3 = param_3[iVar11] & ~bVar3;
                                              }
                                              param_3[iVar11] = bVar3;
                                              uVar15 = (uint)*param_3;
                                              if ((uVar15 - 0x15 < 0x9d) && (iVar14 < (int)uVar15))
                                              {
                                                uVar15 = iVar14 * uVar15 + 8;
                                                iVar14 = ((int)uVar15 >> 3) + 1;
                                                bVar3 = (byte)(1 << (uVar15 & 7));
                                                if ((int)(uVar1 << 0x16) < 0) {
                                                  bVar3 = param_3[iVar14] | bVar3;
                                                }
                                                else {
                                                  bVar3 = param_3[iVar14] & ~bVar3;
                                                }
                                                param_3[iVar14] = bVar3;
                                                uVar15 = (uint)*param_3;
                                                if ((uVar15 - 0x15 < 0x9d) && (iVar13 < (int)uVar15)
                                                   ) {
                                                  uVar15 = iVar13 * uVar15 + 8;
                                                  iVar13 = ((int)uVar15 >> 3) + 1;
                                                  bVar3 = (byte)(1 << (uVar15 & 7));
                                                  if ((int)(uVar1 << 0x15) < 0) {
                                                    bVar3 = param_3[iVar13] | bVar3;
                                                  }
                                                  else {
                                                    bVar3 = param_3[iVar13] & ~bVar3;
                                                  }
                                                  param_3[iVar13] = bVar3;
                                                  uVar15 = (uint)*param_3;
                                                  if ((uVar15 - 0x15 < 0x9d) &&
                                                     (iVar12 < (int)uVar15)) {
                                                    uVar15 = iVar12 * uVar15 + 8;
                                                    iVar12 = ((int)uVar15 >> 3) + 1;
                                                    bVar3 = (byte)(1 << (uVar15 & 7));
                                                    if ((int)(uVar1 << 0x14) < 0) {
                                                      bVar3 = param_3[iVar12] | bVar3;
                                                    }
                                                    else {
                                                      bVar3 = param_3[iVar12] & ~bVar3;
                                                    }
                                                    param_3[iVar12] = bVar3;
                                                    uVar15 = (uint)*param_3;
                                                    if ((uVar15 - 0x15 < 0x9d) &&
                                                       (iVar16 < (int)uVar15)) {
                                                      uVar15 = iVar16 * uVar15 + 8;
                                                      iVar16 = ((int)uVar15 >> 3) + 1;
                                                      bVar3 = (byte)(1 << (uVar15 & 7));
                                                      if ((int)(uVar1 << 0x13) < 0) {
                                                        bVar3 = param_3[iVar16] | bVar3;
                                                      }
                                                      else {
                                                        bVar3 = param_3[iVar16] & ~bVar3;
                                                      }
                                                      param_3[iVar16] = bVar3;
                                                      uVar15 = (uint)*param_3;
                                                      if ((uVar15 - 0x15 < 0x9d) &&
                                                         (iVar2 < (int)uVar15)) {
                                                        uVar15 = iVar2 * uVar15 + 8;
                                                        iVar2 = ((int)uVar15 >> 3) + 1;
                                                        bVar3 = (byte)(1 << (uVar15 & 7));
                                                        if ((int)(uVar1 << 0x12) < 0) {
                                                          bVar3 = param_3[iVar2] | bVar3;
                                                        }
                                                        else {
                                                          bVar3 = param_3[iVar2] & ~bVar3;
                                                        }
                                                        param_3[iVar2] = bVar3;
                                                        uVar15 = (uint)*param_3;
                                                        if ((uVar15 - 0x15 < 0x9d) &&
                                                           (iVar17 < (int)uVar15)) {
                                                          uVar15 = iVar17 * uVar15 + 8;
                                                          iVar2 = ((int)uVar15 >> 3) + 1;
                                                          bVar3 = (byte)(1 << (uVar15 & 7));
                                                          if ((int)uVar1 >> 0xe == 0) {
                                                            bVar3 = param_3[iVar2] & ~bVar3;
                                                          }
                                                          else {
                                                            bVar3 = bVar3 | param_3[iVar2];
                                                          }
                                                          param_3[iVar2] = bVar3;
                                                          uVar1 = (uint)*param_3;
                                                          if ((uVar1 - 0x15 < 0x9d) &&
                                                             (iVar8 < (int)uVar1)) {
                                                            uVar1 = uVar1 * iVar8 + 8;
                                                            iVar2 = ((int)uVar1 >> 3) + 1;
                                                            param_3[iVar2] =
                                                                 (byte)(1 << (uVar1 & 7)) |
                                                                 param_3[iVar2];
                                                            return;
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
      }
    }
  }
  uVar6 = 0x32f;
  uVar10 = 0x2cbdfd7c;
  uVar7 = 0x2cd8620c;
  do {
    func_0x0c596c78(3,0x2cbdfac8,uVar6,uVar7,0x2cbda4e4,uVar10);
    func_0x0c595d28();
LAB_0c20eca2:
    uVar6 = 0x218;
    uVar10 = 0x2cbdfdf0;
    uVar7 = 0x2cd861e0;
  } while( true );
}


