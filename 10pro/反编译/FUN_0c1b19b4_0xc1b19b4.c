// FUN_0c1b19b4 @ 0xc1b19b4  (thumb)

int FUN_0c1b19b4(int param_1,uint param_2,byte *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  byte *pbVar13;
  undefined4 uVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  ulonglong uVar21;
  uint uStack_98;
  int iStack_94;
  byte *pbStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  uint uStack_7c;
  int iStack_78;
  byte *pbStack_74;
  undefined4 *puStack_70;
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  uint uStack_58;
  byte bStack_54;
  undefined4 uStack_50;
  byte *pbStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  param_2 = param_2 | *(int *)(param_1 * 4 + 0x2cce5408) << 3;
  uVar3 = ((int)param_2 >> 9) * 0x537 ^ param_2 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1;
  uVar3 = ((int)uVar3 >> 9) * 0x537 ^ uVar3 << 1 | param_2 << 10;
  if (uVar3 >> 0xf != 0) goto LAB_0c1b210e;
  uVar3 = uVar3 ^ 0x5412;
  if (*param_3 - 0x15 < 0x9d) {
    if ((uVar3 & 1) == 0) {
      bVar8 = param_3[2] & 0xfe;
    }
    else {
      bVar8 = param_3[2] | 1;
    }
    param_3[2] = bVar8;
    uVar9 = *param_3 + 8;
    iVar4 = ((int)uVar9 >> 3) + 1;
    bVar8 = (byte)(1 << (uVar9 & 7));
    if ((int)(uVar3 << 0x1e) < 0) {
      bVar8 = param_3[iVar4] | bVar8;
    }
    else {
      bVar8 = param_3[iVar4] & ~bVar8;
    }
    param_3[iVar4] = bVar8;
    iVar4 = -((int)(uVar3 << 0x1e) >> 0x1f);
    uVar9 = -((int)(uVar3 << 0x1d) >> 0x1f);
    if (*param_3 - 0x15 < 0x9d) {
      uVar10 = (uint)*param_3 * 2 + 8;
      iVar5 = ((int)uVar10 >> 3) + 1;
      bVar8 = (byte)(1 << (uVar10 & 7));
      if (uVar9 == 0) {
        bVar8 = param_3[iVar5] & ~bVar8;
      }
      else {
        bVar8 = param_3[iVar5] | bVar8;
      }
      param_3[iVar5] = bVar8;
      iVar5 = -((int)(uVar3 << 0x1c) >> 0x1f);
      if (*param_3 - 0x15 < 0x9d) {
        uVar10 = (short)(ushort)*param_3 * 3 + 8;
        iVar6 = ((int)uVar10 >> 3) + 1;
        bVar8 = (byte)(1 << (uVar10 & 7));
        if (iVar5 == 0) {
          bVar8 = param_3[iVar6] & ~bVar8;
        }
        else {
          bVar8 = param_3[iVar6] | bVar8;
        }
        param_3[iVar6] = bVar8;
        pbVar15 = (byte *)-((int)(uVar3 << 0x1b) >> 0x1f);
        if (*param_3 - 0x15 < 0x9d) {
          uVar10 = (uint)*param_3 * 4 + 8;
          iVar6 = ((int)uVar10 >> 3) + 1;
          bVar8 = (byte)(1 << (uVar10 & 7));
          if (pbVar15 == (byte *)0x0) {
            bVar8 = param_3[iVar6] & ~bVar8;
          }
          else {
            bVar8 = param_3[iVar6] | bVar8;
          }
          param_3[iVar6] = bVar8;
          if (*param_3 - 0x15 < 0x9d) {
            uVar10 = (short)(ushort)*param_3 * 5 + 8;
            iVar6 = ((int)uVar10 >> 3) + 1;
            bVar8 = (byte)(1 << (uVar10 & 7));
            if ((int)(uVar3 << 0x1a) < 0) {
              bVar8 = param_3[iVar6] | bVar8;
            }
            else {
              bVar8 = param_3[iVar6] & ~bVar8;
            }
            param_3[iVar6] = bVar8;
            iStack_2c = -((int)(uVar3 << 0x19) >> 0x1f);
            if (*param_3 - 0x15 < 0x9d) {
              uVar10 = (short)(ushort)*param_3 * 7 + 8;
              iVar6 = ((int)uVar10 >> 3) + 1;
              bVar8 = (byte)(1 << (uVar10 & 7));
              if (iStack_2c == 0) {
                bVar8 = param_3[iVar6] & ~bVar8;
              }
              else {
                bVar8 = param_3[iVar6] | bVar8;
              }
              param_3[iVar6] = bVar8;
              iStack_30 = -((int)(uVar3 << 0x18) >> 0x1f);
              if (*param_3 - 0x15 < 0x9d) {
                iVar6 = *param_3 + 2;
                if (iStack_30 == 0) {
                  bVar8 = param_3[iVar6] & 0xfe;
                }
                else {
                  bVar8 = param_3[iVar6] | 1;
                }
                param_3[iVar6] = bVar8;
                iStack_34 = -((int)(uVar3 << 0x17) >> 0x1f);
                if (*param_3 - 0x15 < 0x9d) {
                  iVar6 = *param_3 + 1;
                  if (iStack_34 == 0) {
                    bVar8 = param_3[iVar6] & 0x7f;
                  }
                  else {
                    bVar8 = param_3[iVar6] | 0x80;
                  }
                  param_3[iVar6] = bVar8;
                  iStack_38 = -((int)(uVar3 << 0x16) >> 0x1f);
                  if (*param_3 - 0x15 < 0x9d) {
                    iVar6 = *param_3 + 1;
                    if (iStack_38 == 0) {
                      bVar8 = param_3[iVar6] & 0xdf;
                    }
                    else {
                      bVar8 = param_3[iVar6] | 0x20;
                    }
                    param_3[iVar6] = bVar8;
                    iStack_3c = -((int)(uVar3 << 0x15) >> 0x1f);
                    if (*param_3 - 0x15 < 0x9d) {
                      iVar6 = *param_3 + 1;
                      if (iStack_3c == 0) {
                        bVar8 = param_3[iVar6] & 0xef;
                      }
                      else {
                        bVar8 = param_3[iVar6] | 0x10;
                      }
                      param_3[iVar6] = bVar8;
                      iStack_40 = -((int)(uVar3 << 0x14) >> 0x1f);
                      if (*param_3 - 0x15 < 0x9d) {
                        iVar6 = *param_3 + 1;
                        if (iStack_40 == 0) {
                          bVar8 = param_3[iVar6] & 0xf7;
                        }
                        else {
                          bVar8 = param_3[iVar6] | 8;
                        }
                        param_3[iVar6] = bVar8;
                        iStack_44 = -((int)(uVar3 << 0x13) >> 0x1f);
                        if (*param_3 - 0x15 < 0x9d) {
                          iVar6 = *param_3 + 1;
                          if (iStack_44 == 0) {
                            bVar8 = param_3[iVar6] & 0xfb;
                          }
                          else {
                            bVar8 = param_3[iVar6] | 4;
                          }
                          param_3[iVar6] = bVar8;
                          iVar6 = -((int)(uVar3 << 0x12) >> 0x1f);
                          iStack_48 = iVar6;
                          if (*param_3 - 0x15 < 0x9d) {
                            iVar11 = *param_3 + 1;
                            if (iVar6 == 0) {
                              bVar8 = param_3[iVar11] & 0xfd;
                            }
                            else {
                              bVar8 = param_3[iVar11] | 2;
                            }
                            param_3[iVar11] = bVar8;
                            pbStack_4c = (byte *)((int)uVar3 >> 0xe);
                            if (*param_3 - 0x15 < 0x9d) {
                              iVar11 = *param_3 + 1;
                              if (pbStack_4c == (byte *)0x0) {
                                bVar8 = param_3[iVar11] & 0xfe;
                              }
                              else {
                                bVar8 = param_3[iVar11] | 1;
                              }
                              param_3[iVar11] = bVar8;
                              pbVar13 = (byte *)(uint)*param_3;
                              if ((byte *)0x9c < pbVar13 + -0x15) {
                                uVar21 = FUN_0c1aef08();
                                pbVar20 = pbStack_4c;
                                iStack_94 = (int)(uVar21 >> 0x20);
                                uVar1 = *(ushort *)((int)uVar21 + 0x3e);
                                uStack_7c = (uint)uVar1;
                                *(char *)(iStack_94 + 0x5c1b10c8) = (char)uVar1;
                                pbVar7 = (byte *)(uint)*(ushort *)(param_3 + 0x28);
                                pbVar13[(int)pbVar7] = (byte)*(ushort *)(param_3 + 0x28);
                                uStack_98 = (uint)bStack_54;
                                pbStack_90 = pbVar13;
                                iStack_78 = iVar6;
                                pbStack_74 = pbVar15;
                                puStack_70 = &uStack_50;
                                uStack_6c = uVar9;
                                iStack_68 = iVar5;
                                iStack_64 = iVar4;
                                if (pbVar7 == (byte *)0x0) {
                                  iVar4 = 0xd4;
                                  param_3 = (byte *)0x2cb38e84;
                                  goto LAB_0c1b2260;
                                }
                                if ((((int)param_3 < 1) || ((int)pbVar13 < (int)param_3)) ||
                                   (0x28 < (int)pbVar13)) {
                                  iVar4 = 0xd5;
                                  param_3 = (byte *)0x2cb39048;
                                  goto LAB_0c1b2260;
                                }
                                if ((0x3ffffffff < uVar21) || (8 < uStack_58 + 1)) {
                                  iVar4 = 0xd6;
                                  param_3 = (byte *)0x2cb390b0;
                                  goto LAB_0c1b2260;
                                }
                                if ((byte *)0x27 < param_3 + -1) {
                                  iVar4 = 0x15b;
                                  param_3 = (byte *)0x2cb38dd8;
                                  uVar12 = 0x2cce546c;
                                  goto LAB_0c1b2264;
                                }
                                pbVar13 = param_3 + iStack_94 * 0x29 + 0x2cce55f7;
                                pbVar19 = param_3 + iStack_94 * 0x29 + 0x2cce5553;
                                if (param_3 != (byte *)0x1) {
                                  pbVar15 = (byte *)((int)param_3 * (int)(param_3 + 8));
                                  goto LAB_0c1b21e6;
                                }
                                iStack_84 = 0xd0;
                                iStack_8c = 0x1a;
                                while( true ) {
                                  pbVar13 = pbVar13 + 1;
                                  iStack_88 = (int)(char)*pbVar13;
                                  pbVar19 = pbVar19 + 1;
                                  bVar8 = *pbVar19;
                                  uVar3 = dfx_aes(pbVar7,param_3);
                                  if ((uVar3 != 0xffffffff) &&
                                     (iVar4 = iStack_8c - iStack_88 * (char)bVar8,
                                     uVar10 = iVar4 * 8, pbVar15 = pbVar7, uVar9 = uVar3,
                                     uVar3 == uVar10 ||
                                     (int)(uVar3 + iVar4 * -8) < 0 != SBORROW4(uVar3,uVar10)))
                                  break;
                                  if (pbStack_90 == param_3) {
                                    *pbVar20 = 0;
                                    return 0;
                                  }
                                  pbVar15 = param_3 + 9 + (int)param_3 * (int)(param_3 + 9);
                                  param_3 = param_3 + 1;
LAB_0c1b21e6:
                                  iStack_84 = (int)(pbVar15 + 4) * 0x10;
                                  iVar4 = (uint)param_3 / 7 + 2;
                                  iStack_8c = iStack_84 - (iVar4 * (iVar4 * 0x19 + -10) + -0x37);
                                  if ((int)param_3 < 7) {
                                    if (iStack_8c < 0) {
                                      iStack_8c = iStack_8c + 7;
                                    }
                                    iStack_8c = iStack_8c >> 3;
                                  }
                                  else {
                                    iVar4 = iStack_8c + -0x24;
                                    if (iVar4 < 0) {
                                      iVar4 = iStack_8c + -0x1d;
                                    }
                                    iStack_8c = iVar4 >> 3;
                                  }
                                }
                                do {
                                  if (uStack_98 != 0) {
                                    if (param_3 == (byte *)0x1) {
                                      if ((int)uVar3 < 0x81) {
                                        if ((int)uVar3 < 0x69) {
                                          if ((int)uVar3 < 0x49) {
                                            iStack_94 = 3;
                                          }
                                          else {
                                            iStack_94 = 2;
                                          }
                                        }
                                        else {
                                          iStack_94 = 1;
                                        }
                                      }
                                    }
                                    else {
                                      if ((int)param_3 < 7) {
                                        iVar5 = (int)(short)(char)param_3[0x2cce557d] *
                                                (int)(short)(char)param_3[0x2cce5621];
                                        iVar4 = iStack_84 + -0x19;
                                      }
                                      else {
                                        iVar4 = (uint)param_3 / 7 + 2;
                                        iVar5 = iStack_84 - (iVar4 * (iVar4 * 0x19 + -10) + -0x37);
                                        iVar4 = iVar5 + -0x24;
                                        if (iVar4 < 0) {
                                          iVar4 = iVar5 + -0x1d;
                                        }
                                        iVar5 = (int)(short)(char)param_3[0x2cce5621] *
                                                (int)(short)(char)param_3[0x2cce557d];
                                      }
                                      iVar4 = iVar4 >> 3;
                                      uVar3 = (iVar4 - iVar5) * 8;
                                      if (uVar9 == uVar3 ||
                                          (int)(uVar9 + (iVar4 - iVar5) * -8) < 0 !=
                                          SBORROW4(uVar9,uVar3)) {
                                        iStack_94 = 1;
                                      }
                                      iVar5 = iVar4 - (int)(short)(char)param_3[0x2cce564a] *
                                                      (int)(short)(char)param_3[0x2cce55a6];
                                      uVar3 = iVar5 * 8;
                                      iVar4 = iVar4 - (int)(short)(char)param_3[0x2cce55cf] *
                                                      (int)(short)(char)param_3[0x2cce5673];
                                      if (uVar9 == uVar3 ||
                                          (int)(uVar9 + iVar5 * -8) < 0 != SBORROW4(uVar9,uVar3)) {
                                        iStack_94 = 2;
                                      }
                                      uVar3 = iVar4 * 8;
                                      if (uVar9 == uVar3 ||
                                          (int)(uVar9 + iVar4 * -8) < 0 != SBORROW4(uVar9,uVar3)) {
                                        iStack_94 = 3;
                                      }
                                    }
                                  }
                                  iVar4 = (int)param_3 * 4 + 0x11;
                                  func_0x0c4c8980(pbVar20,0,(iVar4 * iVar4 + 7 >> 3) + 1);
                                  bVar8 = *pbVar15;
                                  uVar3 = (uint)bVar8;
                                  if (bVar8 >> 4 == 0) {
                                    *pbVar20 = (byte)((uVar3 & 1) << 4) | *pbVar20 |
                                               (bVar8 >> 3) << 7 | (byte)((uVar3 & 4) << 4) |
                                               (byte)((uVar3 & 2) << 4);
                                    uVar10 = *(uint *)(pbVar15 + 4);
                                    uVar3 = FUN_0c1aee34(*pbVar15,param_3);
                                    if ((0x10 < uVar3) || (uVar10 >> (uVar3 & 0xff) != 0))
                                    goto LAB_0c1b27da;
                                    if (uVar3 == 0) {
                                      uVar3 = 4;
                                    }
                                    else {
                                      bVar8 = (byte)((uVar10 >> (uVar3 - 1 & 0xff) & 1) << 3) |
                                              *pbVar20;
                                      if (uVar3 == 1) {
LAB_0c1b266c:
                                        *pbVar20 = bVar8;
                                      }
                                      else {
                                        bVar8 = (byte)((uVar10 >> (uVar3 - 2 & 0xff) & 1) << 2) |
                                                bVar8;
                                        if (uVar3 == 2) {
                                          *pbVar20 = bVar8;
                                        }
                                        else {
                                          bVar8 = (byte)((uVar10 >> (uVar3 - 3 & 0xff) & 1) << 1) |
                                                  bVar8;
                                          if (uVar3 == 3) goto LAB_0c1b266c;
                                          *pbVar20 = bVar8 | (byte)(uVar10 >> (uVar3 - 4 & 0xff)) &
                                                             1;
                                          if (uVar3 != 4) {
                                            bVar8 = pbVar20[1] |
                                                    (byte)((uVar10 >> (uVar3 - 5 & 0xff) & 1) << 7);
                                            if (uVar3 == 5) {
LAB_0c1b2676:
                                              pbVar20[1] = bVar8;
                                            }
                                            else {
                                              bVar8 = (byte)((uVar10 >> (uVar3 - 6 & 0xff) & 1) << 6
                                                            ) | bVar8;
                                              if (uVar3 != 6) {
                                                bVar8 = bVar8 | (byte)((uVar10 >> (uVar3 - 7 & 0xff)
                                                                       & 1) << 5);
                                                if (uVar3 != 7) {
                                                  bVar8 = (byte)((uVar10 >> (uVar3 - 8 & 0xff) & 1)
                                                                << 4) | bVar8;
                                                  if (uVar3 == 8) goto LAB_0c1b2676;
                                                  bVar8 = (byte)((uVar10 >> (uVar3 - 9 & 0xff) & 1)
                                                                << 3) | bVar8;
                                                  if (uVar3 != 9) {
                                                    bVar8 = bVar8 | (byte)((uVar10 >> (uVar3 - 10 &
                                                                                      0xff) & 1) <<
                                                                          2);
                                                    if (uVar3 != 10) {
                                                      bVar8 = bVar8 | (byte)((uVar10 >> (uVar3 - 0xb
                                                                                        & 0xff) & 1)
                                                                            << 1);
                                                      if (uVar3 != 0xb) {
                                                        pbVar20[1] = bVar8 | (byte)(uVar10 >>
                                                                                   (uVar3 - 0xc &
                                                                                   0xff)) & 1;
                                                        if (uVar3 == 0xc) goto LAB_0c1b2462;
                                                        bVar8 = pbVar20[2] |
                                                                (byte)((uVar10 >> (uVar3 - 0xd &
                                                                                  0xff) & 1) << 7);
                                                        if (uVar3 == 0xd) {
LAB_0c1b2716:
                                                          pbVar20[2] = bVar8;
                                                        }
                                                        else {
                                                          bVar8 = (byte)((uVar10 >> (uVar3 - 0xe &
                                                                                    0xff) & 1) << 6)
                                                                  | bVar8;
                                                          if (uVar3 != 0xe) {
                                                            bVar8 = (byte)((uVar10 >> (uVar3 - 0xf &
                                                                                      0xff) & 1) <<
                                                                          5) | bVar8;
                                                            if (uVar3 == 0xf) goto LAB_0c1b2716;
                                                            bVar8 = (byte)((uVar10 & 1) << 4) |
                                                                    bVar8;
                                                          }
                                                          pbVar20[2] = bVar8;
                                                        }
                                                        goto LAB_0c1b2462;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              pbVar20[1] = bVar8;
                                            }
                                          }
                                        }
                                      }
LAB_0c1b2462:
                                      uVar3 = uVar3 + 4;
                                    }
                                    if (0 < *(int *)(pbVar15 + 0xc)) {
                                      uVar10 = 0;
                                      do {
                                        pbVar20[(int)uVar3 >> 3] =
                                             (byte)(((int)(uint)*(byte *)(*(int *)(pbVar15 + 8) +
                                                                         ((int)uVar10 >> 3)) >>
                                                     (~uVar10 & 7) & 1U) << (~uVar3 & 7)) |
                                             pbVar20[(int)uVar3 >> 3];
                                        uVar10 = uVar10 + 1;
                                        uVar3 = uVar3 + 1;
                                      } while ((int)uVar10 < *(int *)(pbVar15 + 0xc));
                                    }
                                    if (uVar9 == uVar3) {
                                      iVar4 = FUN_0c1aef38(param_3,iStack_94);
                                      uVar10 = iVar4 * 8;
                                      if (uVar9 == iVar4 * 8 ||
                                          (int)(uVar9 + iVar4 * -8) < 0 != SBORROW4(uVar9,iVar4 * 8)
                                         ) {
                                        iVar4 = uVar10 - uVar3;
                                        if (3 < iVar4) {
                                          iVar4 = 4;
                                        }
                                        if (uVar10 != uVar3) {
                                          uVar3 = uVar3 + iVar4;
                                        }
                                        if (((-uVar3 & 7) == 0) ||
                                           (uVar3 = uVar3 + (-uVar3 & 7), (uVar3 & 7) == 0)) {
                                          if ((int)uVar3 < (int)uVar10) {
                                            uVar9 = 0xec;
                                            do {
                                              pbVar20[(int)uVar3 >> 3] =
                                                   (byte)((uVar9 >> 7) << (~uVar3 & 7)) |
                                                   pbVar20[(int)uVar3 >> 3];
                                              iVar4 = (int)(uVar3 + 1) >> 3;
                                              pbVar20[iVar4] =
                                                   pbVar20[iVar4] |
                                                   (byte)(((uVar9 << 0x19) >> 0x1f) <<
                                                         (-uVar3 - 2 & 7));
                                              iVar4 = (int)(uVar3 + 2) >> 3;
                                              pbVar20[iVar4] =
                                                   (byte)(((uVar9 << 0x1a) >> 0x1f) <<
                                                         (-uVar3 - 3 & 7)) | pbVar20[iVar4];
                                              iVar4 = (int)(uVar3 + 3) >> 3;
                                              pbVar20[iVar4] =
                                                   (byte)(((uVar9 << 0x1b) >> 0x1f) <<
                                                         (-uVar3 - 4 & 7)) | pbVar20[iVar4];
                                              iVar4 = (int)(uVar3 + 4) >> 3;
                                              pbVar20[iVar4] =
                                                   (byte)(((uVar9 << 0x1c) >> 0x1f) <<
                                                         (-uVar3 - 5 & 7)) | pbVar20[iVar4];
                                              iVar4 = (int)(uVar3 + 5) >> 3;
                                              pbVar20[iVar4] =
                                                   (byte)(((uVar9 << 0x1d) >> 0x1f) <<
                                                         (-uVar3 - 6 & 7)) | pbVar20[iVar4];
                                              iVar4 = (int)(uVar3 + 7) >> 3;
                                              uVar2 = -uVar3;
                                              uVar3 = uVar3 + 8;
                                              pbVar20[iVar4] =
                                                   (byte)((uVar9 & 1) << (uVar2 & 7)) |
                                                   pbVar20[iVar4];
                                              uVar9 = uVar9 ^ 0xfd;
                                            } while ((int)uVar3 < (int)uVar10);
                                          }
                                          FUN_0c1af118(pbVar20,param_3,iStack_94,uStack_50);
                                          FUN_0c1b0260(param_3,pbVar20);
                                          if (param_3 == (byte *)0x1) {
                                            iVar4 = 0x1a;
                                          }
                                          else {
                                            iVar4 = (uint)param_3 / 7 + 2;
                                            iVar5 = iStack_84 -
                                                    (iVar4 * (iVar4 * 0x19 + -10) + -0x37);
                                            if ((int)param_3 < 7) {
                                              iVar4 = iVar5;
                                              if (iVar5 < 0) {
                                                iVar4 = iVar5 + 7;
                                              }
                                            }
                                            else {
                                              iVar4 = iVar5 + -0x24;
                                              if (iVar5 + -0x24 < 0) {
                                                iVar4 = iVar5 + -0x1d;
                                              }
                                            }
                                            iVar4 = iVar4 >> 3;
                                          }
                                          FUN_0c1afbd8(uStack_50,iVar4,pbVar20);
                                          FUN_0c1b10e8(pbVar20,param_3);
                                          FUN_0c1b0260(param_3,uStack_50);
                                          uVar12 = uStack_50;
                                          iVar4 = iStack_94;
                                          if (uStack_58 != 0xffffffff) {
LAB_0c1b2646:
                                            FUN_0c1af56c(uStack_50,pbVar20,(int)(char)uStack_58);
                                            FUN_0c1b19b4(iStack_94,(int)(char)uStack_58,pbVar20);
                                            return 1;
                                          }
                                          pbVar15 = (byte *)0x7fffffff;
                                          uVar3 = 0;
                                          uVar9 = uStack_58;
                                          do {
                                            iVar5 = (int)(char)uVar3;
                                            FUN_0c1af56c(uVar12,pbVar20,iVar5);
                                            FUN_0c1b19b4(iVar4,iVar5,pbVar20);
                                            pbVar13 = (byte *)FUN_0c1afe64(pbVar20);
                                            if ((int)pbVar13 < (int)pbVar15) {
                                              uVar9 = uVar3;
                                            }
                                            uVar3 = uVar3 + 1;
                                            if ((int)pbVar13 < (int)pbVar15) {
                                              pbVar15 = pbVar13;
                                            }
                                            FUN_0c1af56c(uVar12,pbVar20,iVar5);
                                          } while (uVar3 != 8);
                                          uStack_58 = uVar9;
                                          if (uVar9 < 8) goto LAB_0c1b2646;
                                          iVar4 = 0x11c;
                                          param_3 = (byte *)0x2cb39138;
                                        }
                                        else {
                                          iVar4 = 0x100;
                                          param_3 = (byte *)0x2cb39128;
                                        }
                                      }
                                      else {
                                        iVar4 = 0xfa;
                                        param_3 = (byte *)0x2cb3910c;
                                      }
                                    }
                                    else {
                                      iVar4 = 0xf6;
                                      param_3 = (byte *)0x2cb390f4;
                                    }
LAB_0c1b2260:
                                    uVar12 = 0x2cce5530;
                                  }
                                  else {
LAB_0c1b27da:
                                    iVar4 = 0xbe;
                                    param_3 = (byte *)0x2cb38d94;
                                    uVar12 = 0x2cce54b4;
                                  }
LAB_0c1b2264:
                                  func_0x0c4c88b8(3,0x2cb38d10,iVar4,uVar12,0x2cb348d4,param_3);
                                  iVar5 = func_0x0c4c8438();
                                  *(char *)((int)&uStack_98 * 2) = (char)iVar5;
                                  param_3[iVar4] = 0xd4;
                                  pbVar20 = (byte *)(uint)*(ushort *)(iVar5 + 0x34);
                                  pbVar15[(int)pbVar20] = 0x9f;
                                  uVar3 = (uint)*(ushort *)(iVar4 + 0x28);
                                } while( true );
                              }
                              pbVar20 = pbVar13 + -1;
                              iVar11 = ((int)(pbVar20 + (int)pbVar13 * 8) >> 3) + 1;
                              bVar8 = (byte)(1 << ((uint)(pbVar20 + (int)pbVar13 * 8) & 7));
                              if ((uVar3 & 1) == 0) {
                                bVar8 = param_3[iVar11] & ~bVar8;
                              }
                              else {
                                bVar8 = param_3[iVar11] | bVar8;
                              }
                              param_3[iVar11] = bVar8;
                              uVar10 = (uint)*param_3;
                              pbVar7 = pbVar13 + -2;
                              if ((uVar10 - 0x15 < 0x9d) && ((int)pbVar7 < (int)uVar10)) {
                                iVar11 = ((int)(pbVar7 + uVar10 * 8) >> 3) + 1;
                                bVar8 = (byte)(1 << ((uint)(pbVar7 + uVar10 * 8) & 7));
                                if (iVar4 == 0) {
                                  bVar8 = param_3[iVar11] & ~bVar8;
                                }
                                else {
                                  bVar8 = param_3[iVar11] | bVar8;
                                }
                                param_3[iVar11] = bVar8;
                                uVar10 = (uint)*param_3;
                                pbVar19 = pbVar13 + -3;
                                if ((uVar10 - 0x15 < 0x9d) && ((int)pbVar19 < (int)uVar10)) {
                                  iVar4 = ((int)(pbVar19 + uVar10 * 8) >> 3) + 1;
                                  bVar8 = (byte)(1 << ((uint)(pbVar19 + uVar10 * 8) & 7));
                                  if (uVar9 == 0) {
                                    bVar8 = param_3[iVar4] & ~bVar8;
                                  }
                                  else {
                                    bVar8 = param_3[iVar4] | bVar8;
                                  }
                                  param_3[iVar4] = bVar8;
                                  uVar9 = (uint)*param_3;
                                  pbVar17 = pbVar13 + -4;
                                  if ((uVar9 - 0x15 < 0x9d) && ((int)pbVar17 < (int)uVar9)) {
                                    iVar4 = ((int)(pbVar17 + uVar9 * 8) >> 3) + 1;
                                    bVar8 = (byte)(1 << ((uint)(pbVar17 + uVar9 * 8) & 7));
                                    if (iVar5 == 0) {
                                      bVar8 = param_3[iVar4] & ~bVar8;
                                    }
                                    else {
                                      bVar8 = param_3[iVar4] | bVar8;
                                    }
                                    param_3[iVar4] = bVar8;
                                    uVar9 = (uint)*param_3;
                                    pbVar18 = pbVar13 + -5;
                                    if ((uVar9 - 0x15 < 0x9d) && ((int)pbVar18 < (int)uVar9)) {
                                      iVar4 = ((int)(pbVar18 + uVar9 * 8) >> 3) + 1;
                                      bVar8 = (byte)(1 << ((uint)(pbVar18 + uVar9 * 8) & 7));
                                      if (pbVar15 == (byte *)0x0) {
                                        bVar8 = param_3[iVar4] & ~bVar8;
                                      }
                                      else {
                                        bVar8 = param_3[iVar4] | bVar8;
                                      }
                                      param_3[iVar4] = bVar8;
                                      uVar9 = (uint)*param_3;
                                      pbVar15 = pbVar13 + -6;
                                      if ((uVar9 - 0x15 < 0x9d) && ((int)pbVar15 < (int)uVar9)) {
                                        iVar4 = ((int)(pbVar15 + uVar9 * 8) >> 3) + 1;
                                        bVar8 = (byte)(1 << ((uint)(pbVar15 + uVar9 * 8) & 7));
                                        if ((int)(uVar3 << 0x1a) < 0) {
                                          bVar8 = param_3[iVar4] | bVar8;
                                        }
                                        else {
                                          bVar8 = param_3[iVar4] & ~bVar8;
                                        }
                                        param_3[iVar4] = bVar8;
                                        uVar3 = (uint)*param_3;
                                        pbVar16 = pbVar13 + -7;
                                        if ((uVar3 - 0x15 < 0x9d) && ((int)pbVar16 < (int)uVar3)) {
                                          iVar4 = ((int)(pbVar16 + uVar3 * 8) >> 3) + 1;
                                          bVar8 = (byte)(1 << ((uint)(pbVar16 + uVar3 * 8) & 7));
                                          if (iStack_2c == 0) {
                                            bVar8 = param_3[iVar4] & ~bVar8;
                                          }
                                          else {
                                            bVar8 = param_3[iVar4] | bVar8;
                                          }
                                          param_3[iVar4] = bVar8;
                                          uVar3 = (uint)*param_3;
                                          pbVar13 = pbVar13 + -8;
                                          if ((uVar3 - 0x15 < 0x9d) && ((int)pbVar13 < (int)uVar3))
                                          {
                                            iVar4 = ((int)(pbVar13 + uVar3 * 8) >> 3) + 1;
                                            bVar8 = (byte)(1 << ((uint)(pbVar13 + uVar3 * 8) & 7));
                                            if (iStack_30 == 0) {
                                              bVar8 = param_3[iVar4] & ~bVar8;
                                            }
                                            else {
                                              bVar8 = param_3[iVar4] | bVar8;
                                            }
                                            param_3[iVar4] = bVar8;
                                            uVar3 = (uint)*param_3;
                                            if ((uVar3 - 0x15 < 0x9d) && ((int)pbVar16 < (int)uVar3)
                                               ) {
                                              uVar3 = (int)pbVar16 * uVar3 + 8;
                                              iVar4 = ((int)uVar3 >> 3) + 1;
                                              bVar8 = (byte)(1 << (uVar3 & 7));
                                              if (iStack_34 == 0) {
                                                bVar8 = param_3[iVar4] & ~bVar8;
                                              }
                                              else {
                                                bVar8 = param_3[iVar4] | bVar8;
                                              }
                                              param_3[iVar4] = bVar8;
                                              uVar3 = (uint)*param_3;
                                              if ((uVar3 - 0x15 < 0x9d) &&
                                                 ((int)pbVar15 < (int)uVar3)) {
                                                uVar3 = (int)pbVar15 * uVar3 + 8;
                                                iVar4 = ((int)uVar3 >> 3) + 1;
                                                bVar8 = (byte)(1 << (uVar3 & 7));
                                                if (iStack_38 == 0) {
                                                  bVar8 = param_3[iVar4] & ~bVar8;
                                                }
                                                else {
                                                  bVar8 = param_3[iVar4] | bVar8;
                                                }
                                                param_3[iVar4] = bVar8;
                                                uVar3 = (uint)*param_3;
                                                if ((uVar3 - 0x15 < 0x9d) &&
                                                   ((int)pbVar18 < (int)uVar3)) {
                                                  uVar3 = (int)pbVar18 * uVar3 + 8;
                                                  iVar4 = ((int)uVar3 >> 3) + 1;
                                                  bVar8 = (byte)(1 << (uVar3 & 7));
                                                  if (iStack_3c == 0) {
                                                    bVar8 = param_3[iVar4] & ~bVar8;
                                                  }
                                                  else {
                                                    bVar8 = param_3[iVar4] | bVar8;
                                                  }
                                                  param_3[iVar4] = bVar8;
                                                  uVar3 = (uint)*param_3;
                                                  if ((uVar3 - 0x15 < 0x9d) &&
                                                     ((int)pbVar17 < (int)uVar3)) {
                                                    uVar3 = (int)pbVar17 * uVar3 + 8;
                                                    iVar4 = ((int)uVar3 >> 3) + 1;
                                                    bVar8 = (byte)(1 << (uVar3 & 7));
                                                    if (iStack_40 == 0) {
                                                      bVar8 = param_3[iVar4] & ~bVar8;
                                                    }
                                                    else {
                                                      bVar8 = param_3[iVar4] | bVar8;
                                                    }
                                                    param_3[iVar4] = bVar8;
                                                    uVar3 = (uint)*param_3;
                                                    if ((uVar3 - 0x15 < 0x9d) &&
                                                       ((int)pbVar19 < (int)uVar3)) {
                                                      uVar3 = (int)pbVar19 * uVar3 + 8;
                                                      iVar4 = ((int)uVar3 >> 3) + 1;
                                                      bVar8 = (byte)(1 << (uVar3 & 7));
                                                      if (iStack_44 == 0) {
                                                        bVar8 = param_3[iVar4] & ~bVar8;
                                                      }
                                                      else {
                                                        bVar8 = param_3[iVar4] | bVar8;
                                                      }
                                                      param_3[iVar4] = bVar8;
                                                      uVar3 = (uint)*param_3;
                                                      if ((uVar3 - 0x15 < 0x9d) &&
                                                         ((int)pbVar7 < (int)uVar3)) {
                                                        uVar3 = (int)pbVar7 * uVar3 + 8;
                                                        iVar4 = ((int)uVar3 >> 3) + 1;
                                                        bVar8 = (byte)(1 << (uVar3 & 7));
                                                        if (iVar6 == 0) {
                                                          bVar8 = param_3[iVar4] & ~bVar8;
                                                        }
                                                        else {
                                                          bVar8 = param_3[iVar4] | bVar8;
                                                        }
                                                        param_3[iVar4] = bVar8;
                                                        uVar3 = (uint)*param_3;
                                                        if ((uVar3 - 0x15 < 0x9d) &&
                                                           ((int)pbVar20 < (int)uVar3)) {
                                                          uVar3 = (int)pbVar20 * uVar3 + 8;
                                                          iVar4 = ((int)uVar3 >> 3) + 1;
                                                          bVar8 = (byte)(1 << (uVar3 & 7));
                                                          if (pbStack_4c == (byte *)0x0) {
                                                            bVar8 = param_3[iVar4] & ~bVar8;
                                                          }
                                                          else {
                                                            bVar8 = bVar8 | param_3[iVar4];
                                                          }
                                                          param_3[iVar4] = bVar8;
                                                          uVar3 = (uint)*param_3;
                                                          if ((uVar3 - 0x15 < 0x9d) &&
                                                             ((int)pbVar13 < (int)uVar3)) {
                                                            uVar3 = uVar3 * (int)pbVar13 + 8;
                                                            iVar4 = ((int)uVar3 >> 3) + 1;
                                                            param_3[iVar4] =
                                                                 (byte)(1 << (uVar3 & 7)) |
                                                                 param_3[iVar4];
                                                            return iVar4;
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
  uVar12 = 0x32f;
  uVar14 = 0x2cce5444;
  do {
    func_0x0c4c88b8(3,0x2cb38d10,uVar12,uVar14);
    func_0x0c4c8438();
LAB_0c1b210e:
    uVar12 = 0x218;
    uVar14 = 0x2cce5418;
  } while( true );
}


