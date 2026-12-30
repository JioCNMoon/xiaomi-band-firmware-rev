// FUN_0c870be6 @ 0xc870be6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c870ac8) */
/* WARNING: Removing unreachable block (ram,0x0c870acc) */
/* WARNING: Removing unreachable block (ram,0x0c870ad0) */

void FUN_0c870be6(undefined4 param_1)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int unaff_r9;
  uint uVar21;
  byte *pbVar22;
  bool bVar23;
  byte *pbVar2;
  
  FUN_0c688864(param_1,unaff_r5[1] << 2);
  iVar4 = *unaff_r5;
  unaff_r5[1] = unaff_r9;
  *(int *)(unaff_r7 + 8) = unaff_r4 * 4;
  piVar11 = *(int **)(iVar4 + unaff_r4 * 4);
  if (piVar11 == (int *)0x0) {
    iVar9 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar9;
    *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      *(int **)(*unaff_r5 + *(int *)(*unaff_r6 + 4) * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar11;
    *piVar11 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c86ff24();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c86ff24();
  }
  uVar18 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (3 < uVar19) goto LAB_0c870364;
LAB_0c870560:
    uVar15 = uVar19;
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 != 2) goto LAB_0c87039c;
LAB_0c87056c:
    uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 < 4) goto LAB_0c870560;
LAB_0c870364:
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
    uVar15 = uVar20 & 3;
    if ((uVar20 & 3) == 2) goto LAB_0c87056c;
LAB_0c87039c:
    if (uVar15 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar15 != 1) goto LAB_0c8703b0;
  }
  uVar19 = (*pbVar22 ^ uVar19) * 0x5bd1e995;
LAB_0c8703b0:
  if (uVar18 != 0) {
    uVar15 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar18 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar19 & uVar18;
    if ((uVar19 & uVar18) == 0) {
      uVar21 = uVar15 & uVar19;
    }
    else {
      uVar21 = uVar15;
      if (uVar18 <= uVar15) {
        uVar21 = uVar15 - uVar18 * (uVar15 / uVar18);
      }
    }
    piVar11 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar15 == uVar12) {
LAB_0c870412:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar22 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c87041e;
LAB_0c87059e:
          if (uVar20 == uVar12 >> 1) {
            if (uVar20 == 0) goto LAB_0c8705ca;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c8705ca;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar18 <= uVar12) {
                uVar12 = uVar12 - uVar18 * (uVar12 / uVar18);
              }
              if (uVar21 != uVar12) {
                return;
              }
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return;
              }
              uVar12 = piVar11[1];
            } while (uVar15 != uVar12);
            goto LAB_0c870412;
          }
          do {
            if (uVar21 != (uVar12 & uVar19)) {
              return;
            }
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) {
              return;
            }
            uVar12 = piVar11[1];
          } while (uVar12 != uVar15);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar22 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c87059e;
LAB_0c87041e:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar4 = FUN_0c130b48(uVar3,pbVar5,uVar20);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c8705ca:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar11 = piVar11 + 6;
              do {
                piVar16 = *(int **)(pbVar22 + 0x10);
                piVar8 = piVar11;
                piVar17 = piVar11;
                if (piVar16 != (int *)0x0) {
                  iVar4 = piVar16[4];
                  do {
                    piVar8 = piVar16;
                    if (piVar7[2] < iVar4) {
                      piVar13 = (int *)*piVar16;
                      piVar17 = piVar16;
                    }
                    else {
                      if (piVar7[2] <= iVar4) {
                        if (*piVar17 != 0) goto LAB_0c8706e8;
                        break;
                      }
                      piVar13 = (int *)piVar16[1];
                      piVar17 = piVar16 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar4 = piVar13[4];
                    piVar16 = piVar13;
                  } while( true );
                }
                piVar16 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar7[2];
                *piVar16 = 0;
                piVar16[1] = 0;
                piVar16[4] = iVar4;
                piVar16[2] = (int)piVar8;
                *piVar17 = (int)piVar16;
                iVar4 = **(int **)(pbVar22 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar4;
                  piVar16 = (int *)*piVar17;
                }
                piVar17 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar17 == piVar16;
                if (bVar23) {
                  iVar4 = 1;
                }
                uVar10 = (undefined1)iVar4;
                if (!bVar23) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar16 + 3) = uVar10;
                if (!bVar23) {
                  do {
                    piVar8 = (int *)piVar16[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar14 = (int *)piVar8[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar8 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar8 != piVar16) {
                          piVar17 = (int *)piVar8[1];
                          iVar4 = *piVar17;
                          piVar8[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar8;
                            piVar14 = (int *)piVar8[2];
                          }
                          piVar17[2] = (int)piVar14;
                          piVar16 = (int *)*piVar14;
                          if (piVar8 == piVar16) {
                            *piVar14 = (int)piVar17;
                          }
                          if (piVar8 != piVar16) {
                            piVar14[1] = (int)piVar17;
                          }
                          *piVar17 = (int)piVar8;
                          piVar8[2] = (int)piVar17;
                          piVar14 = (int *)piVar17[2];
                          piVar8 = piVar17;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
                        iVar9 = *piVar14;
                        *(undefined1 *)(piVar14 + 3) = 0;
                        iVar4 = *(int *)(iVar9 + 4);
                        *piVar14 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar14;
                        }
                        piVar16 = (int *)piVar14[2];
                        *(int **)(iVar9 + 8) = piVar16;
                        piVar17 = (int *)*piVar16;
                        if (piVar17 == piVar14) {
                          *piVar16 = iVar9;
                        }
                        if (piVar17 != piVar14) {
                          piVar16[1] = iVar9;
                        }
                        *(int **)(iVar9 + 4) = piVar14;
                        piVar14[2] = iVar9;
                        break;
                      }
                    }
                    else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar8 == piVar16) {
                        iVar4 = piVar16[1];
                        *piVar8 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar8;
                          piVar14 = (int *)piVar8[2];
                        }
                        piVar16[2] = (int)piVar14;
                        piVar17 = (int *)*piVar14;
                        if (piVar8 == piVar17) {
                          *piVar14 = (int)piVar16;
                        }
                        if (piVar8 != piVar17) {
                          piVar14[1] = (int)piVar16;
                        }
                        piVar16[1] = (int)piVar8;
                        piVar8[2] = (int)piVar16;
                        piVar14 = (int *)piVar16[2];
                        piVar8 = piVar16;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
                      piVar17 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar4 = *piVar17;
                      piVar14[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar14;
                      }
                      puVar6 = (undefined4 *)piVar14[2];
                      piVar17[2] = (int)puVar6;
                      piVar16 = (int *)*puVar6;
                      if (piVar16 == piVar14) {
                        *puVar6 = piVar17;
                      }
                      if (piVar16 != piVar14) {
                        puVar6[1] = piVar17;
                      }
                      *piVar17 = (int)piVar14;
                      piVar14[2] = (int)piVar17;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c8706e8;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar17 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar16 = piVar14;
                  } while (piVar17 != piVar14);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c8706e8:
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


