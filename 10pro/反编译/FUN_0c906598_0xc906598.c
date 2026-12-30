// FUN_0c906598 @ 0xc906598  (thumb)

void FUN_0c906598(undefined4 param_1,int param_2,int param_3,int param_4)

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
  uint uVar13;
  int *piVar14;
  int *piVar15;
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
  
  while( true ) {
    *(undefined4 *)(param_3 + param_4) = param_1;
    param_4 = param_4 + 4;
    if (param_2 == param_4) break;
    param_3 = *unaff_r5;
  }
  piVar16 = (int *)unaff_r5[2];
  if (piVar16 != (int *)0x0) {
    uVar8 = unaff_r9 - 1;
    uVar4 = piVar16[1];
    if ((uVar8 & unaff_r9) == 0) {
      *(int **)(*unaff_r5 + (uVar4 & uVar8) * 4) = unaff_r5 + 2;
      uVar4 = uVar4 & uVar8;
      for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar11 = piVar9[1] & uVar8;
        if (uVar11 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar11 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar11 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar9;
            *piVar9 = **(undefined4 **)(*unaff_r5 + uVar11 * 4);
            **(int **)(*unaff_r5 + uVar11 * 4) = (int)piVar9;
            uVar11 = uVar4;
            piVar9 = piVar16;
          }
        }
        piVar16 = piVar9;
        uVar4 = uVar11;
      }
    }
    else {
      if (unaff_r9 <= uVar4) {
        uVar4 = uVar4 - unaff_r9 * (uVar4 / unaff_r9);
      }
      *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r5 + 2;
      for (piVar9 = (int *)*piVar16; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar8 = piVar9[1];
        if (unaff_r9 <= uVar8) {
          uVar8 = uVar8 - unaff_r9 * (uVar8 / unaff_r9);
        }
        if (uVar8 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar8 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar8 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar9;
            *piVar9 = **(int **)(*unaff_r5 + uVar8 * 4);
            **(undefined4 **)(*unaff_r5 + uVar8 * 4) = piVar9;
            uVar8 = uVar4;
            piVar9 = piVar16;
          }
        }
        piVar16 = piVar9;
        uVar4 = uVar8;
      }
    }
  }
  uVar4 = unaff_r5[1];
  iVar5 = *unaff_r5;
  if ((uVar4 - 1 & uVar4) == 0) {
    unaff_r4 = unaff_r4 & uVar4 - 1;
LAB_0c906642:
    iVar17 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  else {
    if (unaff_r4 < uVar4) goto LAB_0c906642;
    iVar17 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    *(int *)(unaff_r7 + 8) = iVar17;
  }
  piVar16 = *(int **)(iVar5 + iVar17);
  if (piVar16 == (int *)0x0) {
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
    *unaff_r6 = *piVar16;
    *piVar16 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c905074();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c905074();
  }
  uVar4 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar8 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar11 = uVar8;
    pbVar6 = pbVar22;
    if (3 < uVar8) goto LAB_0c906078;
LAB_0c906274:
    uVar18 = uVar8;
    uVar11 = uVar8;
    pbVar6 = pbVar22;
    if (uVar8 != 2) goto LAB_0c9060b0;
LAB_0c906280:
    uVar8 = uVar8 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar8 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar11 = uVar8;
    pbVar6 = pbVar22;
    if (uVar8 < 4) goto LAB_0c906274;
LAB_0c906078:
    pbVar22 = pbVar6 + (uVar11 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar6;
    uVar8 = uVar11;
    do {
      pbVar1 = pbVar2 + 4;
      uVar8 = uVar8 * 0x5bd1e995 ^
              (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar18 = uVar11 & 3;
    if ((uVar11 & 3) == 2) goto LAB_0c906280;
LAB_0c9060b0:
    if (uVar18 == 3) {
      uVar8 = uVar8 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar18 != 1) goto LAB_0c9060c4;
  }
  uVar8 = (*pbVar22 ^ uVar8) * 0x5bd1e995;
LAB_0c9060c4:
  if (uVar4 != 0) {
    uVar18 = (uVar8 ^ uVar8 >> 0xd) * 0x5bd1e995;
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
    piVar16 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar13 = piVar16[1];
        if (uVar18 == uVar13) {
LAB_0c906126:
          uVar13 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (uVar11 == uVar13 >> 1) {
            if (uVar11 == 0) goto LAB_0c9062de;
            pbVar1 = pbVar6 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar13 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c9062de;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar4 <= uVar13) {
                uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
              }
              if (uVar21 != uVar13) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              uVar13 = piVar16[1];
            } while (uVar18 != uVar13);
            goto LAB_0c906126;
          }
          do {
            if (uVar21 != (uVar13 & uVar8)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            uVar13 = piVar16[1];
          } while (uVar13 != uVar18);
          uVar13 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (*(uint *)(pbVar22 + 4) == uVar11) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            iVar5 = FUN_0c130b48(uVar3,pbVar6,uVar11);
            pbVar6 = *(byte **)(unaff_r7 + 0x10);
            if (iVar5 == 0) {
LAB_0c9062de:
              piVar9 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              piVar16 = piVar16 + 6;
              do {
                piVar19 = *(int **)(pbVar22 + 0x10);
                piVar10 = piVar16;
                piVar20 = piVar16;
                if (piVar19 != (int *)0x0) {
                  iVar5 = piVar19[4];
                  do {
                    piVar10 = piVar19;
                    if (piVar9[2] < iVar5) {
                      piVar14 = (int *)*piVar19;
                      piVar20 = piVar19;
                    }
                    else {
                      if (piVar9[2] <= iVar5) {
                        if (*piVar20 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar14 = (int *)piVar19[1];
                      piVar20 = piVar19 + 1;
                    }
                    if (piVar14 == (int *)0x0) break;
                    iVar5 = piVar14[4];
                    piVar19 = piVar14;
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
                    piVar15 = (int *)piVar10[2];
                    piVar14 = (int *)*piVar15;
                    if (piVar10 == piVar14) {
                      piVar14 = (int *)piVar15[1];
                      if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                        if ((int *)*piVar10 != piVar19) {
                          piVar20 = (int *)piVar10[1];
                          iVar5 = *piVar20;
                          piVar10[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar10;
                            piVar15 = (int *)piVar10[2];
                          }
                          piVar20[2] = (int)piVar15;
                          piVar19 = (int *)*piVar15;
                          if (piVar10 == piVar19) {
                            *piVar15 = (int)piVar20;
                          }
                          if (piVar10 != piVar19) {
                            piVar15[1] = (int)piVar20;
                          }
                          *piVar20 = (int)piVar10;
                          piVar10[2] = (int)piVar20;
                          piVar15 = (int *)piVar20[2];
                          piVar10 = piVar20;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        iVar17 = *piVar15;
                        *(undefined1 *)(piVar15 + 3) = 0;
                        iVar5 = *(int *)(iVar17 + 4);
                        *piVar15 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar15;
                        }
                        piVar19 = (int *)piVar15[2];
                        *(int **)(iVar17 + 8) = piVar19;
                        piVar20 = (int *)*piVar19;
                        if (piVar20 == piVar15) {
                          *piVar19 = iVar17;
                        }
                        if (piVar20 != piVar15) {
                          piVar19[1] = iVar17;
                        }
                        *(int **)(iVar17 + 4) = piVar15;
                        piVar15[2] = iVar17;
                        break;
                      }
                    }
                    else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                      if ((int *)*piVar10 == piVar19) {
                        iVar5 = piVar19[1];
                        *piVar10 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar10;
                          piVar15 = (int *)piVar10[2];
                        }
                        piVar19[2] = (int)piVar15;
                        piVar20 = (int *)*piVar15;
                        if (piVar10 == piVar20) {
                          *piVar15 = (int)piVar19;
                        }
                        if (piVar10 != piVar20) {
                          piVar15[1] = (int)piVar19;
                        }
                        piVar19[1] = (int)piVar10;
                        piVar10[2] = (int)piVar19;
                        piVar15 = (int *)piVar19[2];
                        piVar10 = piVar19;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      piVar20 = (int *)piVar15[1];
                      *(undefined1 *)(piVar15 + 3) = 0;
                      iVar5 = *piVar20;
                      piVar15[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar15;
                      }
                      puVar7 = (undefined4 *)piVar15[2];
                      piVar20[2] = (int)puVar7;
                      piVar19 = (int *)*puVar7;
                      if (piVar19 == piVar15) {
                        *puVar7 = piVar20;
                      }
                      if (piVar19 != piVar15) {
                        puVar7[1] = piVar20;
                      }
                      *piVar20 = (int)piVar15;
                      piVar15[2] = (int)piVar20;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar10 + 3) = 1;
                    *(bool *)(piVar15 + 3) = piVar20 == piVar15;
                    *(undefined1 *)(piVar14 + 3) = 1;
                    piVar19 = piVar15;
                  } while (piVar20 != piVar15);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c9063fc:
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


