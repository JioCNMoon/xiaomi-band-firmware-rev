// FUN_0c8b5b0c @ 0xc8b5b0c  (thumb)

void FUN_0c8b5b0c(undefined4 param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar20;
  uint unaff_r9;
  uint uVar21;
  byte *pbVar22;
  char in_ZR;
  bool bVar23;
  byte *pbVar2;
  
  *param_4 = param_2;
  if (in_ZR == '\0') {
    iVar9 = *unaff_r5;
    iVar15 = 4;
    while( true ) {
      *(undefined4 *)(iVar9 + iVar15) = 0;
      iVar15 = iVar15 + 4;
      if (unaff_r9 * 4 == iVar15) break;
      iVar9 = *unaff_r5;
    }
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      param_2 = unaff_r9 - 1;
      uVar4 = piVar16[1];
      if ((param_2 & unaff_r9) == 0) goto LAB_0c8b5df4;
      if (unaff_r9 <= uVar4) {
        uVar4 = uVar4 - unaff_r9 * (uVar4 / unaff_r9);
      }
      *(int **)(*unaff_r5 + uVar4 * 4) = unaff_r5 + 2;
      for (piVar7 = (int *)*piVar16; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar10 = piVar7[1];
        if (unaff_r9 <= uVar10) {
          uVar10 = uVar10 - unaff_r9 * (uVar10 / unaff_r9);
        }
        if (uVar10 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar10 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar7;
            *piVar7 = **(int **)(*unaff_r5 + uVar10 * 4);
            **(undefined4 **)(*unaff_r5 + uVar10 * 4) = piVar7;
            uVar10 = uVar4;
            piVar7 = piVar16;
          }
        }
        piVar16 = piVar7;
        uVar4 = uVar10;
      }
    }
  }
  else {
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      uVar4 = piVar16[1];
LAB_0c8b5df4:
      *(int **)(*unaff_r5 + (uVar4 & param_2) * 4) = unaff_r5 + 2;
      uVar4 = uVar4 & param_2;
      piVar7 = (int *)*piVar16;
      while (piVar19 = piVar7, piVar19 != (int *)0x0) {
        uVar10 = piVar19[1] & param_2;
        if (uVar10 != uVar4) {
          if (*(int *)(*unaff_r5 + uVar10 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar10 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar19;
            *piVar19 = **(undefined4 **)(*unaff_r5 + uVar10 * 4);
            **(int **)(*unaff_r5 + uVar10 * 4) = (int)piVar19;
            uVar10 = uVar4;
            piVar19 = piVar16;
          }
        }
        uVar4 = uVar10;
        piVar16 = piVar19;
        piVar7 = (int *)*piVar19;
      }
    }
  }
  uVar4 = unaff_r5[1];
  iVar9 = *unaff_r5;
  if ((uVar4 - 1 & uVar4) == 0) {
    unaff_r4 = unaff_r4 & uVar4 - 1;
LAB_0c8b5bca:
    iVar15 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  else {
    if (unaff_r4 < uVar4) goto LAB_0c8b5bca;
    iVar15 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  piVar16 = *(int **)(iVar9 + iVar15);
  if (piVar16 == (int *)0x0) {
    iVar15 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar15;
    *(int **)(iVar9 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar10 = *(uint *)(*unaff_r6 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar10 = uVar10 & uVar4 - 1;
      }
      else if (uVar4 <= uVar10) {
        uVar10 = uVar10 - uVar4 * (uVar10 / uVar4);
      }
      *(int **)(*unaff_r5 + uVar10 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar16;
    *piVar16 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c8b29b4();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c8b29b4();
  }
  uVar4 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar10 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar10;
    pbVar5 = pbVar22;
    if (3 < uVar10) goto LAB_0c8b5600;
LAB_0c8b57fc:
    uVar17 = uVar10;
    uVar20 = uVar10;
    pbVar5 = pbVar22;
    if (uVar10 != 2) goto LAB_0c8b5638;
LAB_0c8b5808:
    uVar10 = uVar10 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar10 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar10;
    pbVar5 = pbVar22;
    if (uVar10 < 4) goto LAB_0c8b57fc;
LAB_0c8b5600:
    pbVar22 = pbVar5 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar5;
    uVar10 = uVar20;
    do {
      pbVar1 = pbVar2 + 4;
      uVar10 = uVar10 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar17 = uVar20 & 3;
    if ((uVar20 & 3) == 2) goto LAB_0c8b5808;
LAB_0c8b5638:
    if (uVar17 == 3) {
      uVar10 = uVar10 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar17 != 1) goto LAB_0c8b564c;
  }
  uVar10 = (*pbVar22 ^ uVar10) * 0x5bd1e995;
LAB_0c8b564c:
  if (uVar4 != 0) {
    uVar17 = (uVar10 ^ uVar10 >> 0xd) * 0x5bd1e995;
    uVar10 = uVar4 - 1;
    uVar17 = uVar17 ^ uVar17 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar10 & uVar4;
    if ((uVar10 & uVar4) == 0) {
      uVar21 = uVar17 & uVar10;
    }
    else {
      uVar21 = uVar17;
      if (uVar4 <= uVar17) {
        uVar21 = uVar17 - uVar4 * (uVar17 / uVar4);
      }
    }
    piVar16 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar12 = piVar16[1];
        if (uVar17 == uVar12) {
LAB_0c8b56ae:
          uVar12 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c8b56ba;
LAB_0c8b583a:
          if (uVar20 == uVar12 >> 1) {
            if (uVar20 == 0) goto LAB_0c8b5866;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c8b5866;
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
            } while (uVar17 != uVar12);
            goto LAB_0c8b56ae;
          }
          do {
            if (uVar21 != (uVar12 & uVar10)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            uVar12 = piVar16[1];
          } while (uVar12 != uVar17);
          uVar12 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c8b583a;
LAB_0c8b56ba:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar9 = FUN_0c130b48(uVar3,pbVar5,uVar20);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar9 == 0) {
LAB_0c8b5866:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar16 = piVar16 + 6;
              do {
                piVar18 = *(int **)(pbVar22 + 0x10);
                piVar8 = piVar16;
                piVar19 = piVar16;
                if (piVar18 != (int *)0x0) {
                  iVar9 = piVar18[4];
                  do {
                    piVar8 = piVar18;
                    if (piVar7[2] < iVar9) {
                      piVar13 = (int *)*piVar18;
                      piVar19 = piVar18;
                    }
                    else {
                      if (piVar7[2] <= iVar9) {
                        if (*piVar19 != 0) goto LAB_0c8b5984;
                        break;
                      }
                      piVar13 = (int *)piVar18[1];
                      piVar19 = piVar18 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar9 = piVar13[4];
                    piVar18 = piVar13;
                  } while( true );
                }
                piVar18 = (int *)FUN_0c689664(0x14);
                iVar9 = piVar7[2];
                *piVar18 = 0;
                piVar18[1] = 0;
                piVar18[4] = iVar9;
                piVar18[2] = (int)piVar8;
                *piVar19 = (int)piVar18;
                iVar9 = **(int **)(pbVar22 + 0xc);
                if (iVar9 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar9;
                  piVar18 = (int *)*piVar19;
                }
                piVar19 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar19 == piVar18;
                if (bVar23) {
                  iVar9 = 1;
                }
                uVar11 = (undefined1)iVar9;
                if (!bVar23) {
                  uVar11 = 0;
                }
                *(undefined1 *)(piVar18 + 3) = uVar11;
                if (!bVar23) {
                  do {
                    piVar8 = (int *)piVar18[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar14 = (int *)piVar8[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar8 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar8 != piVar18) {
                          piVar19 = (int *)piVar8[1];
                          iVar9 = *piVar19;
                          piVar8[1] = iVar9;
                          if (iVar9 != 0) {
                            *(int **)(iVar9 + 8) = piVar8;
                            piVar14 = (int *)piVar8[2];
                          }
                          piVar19[2] = (int)piVar14;
                          piVar18 = (int *)*piVar14;
                          if (piVar8 == piVar18) {
                            *piVar14 = (int)piVar19;
                          }
                          if (piVar8 != piVar18) {
                            piVar14[1] = (int)piVar19;
                          }
                          *piVar19 = (int)piVar8;
                          piVar8[2] = (int)piVar19;
                          piVar14 = (int *)piVar19[2];
                          piVar8 = piVar19;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
                        iVar15 = *piVar14;
                        *(undefined1 *)(piVar14 + 3) = 0;
                        iVar9 = *(int *)(iVar15 + 4);
                        *piVar14 = iVar9;
                        if (iVar9 != 0) {
                          *(int **)(iVar9 + 8) = piVar14;
                        }
                        piVar18 = (int *)piVar14[2];
                        *(int **)(iVar15 + 8) = piVar18;
                        piVar19 = (int *)*piVar18;
                        if (piVar19 == piVar14) {
                          *piVar18 = iVar15;
                        }
                        if (piVar19 != piVar14) {
                          piVar18[1] = iVar15;
                        }
                        *(int **)(iVar15 + 4) = piVar14;
                        piVar14[2] = iVar15;
                        break;
                      }
                    }
                    else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar8 == piVar18) {
                        iVar9 = piVar18[1];
                        *piVar8 = iVar9;
                        if (iVar9 != 0) {
                          *(int **)(iVar9 + 8) = piVar8;
                          piVar14 = (int *)piVar8[2];
                        }
                        piVar18[2] = (int)piVar14;
                        piVar19 = (int *)*piVar14;
                        if (piVar8 == piVar19) {
                          *piVar14 = (int)piVar18;
                        }
                        if (piVar8 != piVar19) {
                          piVar14[1] = (int)piVar18;
                        }
                        piVar18[1] = (int)piVar8;
                        piVar8[2] = (int)piVar18;
                        piVar14 = (int *)piVar18[2];
                        piVar8 = piVar18;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
                      piVar19 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar9 = *piVar19;
                      piVar14[1] = iVar9;
                      if (iVar9 != 0) {
                        *(int **)(iVar9 + 8) = piVar14;
                      }
                      puVar6 = (undefined4 *)piVar14[2];
                      piVar19[2] = (int)puVar6;
                      piVar18 = (int *)*puVar6;
                      if (piVar18 == piVar14) {
                        *puVar6 = piVar19;
                      }
                      if (piVar18 != piVar14) {
                        puVar6[1] = piVar19;
                      }
                      *piVar19 = (int)piVar14;
                      piVar14[2] = (int)piVar19;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c8b5984;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar19 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar18 = piVar14;
                  } while (piVar19 != piVar14);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c8b5984:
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


