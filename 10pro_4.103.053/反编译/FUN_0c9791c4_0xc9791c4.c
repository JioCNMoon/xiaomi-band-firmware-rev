// FUN_0c9791c4 @ 0xc9791c4  (thumb)

undefined4 FUN_0c9791c4(int param_1,byte *param_2)

{
  short sVar1;
  ushort uVar2;
  longlong lVar3;
  int *piVar4;
  short *psVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  byte bVar17;
  ulonglong uVar18;
  
  piVar4 = (int *)(param_1 + 0xbc0);
  if (*(char *)(param_1 + 0xbd4) == '\0') {
    return 0x2000002;
  }
  if (param_2 == (byte *)0x0) {
    return 0x2000001;
  }
  uVar14 = (uint)*(ushort *)(param_1 + 0xbc4);
  if (uVar14 == 0) {
    if (param_2[0x12] == 0) {
      return 0;
    }
  }
  else {
    uVar11 = 0;
    do {
      iVar7 = *piVar4;
      iVar16 = iVar7 + uVar11 * 0xc;
      if (iVar16 != 0) {
        iVar15 = *(int *)(iVar7 + uVar11 * 0xc);
        psVar5 = *(short **)(iVar15 + 0x18);
        if (*(byte *)(iVar15 + 0x20) != 0) {
          uVar9 = 0;
          do {
            sVar1 = *psVar5;
            psVar5 = psVar5 + 1;
            if (sVar1 == *(short *)param_2) {
              bVar17 = *param_2 & 0x1f;
              iVar6 = uVar9 * 0xf;
              iVar12 = *(int *)(iVar15 + 0x1c) + iVar6;
              if (bVar17 == 10) {
                *(int *)(iVar12 + 4) = (int)((uint)*(uint3 *)(param_2 + 0x15) << 8) >> 8;
                iVar15 = *(int *)(iVar7 + uVar11 * 0xc);
              }
              else if (bVar17 < 0xb) {
                if (bVar17 < 2) goto LAB_0c979354;
              }
              else if (bVar17 == 0xd) {
LAB_0c979354:
                *(int *)(iVar12 + 4) = (int)((uint)*(uint3 *)(param_2 + 0x15) << 8) >> 8;
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 9) = *(byte *)(iVar15 + 9) & 0xf0 | param_2[0x18] & 0xf;
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 9) = *(byte *)(iVar15 + 9) & 0xcf | (param_2[0x21] >> 6) << 4;
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 9) =
                     *(byte *)(iVar15 + 9) & 0x3f |
                     (byte)((((uint)param_2[0x21] << 0x1a) >> 0x1e) << 6);
                *(byte *)(*(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6 + 10) =
                     param_2[0x22];
                *(byte *)(*(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6 + 0xd) =
                     param_2[0x21] >> 6;
                *(byte *)(*(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6 + 0xb) =
                     param_2[0x1d];
                *(byte *)(*(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6 + 0xc) =
                     param_2[0x1e];
                *(byte *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x24) = param_2[0x1f];
                *(byte *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x25) = param_2[0x20];
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 8) =
                     *(byte *)(iVar15 + 8) & 0xfe | (byte)(((uint)param_2[0x18] << 0x1b) >> 0x1f);
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 8) =
                     *(byte *)(iVar15 + 8) & 0xfd |
                     (byte)((((uint)param_2[0x18] << 0x1a) >> 0x1f) << 1);
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 8) =
                     *(byte *)(iVar15 + 8) & 0xfb |
                     (byte)((((uint)param_2[0x18] << 0x19) >> 0x1f) << 2);
                iVar15 = *(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6;
                *(byte *)(iVar15 + 8) = *(byte *)(iVar15 + 8) & 0xf7 | (param_2[0x18] >> 7) << 3;
                *(undefined4 *)(*(int *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x1c) + iVar6) =
                     *(undefined4 *)(param_2 + 0x19);
                iVar15 = *(int *)(iVar7 + uVar11 * 0xc);
              }
              iVar6 = iVar6 + *(int *)(iVar15 + 0x1c);
              uVar14 = *(uint *)(iVar6 + 4);
              if ((uVar14 & 0x800000) != 0) {
                uVar14 = uVar14 | 0xff000000;
              }
              *(uint *)(iVar6 + 4) = uVar14;
              *(byte *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x23) = param_2[0x12];
              if (*(short *)(iVar16 + 8) == 0) {
                if ((*(ushort *)(param_2 + 0x13) < *(ushort *)(iVar16 + 10)) ||
                   (*(ushort *)(iVar16 + 10) == 0)) {
                  *(ushort *)(iVar16 + 10) = *(ushort *)(param_2 + 0x13);
                }
              }
              if ((uVar9 & 0xff) < 0x18) {
                iVar15 = iVar16 + ((uVar9 & 0xff) >> 3);
                *(byte *)(iVar15 + 4) = (byte)(1 << (uVar9 & 7)) | *(byte *)(iVar15 + 4);
              }
              uVar14 = (uint)*(byte *)(iVar16 + 4);
              if (uVar14 != 0) {
                uVar14 = uVar14 & uVar14 - 1;
                if (uVar14 == 0) {
                  uVar14 = 1;
                }
                else {
                  uVar14 = uVar14 & uVar14 - 1;
                  if (uVar14 == 0) {
                    uVar14 = 2;
                  }
                  else {
                    uVar14 = uVar14 & uVar14 - 1;
                    if (uVar14 == 0) {
                      uVar14 = 3;
                    }
                    else {
                      uVar14 = uVar14 & uVar14 - 1;
                      if (uVar14 == 0) {
                        uVar14 = 4;
                      }
                      else {
                        uVar14 = uVar14 & uVar14 - 1;
                        if (uVar14 == 0) {
                          uVar14 = 5;
                        }
                        else {
                          uVar14 = uVar14 & uVar14 - 1;
                          if (uVar14 == 0) {
                            uVar14 = 6;
                          }
                          else if ((uVar14 & uVar14 - 1) == 0) {
                            uVar14 = 7;
                          }
                          else {
                            uVar14 = 8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              bVar17 = *(byte *)(iVar16 + 5);
              if (bVar17 != 0) {
                bVar17 = bVar17 & bVar17 - 1;
                if (bVar17 == 0) {
                  uVar14 = uVar14 + 1;
                }
                else {
                  bVar17 = bVar17 & bVar17 - 1;
                  if (bVar17 == 0) {
                    uVar14 = uVar14 + 2;
                  }
                  else {
                    bVar17 = bVar17 & bVar17 - 1;
                    if (bVar17 == 0) {
                      uVar14 = uVar14 + 3;
                    }
                    else {
                      bVar17 = bVar17 & bVar17 - 1;
                      if (bVar17 == 0) {
                        uVar14 = uVar14 + 4;
                      }
                      else {
                        bVar17 = bVar17 & bVar17 - 1;
                        if (bVar17 == 0) {
                          uVar14 = uVar14 + 5;
                        }
                        else {
                          bVar17 = bVar17 & bVar17 - 1;
                          if (bVar17 == 0) {
                            uVar14 = uVar14 + 6;
                          }
                          else if ((bVar17 & bVar17 - 1) == 0) {
                            uVar14 = uVar14 + 7;
                          }
                          else {
                            uVar14 = uVar14 + 8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              bVar17 = *(byte *)(iVar16 + 6);
              if (bVar17 != 0) {
                bVar17 = bVar17 & bVar17 - 1;
                if (bVar17 == 0) {
                  uVar14 = uVar14 + 1;
                }
                else {
                  bVar17 = bVar17 & bVar17 - 1;
                  if (bVar17 == 0) {
                    uVar14 = uVar14 + 2;
                  }
                  else {
                    bVar17 = bVar17 & bVar17 - 1;
                    if (bVar17 == 0) {
                      uVar14 = uVar14 + 3;
                    }
                    else {
                      bVar17 = bVar17 & bVar17 - 1;
                      if (bVar17 == 0) {
                        uVar14 = uVar14 + 4;
                      }
                      else {
                        bVar17 = bVar17 & bVar17 - 1;
                        if (bVar17 == 0) {
                          uVar14 = uVar14 + 5;
                        }
                        else {
                          bVar17 = bVar17 & bVar17 - 1;
                          if (bVar17 == 0) {
                            uVar14 = uVar14 + 6;
                          }
                          else if ((bVar17 & bVar17 - 1) == 0) {
                            uVar14 = uVar14 + 7;
                          }
                          else {
                            uVar14 = uVar14 + 8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (*(byte *)(*(int *)(iVar7 + uVar11 * 0xc) + 0x20) == uVar14) {
                piVar13 = *(int **)(*piVar4 + uVar11 * 0xc);
                iVar7 = uVar11 * 0xc + *piVar4;
                uVar2 = *(ushort *)(iVar7 + 10);
                uVar14 = (uint)*(ushort *)(iVar7 + 8);
                if (*(char *)((int)piVar13 + 0x22) != '\0') {
                  uVar9 = (uint)*(ushort *)(param_1 + 0xbcc);
                  uVar10 = uVar14 * ((int)(uVar9 << 0x10) / (int)(uint)uVar2);
                  uVar8 = uVar10 >> 0x10;
                  if (uVar8 + 1 < uVar9) {
                    uVar10 = uVar10 & 0xffff;
                    iVar6 = 0x10000 - uVar10;
                    iVar16 = uVar8 * 6;
                    iVar15 = iVar16 + 6;
                    *(short *)(piVar13 + 4) =
                         (short)(uVar10 * (int)*(short *)(*(int *)(param_1 + 0xbc8) + iVar15) +
                                 iVar6 * *(short *)(*(int *)(param_1 + 0xbc8) + uVar8 * 6) + 0x8000
                                >> 0x10);
                    *(short *)((int)piVar13 + 0x12) =
                         (short)(uVar10 * (int)*(short *)(*(int *)(param_1 + 0xbc8) + iVar15 + 2) +
                                 iVar6 * *(short *)(*(int *)(param_1 + 0xbc8) + iVar16 + 2) + 0x8000
                                >> 0x10);
                    *(short *)(piVar13 + 5) =
                         (short)(uVar10 * (int)*(short *)(*(int *)(param_1 + 0xbc8) + iVar15 + 4) +
                                 iVar6 * *(short *)(iVar16 + *(int *)(param_1 + 0xbc8) + 4) + 0x8000
                                >> 0x10);
                  }
                  else if (uVar9 < 2) {
                    if (uVar9 == 1) {
                      *(undefined2 *)(piVar13 + 4) = **(undefined2 **)(param_1 + 0xbc8);
                      *(undefined2 *)((int)piVar13 + 0x12) =
                           *(undefined2 *)
                            (*(int *)(param_1 + 0xbc8) + (uint)*(ushort *)(param_1 + 0xbcc) * 6 + -4
                            );
                      *(undefined2 *)(piVar13 + 5) =
                           *(undefined2 *)
                            (*(int *)(param_1 + 0xbc8) + (uint)*(ushort *)(param_1 + 0xbcc) * 6 + -2
                            );
                    }
                  }
                  else {
                    iVar16 = *(int *)(param_1 + 0xbc8) + uVar9 * 6;
                    sVar1 = *(short *)(iVar16 + -6);
                    *(short *)(piVar13 + 4) =
                         sVar1 + (short)(((int)sVar1 - (int)*(short *)(iVar16 + -0xc)) *
                                         (uVar10 + (uVar9 - 1) * -0x10000) >> 0x10);
                    iVar16 = *(int *)(param_1 + 0xbc8) + (uint)*(ushort *)(param_1 + 0xbcc) * 6;
                    sVar1 = *(short *)(iVar16 + -4);
                    *(short *)((int)piVar13 + 0x12) =
                         sVar1 + (short)(((int)sVar1 - (int)*(short *)(iVar16 + -10)) *
                                         (uVar10 + (*(ushort *)(param_1 + 0xbcc) - 1) * -0x10000) >>
                                        0x10);
                    iVar16 = *(int *)(param_1 + 0xbc8) + (uint)*(ushort *)(param_1 + 0xbcc) * 6;
                    sVar1 = *(short *)(iVar16 + -2);
                    *(short *)(piVar13 + 5) =
                         sVar1 + (short)(((int)sVar1 - (int)*(short *)(iVar16 + -8)) *
                                         (uVar10 + (*(ushort *)(param_1 + 0xbcc) - 1) * -0x10000) >>
                                        0x10);
                  }
                }
                *piVar13 = *piVar13 + 1;
                uVar8 = *(uint *)(param_2 + 2);
                iVar16 = *(int *)(param_2 + 6);
                uVar9 = *(uint *)(param_2 + 10) - uVar8;
                uVar18 = FUN_0ca9dd58(uVar9 * 0x10000,
                                      ((*(int *)(param_2 + 0xe) - iVar16) -
                                      (uint)(*(uint *)(param_2 + 10) < uVar8)) * 0x10000 |
                                      uVar9 >> 0x10,(uint)uVar2,0);
                lVar3 = (uVar18 & 0xffffffff) * (ulonglong)uVar14;
                uVar14 = uVar14 * (int)(uVar18 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20);
                uVar9 = (uint)lVar3 >> 0x10 | uVar14 * 0x10000;
                piVar13[2] = uVar9 + uVar8;
                piVar13[3] = iVar16 + (uVar14 >> 0x10) + (uint)CARRY4(uVar9,uVar8);
                if (*(ushort *)(iVar7 + 8) + 1 == (uint)*(ushort *)(iVar7 + 10)) {
                  *(undefined1 *)((int)piVar13 + 0x23) = 1;
                }
                if (*(code **)(param_1 + 0xbd0) != (code *)0x0) {
                  (**(code **)(param_1 + 0xbd0))(*(undefined4 *)(param_1 + 0xbd8),piVar13);
                }
                *(short *)(iVar7 + 8) = *(short *)(iVar7 + 8) + 1;
                FUN_0c977954(iVar7 + 4,0,3);
              }
              uVar14 = (uint)*(ushort *)(param_1 + 0xbc4);
              break;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 != *(byte *)(iVar15 + 0x20));
        }
      }
      uVar11 = uVar11 + 1 & 0xff;
    } while (uVar11 < uVar14);
    if (param_2[0x12] == 0) {
      return 0;
    }
    if (uVar14 != 0) {
      uVar14 = 0;
      do {
        *(undefined4 *)(*piVar4 + uVar14 * 0xc + 8) = 0;
        uVar14 = uVar14 + 1 & 0xff;
      } while (uVar14 < *(ushort *)(param_1 + 0xbc4));
    }
  }
  *(undefined2 *)(param_1 + 0xbcc) = 0;
  return 0;
}


