// FUN_0c91f98c @ 0xc91f98c  (thumb)

void FUN_0c91f98c(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  undefined1 uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar17;
  uint unaff_r8;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  byte *pbVar21;
  undefined4 *puVar22;
  undefined4 *in_r12;
  bool bVar23;
  byte *pbVar2;
  
  while( true ) {
    uVar17 = param_1;
    if (param_1 != param_2) {
      if (*(int *)(*unaff_r5 + param_1 * 4) == 0) {
        *(undefined4 **)(*unaff_r5 + param_1 * 4) = param_4;
      }
      else {
        *param_4 = *in_r12;
        *in_r12 = **(undefined4 **)(*unaff_r5 + param_1 * 4);
        **(undefined4 **)(*unaff_r5 + param_1 * 4) = in_r12;
        uVar17 = param_2;
        in_r12 = param_4;
      }
    }
    puVar22 = (undefined4 *)*in_r12;
    if (puVar22 == (undefined4 *)0x0) break;
    param_1 = puVar22[1] & unaff_r8;
    param_2 = uVar17;
    param_4 = in_r12;
    in_r12 = puVar22;
  }
  uVar17 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar17 - 1 & uVar17) == 0) {
    unaff_r4 = unaff_r4 & uVar17 - 1;
LAB_0c91f642:
    iVar13 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar13;
  }
  else {
    if (unaff_r4 < uVar17) goto LAB_0c91f642;
    iVar13 = (unaff_r4 - uVar17 * (unaff_r4 / uVar17)) * 4;
    *(int *)(unaff_r7 + 8) = iVar13;
  }
  piVar9 = *(int **)(iVar4 + iVar13);
  if (piVar9 == (int *)0x0) {
    iVar13 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar13;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar18 = *(uint *)(*unaff_r6 + 4);
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar18 = uVar18 & uVar17 - 1;
      }
      else if (uVar17 <= uVar18) {
        uVar18 = uVar18 - uVar17 * (uVar18 / uVar17);
      }
      *(int **)(*unaff_r5 + uVar18 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar9;
    *piVar9 = (int)unaff_r6;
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
  uVar17 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar21 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar18 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar19 = uVar18;
    pbVar5 = pbVar21;
    if (3 < uVar18) goto LAB_0c91f078;
LAB_0c91f274:
    uVar14 = uVar18;
    uVar19 = uVar18;
    pbVar5 = pbVar21;
    if (uVar18 != 2) goto LAB_0c91f0b0;
LAB_0c91f280:
    uVar18 = uVar18 ^ (uint)pbVar21[1] << 8;
  }
  else {
    uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar21 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar19 = uVar18;
    pbVar5 = pbVar21;
    if (uVar18 < 4) goto LAB_0c91f274;
LAB_0c91f078:
    pbVar21 = pbVar5 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar18 = uVar19;
    do {
      pbVar1 = pbVar2 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar21);
    uVar14 = uVar19 & 3;
    if ((uVar19 & 3) == 2) goto LAB_0c91f280;
LAB_0c91f0b0:
    if (uVar14 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
    }
    else if (uVar14 != 1) goto LAB_0c91f0c4;
  }
  uVar18 = (*pbVar21 ^ uVar18) * 0x5bd1e995;
LAB_0c91f0c4:
  if (uVar17 != 0) {
    uVar14 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar18 = uVar17 - 1;
    uVar14 = uVar14 ^ uVar14 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar18 & uVar17;
    if ((uVar18 & uVar17) == 0) {
      uVar20 = uVar14 & uVar18;
    }
    else {
      uVar20 = uVar14;
      if (uVar17 <= uVar14) {
        uVar20 = uVar14 - uVar17 * (uVar14 / uVar17);
      }
    }
    piVar9 = *(int **)(*unaff_r5 + uVar20 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar10 = piVar9[1];
        if (uVar14 == uVar10) {
LAB_0c91f126:
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          pbVar21 = (byte *)(piVar9 + 2);
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c91f132;
LAB_0c91f2b2:
          if (uVar19 == uVar10 >> 1) {
            if (uVar19 == 0) goto LAB_0c91f2de;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar21;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar21 + ((uVar10 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c91f2de;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar17 <= uVar10) {
                uVar10 = uVar10 - uVar17 * (uVar10 / uVar17);
              }
              if (uVar20 != uVar10) {
                return;
              }
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
                return;
              }
              uVar10 = piVar9[1];
            } while (uVar14 != uVar10);
            goto LAB_0c91f126;
          }
          do {
            if (uVar20 != (uVar10 & uVar18)) {
              return;
            }
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) {
              return;
            }
            uVar10 = piVar9[1];
          } while (uVar10 != uVar14);
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          pbVar21 = (byte *)(piVar9 + 2);
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c91f2b2;
LAB_0c91f132:
          if (*(uint *)(pbVar21 + 4) == uVar19) {
            uVar3 = *(undefined4 *)(pbVar21 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar4 = FUN_0c130b48(uVar3,pbVar5,uVar19);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c91f2de:
              piVar6 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar6 == (int *)0x0) {
                return;
              }
              piVar9 = piVar9 + 6;
              do {
                piVar15 = *(int **)(pbVar21 + 0x10);
                piVar7 = piVar9;
                piVar16 = piVar9;
                if (piVar15 != (int *)0x0) {
                  iVar4 = piVar15[4];
                  do {
                    piVar7 = piVar15;
                    if (piVar6[2] < iVar4) {
                      piVar11 = (int *)*piVar15;
                      piVar16 = piVar15;
                    }
                    else {
                      if (piVar6[2] <= iVar4) {
                        if (*piVar16 != 0) goto LAB_0c91f3fc;
                        break;
                      }
                      piVar11 = (int *)piVar15[1];
                      piVar16 = piVar15 + 1;
                    }
                    if (piVar11 == (int *)0x0) break;
                    iVar4 = piVar11[4];
                    piVar15 = piVar11;
                  } while( true );
                }
                piVar15 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar6[2];
                *piVar15 = 0;
                piVar15[1] = 0;
                piVar15[4] = iVar4;
                piVar15[2] = (int)piVar7;
                *piVar16 = (int)piVar15;
                iVar4 = **(int **)(pbVar21 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar21 + 0xc) = iVar4;
                  piVar15 = (int *)*piVar16;
                }
                piVar16 = *(int **)(pbVar21 + 0x10);
                bVar23 = piVar16 == piVar15;
                if (bVar23) {
                  iVar4 = 1;
                }
                uVar8 = (undefined1)iVar4;
                if (!bVar23) {
                  uVar8 = 0;
                }
                *(undefined1 *)(piVar15 + 3) = uVar8;
                if (!bVar23) {
                  do {
                    piVar7 = (int *)piVar15[2];
                    if ((char)piVar7[3] != '\0') break;
                    piVar12 = (int *)piVar7[2];
                    piVar11 = (int *)*piVar12;
                    if (piVar7 == piVar11) {
                      piVar11 = (int *)piVar12[1];
                      if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
                        if ((int *)*piVar7 != piVar15) {
                          piVar16 = (int *)piVar7[1];
                          iVar4 = *piVar16;
                          piVar7[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar7;
                            piVar12 = (int *)piVar7[2];
                          }
                          piVar16[2] = (int)piVar12;
                          piVar15 = (int *)*piVar12;
                          if (piVar7 == piVar15) {
                            *piVar12 = (int)piVar16;
                          }
                          if (piVar7 != piVar15) {
                            piVar12[1] = (int)piVar16;
                          }
                          *piVar16 = (int)piVar7;
                          piVar7[2] = (int)piVar16;
                          piVar12 = (int *)piVar16[2];
                          piVar7 = piVar16;
                        }
                        *(undefined1 *)(piVar7 + 3) = 1;
                        iVar13 = *piVar12;
                        *(undefined1 *)(piVar12 + 3) = 0;
                        iVar4 = *(int *)(iVar13 + 4);
                        *piVar12 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar12;
                        }
                        piVar15 = (int *)piVar12[2];
                        *(int **)(iVar13 + 8) = piVar15;
                        piVar16 = (int *)*piVar15;
                        if (piVar16 == piVar12) {
                          *piVar15 = iVar13;
                        }
                        if (piVar16 != piVar12) {
                          piVar15[1] = iVar13;
                        }
                        *(int **)(iVar13 + 4) = piVar12;
                        piVar12[2] = iVar13;
                        break;
                      }
                    }
                    else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
                      if ((int *)*piVar7 == piVar15) {
                        iVar4 = piVar15[1];
                        *piVar7 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar7;
                          piVar12 = (int *)piVar7[2];
                        }
                        piVar15[2] = (int)piVar12;
                        piVar16 = (int *)*piVar12;
                        if (piVar7 == piVar16) {
                          *piVar12 = (int)piVar15;
                        }
                        if (piVar7 != piVar16) {
                          piVar12[1] = (int)piVar15;
                        }
                        piVar15[1] = (int)piVar7;
                        piVar7[2] = (int)piVar15;
                        piVar12 = (int *)piVar15[2];
                        piVar7 = piVar15;
                      }
                      *(undefined1 *)(piVar7 + 3) = 1;
                      piVar16 = (int *)piVar12[1];
                      *(undefined1 *)(piVar12 + 3) = 0;
                      iVar4 = *piVar16;
                      piVar12[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar12;
                      }
                      puVar22 = (undefined4 *)piVar12[2];
                      piVar16[2] = (int)puVar22;
                      piVar15 = (int *)*puVar22;
                      if (piVar15 == piVar12) {
                        *puVar22 = piVar16;
                      }
                      if (piVar15 != piVar12) {
                        puVar22[1] = piVar16;
                      }
                      *piVar16 = (int)piVar12;
                      piVar12[2] = (int)piVar16;
                      *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
                      goto LAB_0c91f3fc;
                    }
                    *(undefined1 *)(piVar7 + 3) = 1;
                    *(bool *)(piVar12 + 3) = piVar16 == piVar12;
                    *(undefined1 *)(piVar11 + 3) = 1;
                    piVar15 = piVar12;
                  } while (piVar16 != piVar12);
                }
                *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
LAB_0c91f3fc:
                piVar6 = (int *)*piVar6;
                if (piVar6 == (int *)0x0) {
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


