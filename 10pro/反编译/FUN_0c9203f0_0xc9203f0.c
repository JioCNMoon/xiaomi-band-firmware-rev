// FUN_0c9203f0 @ 0xc9203f0  (thumb)

void FUN_0c9203f0(undefined4 param_1)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined1 uVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  int *piVar20;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r9;
  uint uVar21;
  byte *pbVar22;
  bool bVar23;
  byte *pbVar2;
  
  FUN_0c688864(param_1,unaff_r5[1] << 2);
  uVar7 = 0;
  unaff_r5[1] = unaff_r9;
  *(undefined4 *)*unaff_r5 = 0;
  if (unaff_r9 == 1) {
    piVar17 = (int *)unaff_r5[2];
    if (piVar17 != (int *)0x0) {
      uVar4 = piVar17[1];
LAB_0c920430:
      *(int **)(*unaff_r5 + (uVar4 & uVar7) * 4) = unaff_r5 + 2;
      uVar4 = uVar4 & uVar7;
      piVar8 = (int *)*piVar17;
      while (piVar20 = piVar8, piVar20 != (int *)0x0) {
        uVar11 = piVar20[1] & uVar7;
        if (uVar11 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar11 * 4) = piVar17;
          }
          else {
            *piVar17 = *piVar20;
            *piVar20 = **(undefined4 **)(*unaff_r5 + uVar11 * 4);
            **(int **)(*unaff_r5 + uVar11 * 4) = (int)piVar20;
            uVar11 = uVar4;
            piVar20 = piVar17;
          }
        }
        uVar4 = uVar11;
        piVar17 = piVar20;
        piVar8 = (int *)*piVar20;
      }
    }
  }
  else {
    iVar10 = *unaff_r5;
    iVar16 = 4;
    while( true ) {
      *(undefined4 *)(iVar10 + iVar16) = 0;
      iVar16 = iVar16 + 4;
      if (unaff_r9 * 4 == iVar16) break;
      iVar10 = *unaff_r5;
    }
    piVar17 = (int *)unaff_r5[2];
    if (piVar17 != (int *)0x0) {
      uVar7 = unaff_r9 - 1;
      uVar4 = piVar17[1];
      if ((uVar7 & unaff_r9) == 0) goto LAB_0c920430;
      if (unaff_r9 <= uVar4) {
        uVar4 = uVar4 - unaff_r9 * (uVar4 / unaff_r9);
      }
      *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r5 + 2;
      for (piVar8 = (int *)*piVar17; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar7 = piVar8[1];
        if (unaff_r9 <= uVar7) {
          uVar7 = uVar7 - unaff_r9 * (uVar7 / unaff_r9);
        }
        if (uVar7 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar7 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar7 * 4) = piVar17;
          }
          else {
            *piVar17 = *piVar8;
            *piVar8 = **(int **)(*unaff_r5 + uVar7 * 4);
            **(undefined4 **)(*unaff_r5 + uVar7 * 4) = piVar8;
            uVar7 = uVar4;
            piVar8 = piVar17;
          }
        }
        piVar17 = piVar8;
        uVar4 = uVar7;
      }
    }
  }
  uVar7 = unaff_r5[1];
  iVar10 = *unaff_r5;
  if ((uVar7 - 1 & uVar7) == 0) {
    unaff_r4 = unaff_r4 & uVar7 - 1;
LAB_0c920206:
    iVar16 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar16;
  }
  else {
    if (unaff_r4 < uVar7) goto LAB_0c920206;
    iVar16 = (unaff_r4 - uVar7 * (unaff_r4 / uVar7)) * 4;
    *(int *)(unaff_r7 + 8) = iVar16;
  }
  piVar17 = *(int **)(iVar10 + iVar16);
  if (piVar17 == (int *)0x0) {
    iVar16 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar16;
    *(int **)(iVar10 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar4 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar4 = uVar4 & uVar7 - 1;
      }
      else if (uVar7 <= uVar4) {
        uVar4 = uVar4 - uVar7 * (uVar4 / uVar7);
      }
      *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar17;
    *piVar17 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c91e6dc();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c91e6dc();
  }
  uVar7 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar4 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar11 = uVar4;
    pbVar5 = pbVar22;
    if (3 < uVar4) goto FUN_0c91fc3c;
LAB_0c91fe38:
    uVar18 = uVar4;
    uVar11 = uVar4;
    pbVar5 = pbVar22;
    if (uVar4 != 2) goto LAB_0c91fc74;
LAB_0c91fe44:
    uVar4 = uVar4 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar4 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar11 = uVar4;
    pbVar5 = pbVar22;
    if (uVar4 < 4) goto LAB_0c91fe38;
FUN_0c91fc3c:
    pbVar22 = pbVar5 + (uVar11 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar4 = uVar11;
    do {
      pbVar1 = pbVar2 + 4;
      uVar4 = uVar4 * 0x5bd1e995 ^
              (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar18 = uVar11 & 3;
    if ((uVar11 & 3) == 2) goto LAB_0c91fe44;
LAB_0c91fc74:
    if (uVar18 == 3) {
      uVar4 = uVar4 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar18 != 1) goto LAB_0c91fc88;
  }
  uVar4 = (*pbVar22 ^ uVar4) * 0x5bd1e995;
LAB_0c91fc88:
  if (uVar7 != 0) {
    uVar18 = (uVar4 ^ uVar4 >> 0xd) * 0x5bd1e995;
    uVar4 = uVar7 - 1;
    uVar18 = uVar18 ^ uVar18 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar4 & uVar7;
    if ((uVar4 & uVar7) == 0) {
      uVar21 = uVar18 & uVar4;
    }
    else {
      uVar21 = uVar18;
      if (uVar7 <= uVar18) {
        uVar21 = uVar18 - uVar7 * (uVar18 / uVar7);
      }
    }
    piVar17 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar17 != (int *)0x0) {
      for (piVar17 = (int *)*piVar17; piVar17 != (int *)0x0; piVar17 = (int *)*piVar17) {
        uVar13 = piVar17[1];
        if (uVar18 == uVar13) {
LAB_0c91fcea:
          uVar13 = (uint)*(byte *)(piVar17 + 2);
          pbVar22 = (byte *)(piVar17 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (uVar11 == uVar13 >> 1) {
            if (uVar11 == 0) goto LAB_0c91fea2;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar13 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c91fea2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar7 <= uVar13) {
                uVar13 = uVar13 - uVar7 * (uVar13 / uVar7);
              }
              if (uVar21 != uVar13) {
                return;
              }
              piVar17 = (int *)*piVar17;
              if (piVar17 == (int *)0x0) {
                return;
              }
              uVar13 = piVar17[1];
            } while (uVar18 != uVar13);
            goto LAB_0c91fcea;
          }
          do {
            if (uVar21 != (uVar13 & uVar4)) {
              return;
            }
            piVar17 = (int *)*piVar17;
            if (piVar17 == (int *)0x0) {
              return;
            }
            uVar13 = piVar17[1];
          } while (uVar13 != uVar18);
          uVar13 = (uint)*(byte *)(piVar17 + 2);
          pbVar22 = (byte *)(piVar17 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar22 + 4) == uVar11) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar10 = FUN_0c130b48(uVar3,pbVar5,uVar11);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar10 == 0) {
LAB_0c91fea2:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar17 = piVar17 + 6;
              do {
                piVar19 = *(int **)(pbVar22 + 0x10);
                piVar9 = piVar17;
                piVar20 = piVar17;
                if (piVar19 != (int *)0x0) {
                  iVar10 = piVar19[4];
                  do {
                    piVar9 = piVar19;
                    if (piVar8[2] < iVar10) {
                      piVar14 = (int *)*piVar19;
                      piVar20 = piVar19;
                    }
                    else {
                      if (piVar8[2] <= iVar10) {
                        if (*piVar20 != 0) goto LAB_0c91ffc0;
                        break;
                      }
                      piVar14 = (int *)piVar19[1];
                      piVar20 = piVar19 + 1;
                    }
                    if (piVar14 == (int *)0x0) break;
                    iVar10 = piVar14[4];
                    piVar19 = piVar14;
                  } while( true );
                }
                piVar19 = (int *)FUN_0c689664(0x14);
                iVar10 = piVar8[2];
                *piVar19 = 0;
                piVar19[1] = 0;
                piVar19[4] = iVar10;
                piVar19[2] = (int)piVar9;
                *piVar20 = (int)piVar19;
                iVar10 = **(int **)(pbVar22 + 0xc);
                if (iVar10 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar10;
                  piVar19 = (int *)*piVar20;
                }
                piVar20 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar20 == piVar19;
                if (bVar23) {
                  iVar10 = 1;
                }
                uVar12 = (undefined1)iVar10;
                if (!bVar23) {
                  uVar12 = 0;
                }
                *(undefined1 *)(piVar19 + 3) = uVar12;
                if (!bVar23) {
                  do {
                    piVar9 = (int *)piVar19[2];
                    if ((char)piVar9[3] != '\0') break;
                    piVar15 = (int *)piVar9[2];
                    piVar14 = (int *)*piVar15;
                    if (piVar9 == piVar14) {
                      piVar14 = (int *)piVar15[1];
                      if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                        if ((int *)*piVar9 != piVar19) {
                          piVar20 = (int *)piVar9[1];
                          iVar10 = *piVar20;
                          piVar9[1] = iVar10;
                          if (iVar10 != 0) {
                            *(int **)(iVar10 + 8) = piVar9;
                            piVar15 = (int *)piVar9[2];
                          }
                          piVar20[2] = (int)piVar15;
                          piVar19 = (int *)*piVar15;
                          if (piVar9 == piVar19) {
                            *piVar15 = (int)piVar20;
                          }
                          if (piVar9 != piVar19) {
                            piVar15[1] = (int)piVar20;
                          }
                          *piVar20 = (int)piVar9;
                          piVar9[2] = (int)piVar20;
                          piVar15 = (int *)piVar20[2];
                          piVar9 = piVar20;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        iVar16 = *piVar15;
                        *(undefined1 *)(piVar15 + 3) = 0;
                        iVar10 = *(int *)(iVar16 + 4);
                        *piVar15 = iVar10;
                        if (iVar10 != 0) {
                          *(int **)(iVar10 + 8) = piVar15;
                        }
                        piVar19 = (int *)piVar15[2];
                        *(int **)(iVar16 + 8) = piVar19;
                        piVar20 = (int *)*piVar19;
                        if (piVar20 == piVar15) {
                          *piVar19 = iVar16;
                        }
                        if (piVar20 != piVar15) {
                          piVar19[1] = iVar16;
                        }
                        *(int **)(iVar16 + 4) = piVar15;
                        piVar15[2] = iVar16;
                        break;
                      }
                    }
                    else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                      if ((int *)*piVar9 == piVar19) {
                        iVar10 = piVar19[1];
                        *piVar9 = iVar10;
                        if (iVar10 != 0) {
                          *(int **)(iVar10 + 8) = piVar9;
                          piVar15 = (int *)piVar9[2];
                        }
                        piVar19[2] = (int)piVar15;
                        piVar20 = (int *)*piVar15;
                        if (piVar9 == piVar20) {
                          *piVar15 = (int)piVar19;
                        }
                        if (piVar9 != piVar20) {
                          piVar15[1] = (int)piVar19;
                        }
                        piVar19[1] = (int)piVar9;
                        piVar9[2] = (int)piVar19;
                        piVar15 = (int *)piVar19[2];
                        piVar9 = piVar19;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      piVar20 = (int *)piVar15[1];
                      *(undefined1 *)(piVar15 + 3) = 0;
                      iVar10 = *piVar20;
                      piVar15[1] = iVar10;
                      if (iVar10 != 0) {
                        *(int **)(iVar10 + 8) = piVar15;
                      }
                      puVar6 = (undefined4 *)piVar15[2];
                      piVar20[2] = (int)puVar6;
                      piVar19 = (int *)*puVar6;
                      if (piVar19 == piVar15) {
                        *puVar6 = piVar20;
                      }
                      if (piVar19 != piVar15) {
                        puVar6[1] = piVar20;
                      }
                      *piVar20 = (int)piVar15;
                      piVar15[2] = (int)piVar20;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c91ffc0;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar15 + 3) = piVar20 == piVar15;
                    *(undefined1 *)(piVar14 + 3) = 1;
                    piVar19 = piVar15;
                  } while (piVar20 != piVar15);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c91ffc0:
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
      }
    }
  }
  return;
}


