// FUN_0c92054c @ 0xc92054c  (thumb)

void FUN_0c92054c(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *piVar7;
  int *piVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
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
    uVar5 = param_1 & unaff_r8;
    if (uVar5 != param_2) {
      if (*(int *)(*unaff_r5 + uVar5 * 4) == 0) {
        *(undefined4 **)(*unaff_r5 + uVar5 * 4) = param_4;
      }
      else {
        *param_4 = *in_r12;
        *in_r12 = **(undefined4 **)(*unaff_r5 + uVar5 * 4);
        **(undefined4 **)(*unaff_r5 + uVar5 * 4) = in_r12;
        uVar5 = param_2;
        in_r12 = param_4;
      }
    }
    puVar22 = (undefined4 *)*in_r12;
    if (puVar22 == (undefined4 *)0x0) break;
    param_1 = puVar22[1];
    param_2 = uVar5;
    param_4 = in_r12;
    in_r12 = puVar22;
  }
  uVar5 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar5 - 1 & uVar5) == 0) {
    unaff_r4 = unaff_r4 & uVar5 - 1;
LAB_0c920206:
    iVar14 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  else {
    if (unaff_r4 < uVar5) goto LAB_0c920206;
    iVar14 = (unaff_r4 - uVar5 * (unaff_r4 / uVar5)) * 4;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  piVar10 = *(int **)(iVar4 + iVar14);
  if (piVar10 == (int *)0x0) {
    iVar14 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar14;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar18 = *(uint *)(*unaff_r6 + 4);
      if ((uVar5 & uVar5 - 1) == 0) {
        uVar18 = uVar18 & uVar5 - 1;
      }
      else if (uVar5 <= uVar18) {
        uVar18 = uVar18 - uVar5 * (uVar18 / uVar5);
      }
      *(int **)(*unaff_r5 + uVar18 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar10;
    *piVar10 = (int)unaff_r6;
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
  uVar5 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar21 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar18 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar19 = uVar18;
    pbVar6 = pbVar21;
    if (3 < uVar18) goto FUN_0c91fc3c;
LAB_0c91fe38:
    uVar15 = uVar18;
    uVar19 = uVar18;
    pbVar6 = pbVar21;
    if (uVar18 != 2) goto LAB_0c91fc74;
LAB_0c91fe44:
    uVar18 = uVar18 ^ (uint)pbVar21[1] << 8;
  }
  else {
    uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar21 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar19 = uVar18;
    pbVar6 = pbVar21;
    if (uVar18 < 4) goto LAB_0c91fe38;
FUN_0c91fc3c:
    pbVar21 = pbVar6 + (uVar19 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar6;
    uVar18 = uVar19;
    do {
      pbVar1 = pbVar2 + 4;
      uVar18 = uVar18 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar21);
    uVar15 = uVar19 & 3;
    if ((uVar19 & 3) == 2) goto LAB_0c91fe44;
LAB_0c91fc74:
    if (uVar15 == 3) {
      uVar18 = uVar18 ^ (uint)pbVar21[2] << 0x10 ^ (uint)pbVar21[1] << 8;
    }
    else if (uVar15 != 1) goto LAB_0c91fc88;
  }
  uVar18 = (*pbVar21 ^ uVar18) * 0x5bd1e995;
LAB_0c91fc88:
  if (uVar5 != 0) {
    uVar15 = (uVar18 ^ uVar18 >> 0xd) * 0x5bd1e995;
    uVar18 = uVar5 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar18 & uVar5;
    if ((uVar18 & uVar5) == 0) {
      uVar20 = uVar15 & uVar18;
    }
    else {
      uVar20 = uVar15;
      if (uVar5 <= uVar15) {
        uVar20 = uVar15 - uVar5 * (uVar15 / uVar5);
      }
    }
    piVar10 = *(int **)(*unaff_r5 + uVar20 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar15 == uVar11) {
LAB_0c91fcea:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar21 = (byte *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (uVar19 == uVar11 >> 1) {
            if (uVar19 == 0) goto LAB_0c91fea2;
            pbVar1 = pbVar6 + -1;
            pbVar2 = pbVar21;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar21 + ((uVar11 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c91fea2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar5 <= uVar11) {
                uVar11 = uVar11 - uVar5 * (uVar11 / uVar5);
              }
              if (uVar20 != uVar11) {
                return;
              }
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
              uVar11 = piVar10[1];
            } while (uVar15 != uVar11);
            goto LAB_0c91fcea;
          }
          do {
            if (uVar20 != (uVar11 & uVar18)) {
              return;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return;
            }
            uVar11 = piVar10[1];
          } while (uVar11 != uVar15);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar21 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar21 + 4) == uVar19) {
            uVar3 = *(undefined4 *)(pbVar21 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            iVar4 = FUN_0c130b48(uVar3,pbVar6,uVar19);
            pbVar6 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c91fea2:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar10 = piVar10 + 6;
              do {
                piVar16 = *(int **)(pbVar21 + 0x10);
                piVar8 = piVar10;
                piVar17 = piVar10;
                if (piVar16 != (int *)0x0) {
                  iVar4 = piVar16[4];
                  do {
                    piVar8 = piVar16;
                    if (piVar7[2] < iVar4) {
                      piVar12 = (int *)*piVar16;
                      piVar17 = piVar16;
                    }
                    else {
                      if (piVar7[2] <= iVar4) {
                        if (*piVar17 != 0) goto LAB_0c91ffc0;
                        break;
                      }
                      piVar12 = (int *)piVar16[1];
                      piVar17 = piVar16 + 1;
                    }
                    if (piVar12 == (int *)0x0) break;
                    iVar4 = piVar12[4];
                    piVar16 = piVar12;
                  } while( true );
                }
                piVar16 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar7[2];
                *piVar16 = 0;
                piVar16[1] = 0;
                piVar16[4] = iVar4;
                piVar16[2] = (int)piVar8;
                *piVar17 = (int)piVar16;
                iVar4 = **(int **)(pbVar21 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar21 + 0xc) = iVar4;
                  piVar16 = (int *)*piVar17;
                }
                piVar17 = *(int **)(pbVar21 + 0x10);
                bVar23 = piVar17 == piVar16;
                if (bVar23) {
                  iVar4 = 1;
                }
                uVar9 = (undefined1)iVar4;
                if (!bVar23) {
                  uVar9 = 0;
                }
                *(undefined1 *)(piVar16 + 3) = uVar9;
                if (!bVar23) {
                  do {
                    piVar8 = (int *)piVar16[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar13 = (int *)piVar8[2];
                    piVar12 = (int *)*piVar13;
                    if (piVar8 == piVar12) {
                      piVar12 = (int *)piVar13[1];
                      if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                        if ((int *)*piVar8 != piVar16) {
                          piVar17 = (int *)piVar8[1];
                          iVar4 = *piVar17;
                          piVar8[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar8;
                            piVar13 = (int *)piVar8[2];
                          }
                          piVar17[2] = (int)piVar13;
                          piVar16 = (int *)*piVar13;
                          if (piVar8 == piVar16) {
                            *piVar13 = (int)piVar17;
                          }
                          if (piVar8 != piVar16) {
                            piVar13[1] = (int)piVar17;
                          }
                          *piVar17 = (int)piVar8;
                          piVar8[2] = (int)piVar17;
                          piVar13 = (int *)piVar17[2];
                          piVar8 = piVar17;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
                        iVar14 = *piVar13;
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar4 = *(int *)(iVar14 + 4);
                        *piVar13 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar13;
                        }
                        piVar16 = (int *)piVar13[2];
                        *(int **)(iVar14 + 8) = piVar16;
                        piVar17 = (int *)*piVar16;
                        if (piVar17 == piVar13) {
                          *piVar16 = iVar14;
                        }
                        if (piVar17 != piVar13) {
                          piVar16[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar13;
                        piVar13[2] = iVar14;
                        break;
                      }
                    }
                    else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                      if ((int *)*piVar8 == piVar16) {
                        iVar4 = piVar16[1];
                        *piVar8 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar8;
                          piVar13 = (int *)piVar8[2];
                        }
                        piVar16[2] = (int)piVar13;
                        piVar17 = (int *)*piVar13;
                        if (piVar8 == piVar17) {
                          *piVar13 = (int)piVar16;
                        }
                        if (piVar8 != piVar17) {
                          piVar13[1] = (int)piVar16;
                        }
                        piVar16[1] = (int)piVar8;
                        piVar8[2] = (int)piVar16;
                        piVar13 = (int *)piVar16[2];
                        piVar8 = piVar16;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
                      piVar17 = (int *)piVar13[1];
                      *(undefined1 *)(piVar13 + 3) = 0;
                      iVar4 = *piVar17;
                      piVar13[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar13;
                      }
                      puVar22 = (undefined4 *)piVar13[2];
                      piVar17[2] = (int)puVar22;
                      piVar16 = (int *)*puVar22;
                      if (piVar16 == piVar13) {
                        *puVar22 = piVar17;
                      }
                      if (piVar16 != piVar13) {
                        puVar22[1] = piVar17;
                      }
                      *piVar17 = (int)piVar13;
                      piVar13[2] = (int)piVar17;
                      *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
                      goto LAB_0c91ffc0;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar13 + 3) = piVar17 == piVar13;
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar16 = piVar13;
                  } while (piVar17 != piVar13);
                }
                *(int *)(pbVar21 + 0x14) = *(int *)(pbVar21 + 0x14) + 1;
LAB_0c91ffc0:
                piVar7 = (int *)*piVar7;
                if (piVar7 == (int *)0x0) {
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


