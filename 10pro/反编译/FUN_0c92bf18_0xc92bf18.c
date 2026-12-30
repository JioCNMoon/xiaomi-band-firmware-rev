// FUN_0c92bf18 @ 0xc92bf18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c92bf18(void)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined1 uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *in_r3;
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
  char in_ZR;
  bool bVar23;
  byte *pbVar2;
  
  if (in_ZR == '\0') {
    uVar8 = unaff_r9 - 1;
    uVar4 = in_r3[1];
    if ((uVar8 & unaff_r9) == 0) {
      *(int **)(*unaff_r5 + (uVar4 & uVar8) * 4) = unaff_r5 + 2;
      uVar4 = uVar4 & uVar8;
      piVar13 = (int *)*in_r3;
      while (piVar9 = piVar13, piVar9 != (int *)0x0) {
        uVar11 = piVar9[1] & uVar8;
        if (uVar11 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar11 * 4) = in_r3;
          }
          else {
            *in_r3 = *piVar9;
            *piVar9 = **(undefined4 **)(*unaff_r5 + uVar11 * 4);
            **(int **)(*unaff_r5 + uVar11 * 4) = (int)piVar9;
            uVar11 = uVar4;
            piVar9 = in_r3;
          }
        }
        uVar4 = uVar11;
        in_r3 = piVar9;
        piVar13 = (int *)*piVar9;
      }
    }
    else {
      if (unaff_r9 <= uVar4) {
        uVar4 = uVar4 - unaff_r9 * (uVar4 / unaff_r9);
      }
      *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r5 + 2;
      piVar13 = (int *)*in_r3;
      while (piVar9 = piVar13, piVar9 != (int *)0x0) {
        uVar8 = piVar9[1];
        if (unaff_r9 <= uVar8) {
          uVar8 = uVar8 - unaff_r9 * (uVar8 / unaff_r9);
        }
        if (uVar8 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar8 * 4) = in_r3;
          }
          else {
            *in_r3 = *piVar9;
            *piVar9 = **(int **)(*unaff_r5 + uVar8 * 4);
            **(undefined4 **)(*unaff_r5 + uVar8 * 4) = piVar9;
            uVar8 = uVar4;
            piVar9 = in_r3;
          }
        }
        uVar4 = uVar8;
        in_r3 = piVar9;
        piVar13 = (int *)*piVar9;
      }
    }
  }
  uVar4 = unaff_r5[1];
  iVar5 = *unaff_r5;
  if ((uVar4 - 1 & uVar4) == 0) {
    unaff_r4 = unaff_r4 & uVar4 - 1;
LAB_0c92bfb6:
    iVar17 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  else {
    if (unaff_r4 < uVar4) goto LAB_0c92bfb6;
    iVar17 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  piVar13 = *(int **)(iVar5 + iVar17);
  if (piVar13 == (int *)0x0) {
    iVar17 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar17;
    *(int **)(iVar5 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar8 = *(uint *)(*unaff_r6 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar8 = uVar8 & uVar4 - 1;
      }
      else if (uVar4 <= uVar8) {
        uVar8 = uVar8 - uVar4 * (uVar8 / uVar4);
      }
      *(int **)(*unaff_r5 + uVar8 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar13;
    *piVar13 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c92b5b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c92b5b4();
  }
  uVar4 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar8 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar11 = uVar8;
    pbVar6 = pbVar22;
    if (3 < uVar8) goto LAB_0c92b9ec;
LAB_0c92bbe8:
    uVar18 = uVar8;
    uVar11 = uVar8;
    pbVar6 = pbVar22;
    if (uVar8 != 2) goto LAB_0c92ba24;
LAB_0c92bbf4:
    uVar8 = uVar8 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar8 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar11 = uVar8;
    pbVar6 = pbVar22;
    if (uVar8 < 4) goto LAB_0c92bbe8;
LAB_0c92b9ec:
    pbVar22 = pbVar6 + (uVar11 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar6;
    uVar8 = uVar11;
    do {
      pbVar1 = pbVar2 + 4;
      uVar8 = FUN_0c92ba88 * uVar8 ^
              FUN_0c92ba88 *
              (FUN_0c92ba88 * *(int *)pbVar2 ^ (uint)(FUN_0c92ba88 * *(int *)pbVar2) >> 0x18);
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar18 = uVar11 & 3;
    if ((uVar11 & 3) == 2) goto LAB_0c92bbf4;
LAB_0c92ba24:
    if (uVar18 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar18 != 1) goto LAB_0c92ba38;
  }
  uVar8 = (*pbVar22 ^ uVar8) * FUN_0c92ba88;
LAB_0c92ba38:
  if (uVar4 != 0) {
    uVar18 = (uVar8 ^ uVar8 >> 0xd) * FUN_0c92ba88;
    uVar8 = uVar4 - 1;
    uVar18 = uVar18 ^ uVar18 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar8 & uVar4;
    if ((uVar8 & uVar4) == 0) {
      uVar21 = uVar18 & uVar8;
    }
    else {
      uVar21 = uVar18;
      if (uVar4 <= uVar18) {
        uVar21 = uVar18 - uVar4 * (uVar18 / uVar4);
      }
    }
    piVar13 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar13 != (int *)0x0) {
      for (piVar13 = (int *)*piVar13; piVar13 != (int *)0x0; piVar13 = (int *)*piVar13) {
        uVar14 = piVar13[1];
        if (uVar18 == uVar14) {
LAB_0c92ba9a:
          uVar14 = (uint)*(byte *)(piVar13 + 2);
          pbVar22 = (byte *)(piVar13 + 2);
          if ((int)(uVar14 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
          if (uVar11 == uVar14 >> 1) {
            if (uVar11 == 0) goto LAB_0c92bc52;
            pbVar1 = pbVar6 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar14 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c92bc52;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar4 <= uVar14) {
                uVar14 = uVar14 - uVar4 * (uVar14 / uVar4);
              }
              if (uVar21 != uVar14) {
                return;
              }
              piVar13 = (int *)*piVar13;
              if (piVar13 == (int *)0x0) {
                return;
              }
              uVar14 = piVar13[1];
            } while (uVar18 != uVar14);
            goto LAB_0c92ba9a;
          }
          do {
            if (uVar21 != (uVar14 & uVar8)) {
              return;
            }
            piVar13 = (int *)*piVar13;
            if (piVar13 == (int *)0x0) {
              return;
            }
            uVar14 = piVar13[1];
          } while (uVar14 != uVar18);
          uVar14 = (uint)*(byte *)(piVar13 + 2);
          pbVar22 = (byte *)(piVar13 + 2);
          if (-1 < (int)(uVar14 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
          if (*(uint *)(pbVar22 + 4) == uVar11) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            iVar5 = FUN_0c130b48(uVar3,pbVar6,uVar11);
            pbVar6 = *(byte **)(unaff_r7 + 0x10);
            if (iVar5 == 0) {
LAB_0c92bc52:
              piVar9 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              piVar13 = piVar13 + 6;
              do {
                piVar19 = *(int **)(pbVar22 + 0x10);
                piVar10 = piVar13;
                piVar20 = piVar13;
                if (piVar19 != (int *)0x0) {
                  iVar5 = piVar19[4];
                  do {
                    piVar10 = piVar19;
                    if (piVar9[2] < iVar5) {
                      piVar15 = (int *)*piVar19;
                      piVar20 = piVar19;
                    }
                    else {
                      if (piVar9[2] <= iVar5) {
                        if (*piVar20 != 0) goto LAB_0c92bd70;
                        break;
                      }
                      piVar15 = (int *)piVar19[1];
                      piVar20 = piVar19 + 1;
                    }
                    if (piVar15 == (int *)0x0) break;
                    iVar5 = piVar15[4];
                    piVar19 = piVar15;
                  } while( true );
                }
                piVar19 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar9[2];
                *piVar19 = 0;
                piVar19[1] = 0;
                piVar19[4] = iVar5;
                piVar19[2] = (int)piVar10;
                *piVar20 = (int)piVar19;
                iVar5 = **(int **)(pbVar22 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar5;
                  piVar19 = (int *)*piVar20;
                }
                piVar20 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar20 == piVar19;
                if (bVar23) {
                  iVar5 = 1;
                }
                uVar12 = (undefined1)iVar5;
                if (!bVar23) {
                  uVar12 = 0;
                }
                *(undefined1 *)(piVar19 + 3) = uVar12;
                if (!bVar23) {
                  do {
                    piVar10 = (int *)piVar19[2];
                    if ((char)piVar10[3] != '\0') break;
                    piVar16 = (int *)piVar10[2];
                    piVar15 = (int *)*piVar16;
                    if (piVar10 == piVar15) {
                      piVar15 = (int *)piVar16[1];
                      if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                        if ((int *)*piVar10 != piVar19) {
                          piVar20 = (int *)piVar10[1];
                          iVar5 = *piVar20;
                          piVar10[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar10;
                            piVar16 = (int *)piVar10[2];
                          }
                          piVar20[2] = (int)piVar16;
                          piVar19 = (int *)*piVar16;
                          if (piVar10 == piVar19) {
                            *piVar16 = (int)piVar20;
                          }
                          if (piVar10 != piVar19) {
                            piVar16[1] = (int)piVar20;
                          }
                          *piVar20 = (int)piVar10;
                          piVar10[2] = (int)piVar20;
                          piVar16 = (int *)piVar20[2];
                          piVar10 = piVar20;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        iVar17 = *piVar16;
                        *(undefined1 *)(piVar16 + 3) = 0;
                        iVar5 = *(int *)(iVar17 + 4);
                        *piVar16 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar16;
                        }
                        piVar19 = (int *)piVar16[2];
                        *(int **)(iVar17 + 8) = piVar19;
                        piVar20 = (int *)*piVar19;
                        if (piVar20 == piVar16) {
                          *piVar19 = iVar17;
                        }
                        if (piVar20 != piVar16) {
                          piVar19[1] = iVar17;
                        }
                        *(int **)(iVar17 + 4) = piVar16;
                        piVar16[2] = iVar17;
                        break;
                      }
                    }
                    else if ((piVar15 == (int *)0x0) || ((char)piVar15[3] != '\0')) {
                      if ((int *)*piVar10 == piVar19) {
                        iVar5 = piVar19[1];
                        *piVar10 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar10;
                          piVar16 = (int *)piVar10[2];
                        }
                        piVar19[2] = (int)piVar16;
                        piVar20 = (int *)*piVar16;
                        if (piVar10 == piVar20) {
                          *piVar16 = (int)piVar19;
                        }
                        if (piVar10 != piVar20) {
                          piVar16[1] = (int)piVar19;
                        }
                        piVar19[1] = (int)piVar10;
                        piVar10[2] = (int)piVar19;
                        piVar16 = (int *)piVar19[2];
                        piVar10 = piVar19;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      piVar20 = (int *)piVar16[1];
                      *(undefined1 *)(piVar16 + 3) = 0;
                      iVar5 = *piVar20;
                      piVar16[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar16;
                      }
                      puVar7 = (undefined4 *)piVar16[2];
                      piVar20[2] = (int)puVar7;
                      piVar19 = (int *)*puVar7;
                      if (piVar19 == piVar16) {
                        *puVar7 = piVar20;
                      }
                      if (piVar19 != piVar16) {
                        puVar7[1] = piVar20;
                      }
                      *piVar20 = (int)piVar16;
                      piVar16[2] = (int)piVar20;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c92bd70;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    *(bool *)(piVar16 + 3) = piVar20 == piVar16;
                    *(undefined1 *)(piVar15 + 3) = 1;
                    piVar19 = piVar16;
                  } while (piVar20 != piVar16);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c92bd70:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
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


