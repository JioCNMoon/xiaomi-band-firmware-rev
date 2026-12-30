// FUN_0c96c968 @ 0xc96c968  (thumb)

void FUN_0c96c968(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  bool bVar23;
  byte *pbVar2;
  
  piVar15 = (int *)unaff_r5[2];
  if (piVar15 != (int *)0x0) {
    uVar7 = piVar15[1];
    *(int **)(*unaff_r5 + (uVar7 & param_3) * 4) = unaff_r5 + 2;
    uVar7 = uVar7 & param_3;
    for (piVar8 = (int *)*piVar15; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uVar19 = piVar8[1] & param_3;
      if (uVar19 != uVar7) {
        if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
          *(int **)(*unaff_r5 + uVar19 * 4) = piVar15;
        }
        else {
          *piVar15 = *piVar8;
          *piVar8 = **(undefined4 **)(*unaff_r5 + uVar19 * 4);
          **(int **)(*unaff_r5 + uVar19 * 4) = (int)piVar8;
          uVar19 = uVar7;
          piVar8 = piVar15;
        }
      }
      piVar15 = piVar8;
      uVar7 = uVar19;
    }
  }
  uVar7 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar7 - 1 & uVar7) == 0) {
    unaff_r4 = unaff_r4 & uVar7 - 1;
LAB_0c96c682:
    iVar14 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  else {
    if (unaff_r4 < uVar7) goto LAB_0c96c682;
    iVar14 = (unaff_r4 - uVar7 * (unaff_r4 / uVar7)) * 4;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  piVar15 = *(int **)(iVar4 + iVar14);
  if (piVar15 == (int *)0x0) {
    iVar14 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar14;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar19 = *(uint *)(*unaff_r6 + 4);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar19 = uVar19 & uVar7 - 1;
      }
      else if (uVar7 <= uVar19) {
        uVar19 = uVar19 - uVar7 * (uVar19 / uVar7);
      }
      *(int **)(*unaff_r5 + uVar19 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar15;
    *piVar15 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c96b0bc();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c96b0bc();
  }
  uVar7 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (3 < uVar19) goto LAB_0c96c0b8;
LAB_0c96c2b4:
    uVar16 = uVar19;
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 != 2) goto LAB_0c96c0f0;
LAB_0c96c2c0:
    uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 < 4) goto LAB_0c96c2b4;
LAB_0c96c0b8:
    pbVar22 = pbVar5 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar19 = uVar20;
    do {
      pbVar1 = pbVar2 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar16 = uVar20 & 3;
    if ((uVar20 & 3) == 2) goto LAB_0c96c2c0;
LAB_0c96c0f0:
    if (uVar16 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar16 != 1) goto LAB_0c96c104;
  }
  uVar19 = (*pbVar22 ^ uVar19) * 0x5bd1e995;
LAB_0c96c104:
  if (uVar7 != 0) {
    uVar16 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar7 - 1;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar19 & uVar7;
    if ((uVar19 & uVar7) == 0) {
      uVar21 = uVar16 & uVar19;
    }
    else {
      uVar21 = uVar16;
      if (uVar7 <= uVar16) {
        uVar21 = uVar16 - uVar7 * (uVar16 / uVar7);
      }
    }
    piVar15 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar15 != (int *)0x0) {
      for (piVar15 = (int *)*piVar15; piVar15 != (int *)0x0; piVar15 = (int *)*piVar15) {
        uVar11 = piVar15[1];
        if (uVar16 == uVar11) {
LAB_0c96c166:
          uVar11 = (uint)*(byte *)(piVar15 + 2);
          pbVar22 = (byte *)(piVar15 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c96c172;
LAB_0c96c2f2:
          if (uVar20 == uVar11 >> 1) {
            if (uVar20 == 0) goto LAB_0c96c31e;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar11 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c96c31e;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar7 <= uVar11) {
                uVar11 = uVar11 - uVar7 * (uVar11 / uVar7);
              }
              if (uVar21 != uVar11) {
                return;
              }
              piVar15 = (int *)*piVar15;
              if (piVar15 == (int *)0x0) {
                return;
              }
              uVar11 = piVar15[1];
            } while (uVar16 != uVar11);
            goto LAB_0c96c166;
          }
          do {
            if (uVar21 != (uVar11 & uVar19)) {
              return;
            }
            piVar15 = (int *)*piVar15;
            if (piVar15 == (int *)0x0) {
              return;
            }
            uVar11 = piVar15[1];
          } while (uVar11 != uVar16);
          uVar11 = (uint)*(byte *)(piVar15 + 2);
          pbVar22 = (byte *)(piVar15 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c96c2f2;
LAB_0c96c172:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar4 = FUN_0c130b48(uVar3,pbVar5,uVar20);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c96c31e:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar15 = piVar15 + 6;
              do {
                piVar17 = *(int **)(pbVar22 + 0x10);
                piVar9 = piVar15;
                piVar18 = piVar15;
                if (piVar17 != (int *)0x0) {
                  iVar4 = piVar17[4];
                  do {
                    piVar9 = piVar17;
                    if (piVar8[2] < iVar4) {
                      piVar12 = (int *)*piVar17;
                      piVar18 = piVar17;
                    }
                    else {
                      if (piVar8[2] <= iVar4) {
                        if (*piVar18 != 0) goto LAB_0c96c43c;
                        break;
                      }
                      piVar12 = (int *)piVar17[1];
                      piVar18 = piVar17 + 1;
                    }
                    if (piVar12 == (int *)0x0) break;
                    iVar4 = piVar12[4];
                    piVar17 = piVar12;
                  } while( true );
                }
                piVar17 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar8[2];
                *piVar17 = 0;
                piVar17[1] = 0;
                piVar17[4] = iVar4;
                piVar17[2] = (int)piVar9;
                *piVar18 = (int)piVar17;
                iVar4 = **(int **)(pbVar22 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar4;
                  piVar17 = (int *)*piVar18;
                }
                piVar18 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar18 == piVar17;
                if (bVar23) {
                  iVar4 = 1;
                }
                uVar10 = (undefined1)iVar4;
                if (!bVar23) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar17 + 3) = uVar10;
                if (!bVar23) {
                  do {
                    piVar9 = (int *)piVar17[2];
                    if ((char)piVar9[3] != '\0') break;
                    piVar13 = (int *)piVar9[2];
                    piVar12 = (int *)*piVar13;
                    if (piVar9 == piVar12) {
                      piVar12 = (int *)piVar13[1];
                      if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                        if ((int *)*piVar9 != piVar17) {
                          piVar18 = (int *)piVar9[1];
                          iVar4 = *piVar18;
                          piVar9[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar9;
                            piVar13 = (int *)piVar9[2];
                          }
                          piVar18[2] = (int)piVar13;
                          piVar17 = (int *)*piVar13;
                          if (piVar9 == piVar17) {
                            *piVar13 = (int)piVar18;
                          }
                          if (piVar9 != piVar17) {
                            piVar13[1] = (int)piVar18;
                          }
                          *piVar18 = (int)piVar9;
                          piVar9[2] = (int)piVar18;
                          piVar13 = (int *)piVar18[2];
                          piVar9 = piVar18;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        iVar14 = *piVar13;
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar4 = *(int *)(iVar14 + 4);
                        *piVar13 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar13;
                        }
                        piVar17 = (int *)piVar13[2];
                        *(int **)(iVar14 + 8) = piVar17;
                        piVar18 = (int *)*piVar17;
                        if (piVar18 == piVar13) {
                          *piVar17 = iVar14;
                        }
                        if (piVar18 != piVar13) {
                          piVar17[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar13;
                        piVar13[2] = iVar14;
                        break;
                      }
                    }
                    else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                      if ((int *)*piVar9 == piVar17) {
                        iVar4 = piVar17[1];
                        *piVar9 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar9;
                          piVar13 = (int *)piVar9[2];
                        }
                        piVar17[2] = (int)piVar13;
                        piVar18 = (int *)*piVar13;
                        if (piVar9 == piVar18) {
                          *piVar13 = (int)piVar17;
                        }
                        if (piVar9 != piVar18) {
                          piVar13[1] = (int)piVar17;
                        }
                        piVar17[1] = (int)piVar9;
                        piVar9[2] = (int)piVar17;
                        piVar13 = (int *)piVar17[2];
                        piVar9 = piVar17;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      piVar18 = (int *)piVar13[1];
                      *(undefined1 *)(piVar13 + 3) = 0;
                      iVar4 = *piVar18;
                      piVar13[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar13;
                      }
                      puVar6 = (undefined4 *)piVar13[2];
                      piVar18[2] = (int)puVar6;
                      piVar17 = (int *)*puVar6;
                      if (piVar17 == piVar13) {
                        *puVar6 = piVar18;
                      }
                      if (piVar17 != piVar13) {
                        puVar6[1] = piVar18;
                      }
                      *piVar18 = (int)piVar13;
                      piVar13[2] = (int)piVar18;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c96c43c;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar13 + 3) = piVar18 == piVar13;
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar17 = piVar13;
                  } while (piVar18 != piVar13);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c96c43c:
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


