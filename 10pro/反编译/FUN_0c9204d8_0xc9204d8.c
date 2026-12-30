// FUN_0c9204d8 @ 0xc9204d8  (thumb)

void FUN_0c9204d8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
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
  
  unaff_r5[1] = param_4;
  iVar15 = 4;
  while( true ) {
    *(undefined4 *)(param_3 + iVar15) = 0;
    iVar15 = iVar15 + 4;
    if (unaff_r9 * 4 == iVar15) break;
    param_3 = *unaff_r5;
  }
  piVar16 = (int *)unaff_r5[2];
  if (piVar16 != (int *)0x0) {
    uVar7 = unaff_r9 - 1;
    uVar4 = piVar16[1];
    if ((uVar7 & unaff_r9) == 0) {
      *(int **)(*unaff_r5 + (uVar4 & uVar7) * 4) = unaff_r5 + 2;
      uVar4 = uVar4 & uVar7;
      for (piVar8 = (int *)*piVar16; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar10 = piVar8[1] & uVar7;
        if (uVar10 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar10 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar8;
            *piVar8 = **(undefined4 **)(*unaff_r5 + uVar10 * 4);
            **(int **)(*unaff_r5 + uVar10 * 4) = (int)piVar8;
            uVar10 = uVar4;
            piVar8 = piVar16;
          }
        }
        piVar16 = piVar8;
        uVar4 = uVar10;
      }
    }
    else {
      if (unaff_r9 <= uVar4) {
        uVar4 = uVar4 - unaff_r9 * (uVar4 / unaff_r9);
      }
      *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r5 + 2;
      for (piVar8 = (int *)*piVar16; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar7 = piVar8[1];
        if (unaff_r9 <= uVar7) {
          uVar7 = uVar7 - unaff_r9 * (uVar7 / unaff_r9);
        }
        if (uVar7 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar7 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar7 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar8;
            *piVar8 = **(int **)(*unaff_r5 + uVar7 * 4);
            **(undefined4 **)(*unaff_r5 + uVar7 * 4) = piVar8;
            uVar7 = uVar4;
            piVar8 = piVar16;
          }
        }
        piVar16 = piVar8;
        uVar4 = uVar7;
      }
    }
  }
  uVar4 = unaff_r5[1];
  iVar15 = *unaff_r5;
  if ((uVar4 - 1 & uVar4) == 0) {
    unaff_r4 = unaff_r4 & uVar4 - 1;
LAB_0c920206:
    iVar17 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  else {
    if (unaff_r4 < uVar4) goto LAB_0c920206;
    iVar17 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  piVar16 = *(int **)(iVar15 + iVar17);
  if (piVar16 == (int *)0x0) {
    iVar17 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar17;
    *(int **)(iVar15 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar7 = *(uint *)(*unaff_r6 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar7 = uVar7 & uVar4 - 1;
      }
      else if (uVar4 <= uVar7) {
        uVar7 = uVar7 - uVar4 * (uVar7 / uVar4);
      }
      *(int **)(*unaff_r5 + uVar7 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar16;
    *piVar16 = (int)unaff_r6;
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
  uVar4 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar7 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar10 = uVar7;
    pbVar5 = pbVar22;
    if (3 < uVar7) goto FUN_0c91fc3c;
LAB_0c91fe38:
    uVar18 = uVar7;
    uVar10 = uVar7;
    pbVar5 = pbVar22;
    if (uVar7 != 2) goto LAB_0c91fc74;
LAB_0c91fe44:
    uVar7 = uVar7 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar7 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar10 = uVar7;
    pbVar5 = pbVar22;
    if (uVar7 < 4) goto LAB_0c91fe38;
FUN_0c91fc3c:
    pbVar22 = pbVar5 + (uVar10 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar7 = uVar10;
    do {
      pbVar1 = pbVar2 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar18 = uVar10 & 3;
    if ((uVar10 & 3) == 2) goto LAB_0c91fe44;
LAB_0c91fc74:
    if (uVar18 == 3) {
      uVar7 = uVar7 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar18 != 1) goto LAB_0c91fc88;
  }
  uVar7 = (*pbVar22 ^ uVar7) * 0x5bd1e995;
LAB_0c91fc88:
  if (uVar4 != 0) {
    uVar18 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
    uVar7 = uVar4 - 1;
    uVar18 = uVar18 ^ uVar18 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar7 & uVar4;
    if ((uVar7 & uVar4) == 0) {
      uVar21 = uVar18 & uVar7;
    }
    else {
      uVar21 = uVar18;
      if (uVar4 <= uVar18) {
        uVar21 = uVar18 - uVar4 * (uVar18 / uVar4);
      }
    }
    piVar16 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar12 = piVar16[1];
        if (uVar18 == uVar12) {
LAB_0c91fcea:
          uVar12 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (uVar10 == uVar12 >> 1) {
            if (uVar10 == 0) goto LAB_0c91fea2;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c91fea2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar4 <= uVar12) {
                uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
              }
              if (uVar21 != uVar12) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              uVar12 = piVar16[1];
            } while (uVar18 != uVar12);
            goto LAB_0c91fcea;
          }
          do {
            if (uVar21 != (uVar12 & uVar7)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            uVar12 = piVar16[1];
          } while (uVar12 != uVar18);
          uVar12 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar22 + 4) == uVar10) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar15 = FUN_0c130b48(uVar3,pbVar5,uVar10);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar15 == 0) {
LAB_0c91fea2:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar16 = piVar16 + 6;
              do {
                piVar19 = *(int **)(pbVar22 + 0x10);
                piVar9 = piVar16;
                piVar20 = piVar16;
                if (piVar19 != (int *)0x0) {
                  iVar15 = piVar19[4];
                  do {
                    piVar9 = piVar19;
                    if (piVar8[2] < iVar15) {
                      piVar13 = (int *)*piVar19;
                      piVar20 = piVar19;
                    }
                    else {
                      if (piVar8[2] <= iVar15) {
                        if (*piVar20 != 0) goto LAB_0c91ffc0;
                        break;
                      }
                      piVar13 = (int *)piVar19[1];
                      piVar20 = piVar19 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar15 = piVar13[4];
                    piVar19 = piVar13;
                  } while( true );
                }
                piVar19 = (int *)FUN_0c689664(0x14);
                iVar15 = piVar8[2];
                *piVar19 = 0;
                piVar19[1] = 0;
                piVar19[4] = iVar15;
                piVar19[2] = (int)piVar9;
                *piVar20 = (int)piVar19;
                iVar15 = **(int **)(pbVar22 + 0xc);
                if (iVar15 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar15;
                  piVar19 = (int *)*piVar20;
                }
                piVar20 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar20 == piVar19;
                if (bVar23) {
                  iVar15 = 1;
                }
                uVar11 = (undefined1)iVar15;
                if (!bVar23) {
                  uVar11 = 0;
                }
                *(undefined1 *)(piVar19 + 3) = uVar11;
                if (!bVar23) {
                  do {
                    piVar9 = (int *)piVar19[2];
                    if ((char)piVar9[3] != '\0') break;
                    piVar14 = (int *)piVar9[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar9 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar9 != piVar19) {
                          piVar20 = (int *)piVar9[1];
                          iVar15 = *piVar20;
                          piVar9[1] = iVar15;
                          if (iVar15 != 0) {
                            *(int **)(iVar15 + 8) = piVar9;
                            piVar14 = (int *)piVar9[2];
                          }
                          piVar20[2] = (int)piVar14;
                          piVar19 = (int *)*piVar14;
                          if (piVar9 == piVar19) {
                            *piVar14 = (int)piVar20;
                          }
                          if (piVar9 != piVar19) {
                            piVar14[1] = (int)piVar20;
                          }
                          *piVar20 = (int)piVar9;
                          piVar9[2] = (int)piVar20;
                          piVar14 = (int *)piVar20[2];
                          piVar9 = piVar20;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        iVar17 = *piVar14;
                        *(undefined1 *)(piVar14 + 3) = 0;
                        iVar15 = *(int *)(iVar17 + 4);
                        *piVar14 = iVar15;
                        if (iVar15 != 0) {
                          *(int **)(iVar15 + 8) = piVar14;
                        }
                        piVar19 = (int *)piVar14[2];
                        *(int **)(iVar17 + 8) = piVar19;
                        piVar20 = (int *)*piVar19;
                        if (piVar20 == piVar14) {
                          *piVar19 = iVar17;
                        }
                        if (piVar20 != piVar14) {
                          piVar19[1] = iVar17;
                        }
                        *(int **)(iVar17 + 4) = piVar14;
                        piVar14[2] = iVar17;
                        break;
                      }
                    }
                    else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar9 == piVar19) {
                        iVar15 = piVar19[1];
                        *piVar9 = iVar15;
                        if (iVar15 != 0) {
                          *(int **)(iVar15 + 8) = piVar9;
                          piVar14 = (int *)piVar9[2];
                        }
                        piVar19[2] = (int)piVar14;
                        piVar20 = (int *)*piVar14;
                        if (piVar9 == piVar20) {
                          *piVar14 = (int)piVar19;
                        }
                        if (piVar9 != piVar20) {
                          piVar14[1] = (int)piVar19;
                        }
                        piVar19[1] = (int)piVar9;
                        piVar9[2] = (int)piVar19;
                        piVar14 = (int *)piVar19[2];
                        piVar9 = piVar19;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      piVar20 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar15 = *piVar20;
                      piVar14[1] = iVar15;
                      if (iVar15 != 0) {
                        *(int **)(iVar15 + 8) = piVar14;
                      }
                      puVar6 = (undefined4 *)piVar14[2];
                      piVar20[2] = (int)puVar6;
                      piVar19 = (int *)*puVar6;
                      if (piVar19 == piVar14) {
                        *puVar6 = piVar20;
                      }
                      if (piVar19 != piVar14) {
                        puVar6[1] = piVar20;
                      }
                      *piVar20 = (int)piVar14;
                      piVar14[2] = (int)piVar20;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c91ffc0;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar20 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar19 = piVar14;
                  } while (piVar20 != piVar14);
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


