// FUN_0c9792cc @ 0xc9792cc  (thumb)

undefined4 FUN_0c9792cc(int *param_1,byte *param_2)

{
  short sVar1;
  ushort uVar2;
  longlong lVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  ulonglong uVar17;
  
  if (param_2 == (byte *)0x0) {
    return 0x2000001;
  }
  uVar13 = (uint)*(ushort *)(param_1 + 1);
  if (uVar13 == 0) {
    if (param_2[0x12] == 0) {
      return 0;
    }
  }
  else {
    uVar10 = 0;
    do {
      iVar6 = *param_1;
      iVar15 = iVar6 + uVar10 * 0xc;
      if (iVar15 != 0) {
        iVar14 = *(int *)(iVar6 + uVar10 * 0xc);
        psVar4 = *(short **)(iVar14 + 0x18);
        if (*(byte *)(iVar14 + 0x20) != 0) {
          uVar8 = 0;
          do {
            sVar1 = *psVar4;
            psVar4 = psVar4 + 1;
            if (sVar1 == *(short *)param_2) {
              bVar16 = *param_2 & 0x1f;
              iVar5 = uVar8 * 0xf;
              iVar11 = *(int *)(iVar14 + 0x1c) + iVar5;
              if (bVar16 == 10) {
                *(int *)(iVar11 + 4) = (int)((uint)*(uint3 *)(param_2 + 0x15) << 8) >> 8;
                iVar14 = *(int *)(iVar6 + uVar10 * 0xc);
              }
              else if (bVar16 < 0xb) {
                if (bVar16 < 2) goto LAB_0c979354;
              }
              else if (bVar16 == 0xd) {
LAB_0c979354:
                *(int *)(iVar11 + 4) = (int)((uint)*(uint3 *)(param_2 + 0x15) << 8) >> 8;
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 9) = *(byte *)(iVar14 + 9) & 0xf0 | param_2[0x18] & 0xf;
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 9) = *(byte *)(iVar14 + 9) & 0xcf | (param_2[0x21] >> 6) << 4;
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 9) =
                     *(byte *)(iVar14 + 9) & 0x3f |
                     (byte)((((uint)param_2[0x21] << 0x1a) >> 0x1e) << 6);
                *(byte *)(*(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5 + 10) =
                     param_2[0x22];
                *(byte *)(*(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5 + 0xd) =
                     param_2[0x21] >> 6;
                *(byte *)(*(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5 + 0xb) =
                     param_2[0x1d];
                *(byte *)(*(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5 + 0xc) =
                     param_2[0x1e];
                *(byte *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x24) = param_2[0x1f];
                *(byte *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x25) = param_2[0x20];
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 8) =
                     *(byte *)(iVar14 + 8) & 0xfe | (byte)(((uint)param_2[0x18] << 0x1b) >> 0x1f);
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 8) =
                     *(byte *)(iVar14 + 8) & 0xfd |
                     (byte)((((uint)param_2[0x18] << 0x1a) >> 0x1f) << 1);
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 8) =
                     *(byte *)(iVar14 + 8) & 0xfb |
                     (byte)((((uint)param_2[0x18] << 0x19) >> 0x1f) << 2);
                iVar14 = *(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5;
                *(byte *)(iVar14 + 8) = *(byte *)(iVar14 + 8) & 0xf7 | (param_2[0x18] >> 7) << 3;
                *(undefined4 *)(*(int *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x1c) + iVar5) =
                     *(undefined4 *)(param_2 + 0x19);
                iVar14 = *(int *)(iVar6 + uVar10 * 0xc);
              }
              iVar5 = iVar5 + *(int *)(iVar14 + 0x1c);
              uVar13 = *(uint *)(iVar5 + 4);
              if ((uVar13 & 0x800000) != 0) {
                uVar13 = uVar13 | 0xff000000;
              }
              *(uint *)(iVar5 + 4) = uVar13;
              *(byte *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x23) = param_2[0x12];
              if (*(short *)(iVar15 + 8) == 0) {
                if ((*(ushort *)(param_2 + 0x13) < *(ushort *)(iVar15 + 10)) ||
                   (*(ushort *)(iVar15 + 10) == 0)) {
                  *(ushort *)(iVar15 + 10) = *(ushort *)(param_2 + 0x13);
                }
              }
              if ((uVar8 & 0xff) < 0x18) {
                iVar14 = iVar15 + ((uVar8 & 0xff) >> 3);
                *(byte *)(iVar14 + 4) = (byte)(1 << (uVar8 & 7)) | *(byte *)(iVar14 + 4);
              }
              uVar13 = (uint)*(byte *)(iVar15 + 4);
              if (uVar13 != 0) {
                uVar13 = uVar13 & uVar13 - 1;
                if (uVar13 == 0) {
                  uVar13 = 1;
                }
                else {
                  uVar13 = uVar13 & uVar13 - 1;
                  if (uVar13 == 0) {
                    uVar13 = 2;
                  }
                  else {
                    uVar13 = uVar13 & uVar13 - 1;
                    if (uVar13 == 0) {
                      uVar13 = 3;
                    }
                    else {
                      uVar13 = uVar13 & uVar13 - 1;
                      if (uVar13 == 0) {
                        uVar13 = 4;
                      }
                      else {
                        uVar13 = uVar13 & uVar13 - 1;
                        if (uVar13 == 0) {
                          uVar13 = 5;
                        }
                        else {
                          uVar13 = uVar13 & uVar13 - 1;
                          if (uVar13 == 0) {
                            uVar13 = 6;
                          }
                          else if ((uVar13 & uVar13 - 1) == 0) {
                            uVar13 = 7;
                          }
                          else {
                            uVar13 = 8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              bVar16 = *(byte *)(iVar15 + 5);
              if (bVar16 != 0) {
                bVar16 = bVar16 & bVar16 - 1;
                if (bVar16 == 0) {
                  uVar13 = uVar13 + 1;
                }
                else {
                  bVar16 = bVar16 & bVar16 - 1;
                  if (bVar16 == 0) {
                    uVar13 = uVar13 + 2;
                  }
                  else {
                    bVar16 = bVar16 & bVar16 - 1;
                    if (bVar16 == 0) {
                      uVar13 = uVar13 + 3;
                    }
                    else {
                      bVar16 = bVar16 & bVar16 - 1;
                      if (bVar16 == 0) {
                        uVar13 = uVar13 + 4;
                      }
                      else {
                        bVar16 = bVar16 & bVar16 - 1;
                        if (bVar16 == 0) {
                          uVar13 = uVar13 + 5;
                        }
                        else {
                          bVar16 = bVar16 & bVar16 - 1;
                          if (bVar16 == 0) {
                            uVar13 = uVar13 + 6;
                          }
                          else if ((bVar16 & bVar16 - 1) == 0) {
                            uVar13 = uVar13 + 7;
                          }
                          else {
                            uVar13 = uVar13 + 8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              bVar16 = *(byte *)(iVar15 + 6);
              if (bVar16 != 0) {
                bVar16 = bVar16 & bVar16 - 1;
                if (bVar16 == 0) {
                  uVar13 = uVar13 + 1;
                }
                else {
                  bVar16 = bVar16 & bVar16 - 1;
                  if (bVar16 == 0) {
                    uVar13 = uVar13 + 2;
                  }
                  else {
                    bVar16 = bVar16 & bVar16 - 1;
                    if (bVar16 == 0) {
                      uVar13 = uVar13 + 3;
                    }
                    else {
                      bVar16 = bVar16 & bVar16 - 1;
                      if (bVar16 == 0) {
                        uVar13 = uVar13 + 4;
                      }
                      else {
                        bVar16 = bVar16 & bVar16 - 1;
                        if (bVar16 == 0) {
                          uVar13 = uVar13 + 5;
                        }
                        else {
                          bVar16 = bVar16 & bVar16 - 1;
                          if (bVar16 == 0) {
                            uVar13 = uVar13 + 6;
                          }
                          else if ((bVar16 & bVar16 - 1) == 0) {
                            uVar13 = uVar13 + 7;
                          }
                          else {
                            uVar13 = uVar13 + 8;
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (*(byte *)(*(int *)(iVar6 + uVar10 * 0xc) + 0x20) == uVar13) {
                piVar12 = *(int **)(*param_1 + uVar10 * 0xc);
                iVar6 = uVar10 * 0xc + *param_1;
                uVar2 = *(ushort *)(iVar6 + 10);
                uVar13 = (uint)*(ushort *)(iVar6 + 8);
                if (*(char *)((int)piVar12 + 0x22) != '\0') {
                  uVar8 = (uint)*(ushort *)(param_1 + 3);
                  uVar9 = uVar13 * ((int)(uVar8 << 0x10) / (int)(uint)uVar2);
                  uVar7 = uVar9 >> 0x10;
                  if (uVar7 + 1 < uVar8) {
                    uVar9 = uVar9 & 0xffff;
                    iVar5 = 0x10000 - uVar9;
                    iVar15 = uVar7 * 6;
                    iVar14 = iVar15 + 6;
                    *(short *)(piVar12 + 4) =
                         (short)(uVar9 * (int)*(short *)(param_1[2] + iVar14) +
                                 iVar5 * *(short *)(param_1[2] + uVar7 * 6) + 0x8000 >> 0x10);
                    *(short *)((int)piVar12 + 0x12) =
                         (short)(uVar9 * (int)*(short *)(param_1[2] + iVar14 + 2) +
                                 iVar5 * *(short *)(param_1[2] + iVar15 + 2) + 0x8000 >> 0x10);
                    *(short *)(piVar12 + 5) =
                         (short)(uVar9 * (int)*(short *)(param_1[2] + iVar14 + 4) +
                                 iVar5 * *(short *)(iVar15 + param_1[2] + 4) + 0x8000 >> 0x10);
                  }
                  else if (uVar8 < 2) {
                    if (uVar8 == 1) {
                      *(undefined2 *)(piVar12 + 4) = *(undefined2 *)param_1[2];
                      *(undefined2 *)((int)piVar12 + 0x12) =
                           *(undefined2 *)(param_1[2] + (uint)*(ushort *)(param_1 + 3) * 6 + -4);
                      *(undefined2 *)(piVar12 + 5) =
                           *(undefined2 *)(param_1[2] + (uint)*(ushort *)(param_1 + 3) * 6 + -2);
                    }
                  }
                  else {
                    iVar15 = param_1[2] + uVar8 * 6;
                    sVar1 = *(short *)(iVar15 + -6);
                    *(short *)(piVar12 + 4) =
                         sVar1 + (short)(((int)sVar1 - (int)*(short *)(iVar15 + -0xc)) *
                                         (uVar9 + (uVar8 - 1) * -0x10000) >> 0x10);
                    iVar15 = param_1[2] + (uint)*(ushort *)(param_1 + 3) * 6;
                    sVar1 = *(short *)(iVar15 + -4);
                    *(short *)((int)piVar12 + 0x12) =
                         sVar1 + (short)(((int)sVar1 - (int)*(short *)(iVar15 + -10)) *
                                         (uVar9 + (*(ushort *)(param_1 + 3) - 1) * -0x10000) >> 0x10
                                        );
                    iVar15 = param_1[2] + (uint)*(ushort *)(param_1 + 3) * 6;
                    sVar1 = *(short *)(iVar15 + -2);
                    *(short *)(piVar12 + 5) =
                         sVar1 + (short)(((int)sVar1 - (int)*(short *)(iVar15 + -8)) *
                                         (uVar9 + (*(ushort *)(param_1 + 3) - 1) * -0x10000) >> 0x10
                                        );
                  }
                }
                *piVar12 = *piVar12 + 1;
                uVar7 = *(uint *)(param_2 + 2);
                iVar15 = *(int *)(param_2 + 6);
                uVar8 = *(uint *)(param_2 + 10) - uVar7;
                uVar17 = FUN_0ca9dd58(uVar8 * 0x10000,
                                      ((*(int *)(param_2 + 0xe) - iVar15) -
                                      (uint)(*(uint *)(param_2 + 10) < uVar7)) * 0x10000 |
                                      uVar8 >> 0x10,(uint)uVar2,0);
                lVar3 = (uVar17 & 0xffffffff) * (ulonglong)uVar13;
                uVar13 = uVar13 * (int)(uVar17 >> 0x20) + (int)((ulonglong)lVar3 >> 0x20);
                uVar8 = (uint)lVar3 >> 0x10 | uVar13 * 0x10000;
                piVar12[2] = uVar8 + uVar7;
                piVar12[3] = iVar15 + (uVar13 >> 0x10) + (uint)CARRY4(uVar8,uVar7);
                if (*(ushort *)(iVar6 + 8) + 1 == (uint)*(ushort *)(iVar6 + 10)) {
                  *(undefined1 *)((int)piVar12 + 0x23) = 1;
                }
                if ((code *)param_1[4] != (code *)0x0) {
                  (*(code *)param_1[4])(param_1[6],piVar12);
                }
                *(short *)(iVar6 + 8) = *(short *)(iVar6 + 8) + 1;
                FUN_0c977954(iVar6 + 4,0,3);
              }
              uVar13 = (uint)*(ushort *)(param_1 + 1);
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 != *(byte *)(iVar14 + 0x20));
        }
      }
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < uVar13);
    if (param_2[0x12] == 0) {
      return 0;
    }
    if (uVar13 != 0) {
      uVar13 = 0;
      do {
        *(undefined4 *)(*param_1 + uVar13 * 0xc + 8) = 0;
        uVar13 = uVar13 + 1 & 0xff;
      } while (uVar13 < *(ushort *)(param_1 + 1));
    }
  }
  *(undefined2 *)(param_1 + 3) = 0;
  return 0;
}


