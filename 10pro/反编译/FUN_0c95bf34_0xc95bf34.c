// FUN_0c95bf34 @ 0xc95bf34  (thumb)

void FUN_0c95bf34(undefined4 param_1,undefined4 param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar20;
  uint uVar21;
  uint unaff_r10;
  byte *pbVar22;
  char in_ZR;
  bool bVar23;
  byte *pbVar2;
  
  if (in_ZR == '\0') {
    iVar15 = 4;
    do {
      *(uint *)(*unaff_r5 + iVar15) = param_3;
      iVar15 = iVar15 + 4;
    } while (unaff_r8 != iVar15);
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      param_3 = unaff_r10 - 1;
      uVar6 = piVar16[1];
      if ((param_3 & unaff_r10) == 0) goto LAB_0c95c1a8;
      if (unaff_r10 <= uVar6) {
        uVar6 = uVar6 - unaff_r10 * (uVar6 / unaff_r10);
      }
      *(int **)(*unaff_r5 + uVar6 * 4) = unaff_r5 + 2;
      for (piVar7 = (int *)*piVar16; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
        uVar9 = piVar7[1];
        if (unaff_r10 <= uVar9) {
          uVar9 = uVar9 - unaff_r10 * (uVar9 / unaff_r10);
        }
        if (uVar9 != uVar6) {
          if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar9 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar7;
            *piVar7 = **(int **)(*unaff_r5 + uVar9 * 4);
            **(undefined4 **)(*unaff_r5 + uVar9 * 4) = piVar7;
            uVar9 = uVar6;
            piVar7 = piVar16;
          }
        }
        piVar16 = piVar7;
        uVar6 = uVar9;
      }
    }
  }
  else {
    piVar16 = (int *)unaff_r5[2];
    if (piVar16 != (int *)0x0) {
      uVar6 = piVar16[1];
LAB_0c95c1a8:
      *(int **)(*unaff_r5 + (uVar6 & param_3) * 4) = unaff_r5 + 2;
      uVar6 = uVar6 & param_3;
      piVar7 = (int *)*piVar16;
      while (piVar19 = piVar7, piVar19 != (int *)0x0) {
        uVar9 = piVar19[1] & param_3;
        if (uVar9 != uVar6) {
          if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) {
            *(int **)(*unaff_r5 + uVar9 * 4) = piVar16;
          }
          else {
            *piVar16 = *piVar19;
            *piVar19 = **(undefined4 **)(*unaff_r5 + uVar9 * 4);
            **(int **)(*unaff_r5 + uVar9 * 4) = (int)piVar19;
            uVar9 = uVar6;
            piVar19 = piVar16;
          }
        }
        uVar6 = uVar9;
        piVar16 = piVar19;
        piVar7 = (int *)*piVar19;
      }
    }
  }
  uVar6 = unaff_r5[1];
  iVar15 = *unaff_r5;
  if ((uVar6 - 1 & uVar6) == 0) {
    unaff_r4 = unaff_r4 & uVar6 - 1;
LAB_0c95beb2:
    iVar14 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  else {
    if (unaff_r4 < uVar6) goto LAB_0c95beb2;
    iVar14 = (unaff_r4 - uVar6 * (unaff_r4 / uVar6)) * 4;
    *(int *)(unaff_r7 + 8) = iVar14;
  }
  piVar16 = *(int **)(iVar15 + iVar14);
  if (piVar16 == (int *)0x0) {
    iVar14 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar14;
    *(int **)(iVar15 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar9 = *(uint *)(*unaff_r6 + 4);
      if ((uVar6 & uVar6 - 1) == 0) {
        uVar9 = uVar9 & uVar6 - 1;
      }
      else if (uVar6 <= uVar9) {
        uVar9 = uVar9 - uVar6 * (uVar9 / uVar6);
      }
      *(int **)(*unaff_r5 + uVar9 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar16;
    *piVar16 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c95b4ac();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c95b4ac();
  }
  uVar6 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar9 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar9;
    pbVar4 = pbVar22;
    if (3 < uVar9) goto LAB_0c95b8e8;
LAB_0c95bae4:
    uVar17 = uVar9;
    uVar20 = uVar9;
    pbVar4 = pbVar22;
    if (uVar9 != 2) goto LAB_0c95b920;
LAB_0c95baf0:
    uVar9 = uVar9 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar9 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar9;
    pbVar4 = pbVar22;
    if (uVar9 < 4) goto LAB_0c95bae4;
LAB_0c95b8e8:
    pbVar22 = pbVar4 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar4;
    uVar9 = uVar20;
    do {
      pbVar1 = pbVar2 + 4;
      uVar9 = uVar9 * 0x5bd1e995 ^
              (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
              0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar17 = uVar20 & 3;
    if ((uVar20 & 3) == 2) goto LAB_0c95baf0;
LAB_0c95b920:
    if (uVar17 == 3) {
      uVar9 = uVar9 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar17 != 1) goto LAB_0c95b934;
  }
  uVar9 = (*pbVar22 ^ uVar9) * 0x5bd1e995;
LAB_0c95b934:
  if (uVar6 != 0) {
    uVar17 = (uVar9 ^ uVar9 >> 0xd) * 0x5bd1e995;
    uVar9 = uVar6 - 1;
    uVar17 = uVar17 ^ uVar17 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar9 & uVar6;
    if ((uVar9 & uVar6) == 0) {
      uVar21 = uVar17 & uVar9;
    }
    else {
      uVar21 = uVar17;
      if (uVar6 <= uVar17) {
        uVar21 = uVar17 - uVar6 * (uVar17 / uVar6);
      }
    }
    piVar16 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar16 != (int *)0x0) {
      for (piVar16 = (int *)*piVar16; piVar16 != (int *)0x0; piVar16 = (int *)*piVar16) {
        uVar11 = piVar16[1];
        if (uVar17 == uVar11) {
LAB_0c95b996:
          uVar11 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c95b9a2;
LAB_0c95bb22:
          if (uVar20 == uVar11 >> 1) {
            if (uVar20 == 0) goto LAB_0c95bb4e;
            pbVar1 = pbVar4 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar11 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c95bb4e;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar6 <= uVar11) {
                uVar11 = uVar11 - uVar6 * (uVar11 / uVar6);
              }
              if (uVar21 != uVar11) {
                return;
              }
              piVar16 = (int *)*piVar16;
              if (piVar16 == (int *)0x0) {
                return;
              }
              uVar11 = piVar16[1];
            } while (uVar17 != uVar11);
            goto LAB_0c95b996;
          }
          do {
            if (uVar21 != (uVar11 & uVar9)) {
              return;
            }
            piVar16 = (int *)*piVar16;
            if (piVar16 == (int *)0x0) {
              return;
            }
            uVar11 = piVar16[1];
          } while (uVar11 != uVar17);
          uVar11 = (uint)*(byte *)(piVar16 + 2);
          pbVar22 = (byte *)(piVar16 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c95bb22;
LAB_0c95b9a2:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar4;
            iVar15 = FUN_0c130b48(uVar3,pbVar4,uVar20);
            pbVar4 = *(byte **)(unaff_r7 + 0x10);
            if (iVar15 == 0) {
LAB_0c95bb4e:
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
                  iVar15 = piVar18[4];
                  do {
                    piVar8 = piVar18;
                    if (piVar7[2] < iVar15) {
                      piVar12 = (int *)*piVar18;
                      piVar19 = piVar18;
                    }
                    else {
                      if (piVar7[2] <= iVar15) {
                        if (*piVar19 != 0) goto LAB_0c95bc6c;
                        break;
                      }
                      piVar12 = (int *)piVar18[1];
                      piVar19 = piVar18 + 1;
                    }
                    if (piVar12 == (int *)0x0) break;
                    iVar15 = piVar12[4];
                    piVar18 = piVar12;
                  } while( true );
                }
                piVar18 = (int *)FUN_0c689664(0x14);
                iVar15 = piVar7[2];
                *piVar18 = 0;
                piVar18[1] = 0;
                piVar18[4] = iVar15;
                piVar18[2] = (int)piVar8;
                *piVar19 = (int)piVar18;
                iVar15 = **(int **)(pbVar22 + 0xc);
                if (iVar15 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar15;
                  piVar18 = (int *)*piVar19;
                }
                piVar19 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar19 == piVar18;
                if (bVar23) {
                  iVar15 = 1;
                }
                uVar10 = (undefined1)iVar15;
                if (!bVar23) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar18 + 3) = uVar10;
                if (!bVar23) {
                  do {
                    piVar8 = (int *)piVar18[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar13 = (int *)piVar8[2];
                    piVar12 = (int *)*piVar13;
                    if (piVar8 == piVar12) {
                      piVar12 = (int *)piVar13[1];
                      if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                        if ((int *)*piVar8 != piVar18) {
                          piVar19 = (int *)piVar8[1];
                          iVar15 = *piVar19;
                          piVar8[1] = iVar15;
                          if (iVar15 != 0) {
                            *(int **)(iVar15 + 8) = piVar8;
                            piVar13 = (int *)piVar8[2];
                          }
                          piVar19[2] = (int)piVar13;
                          piVar18 = (int *)*piVar13;
                          if (piVar8 == piVar18) {
                            *piVar13 = (int)piVar19;
                          }
                          if (piVar8 != piVar18) {
                            piVar13[1] = (int)piVar19;
                          }
                          *piVar19 = (int)piVar8;
                          piVar8[2] = (int)piVar19;
                          piVar13 = (int *)piVar19[2];
                          piVar8 = piVar19;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
                        iVar14 = *piVar13;
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar15 = *(int *)(iVar14 + 4);
                        *piVar13 = iVar15;
                        if (iVar15 != 0) {
                          *(int **)(iVar15 + 8) = piVar13;
                        }
                        piVar18 = (int *)piVar13[2];
                        *(int **)(iVar14 + 8) = piVar18;
                        piVar19 = (int *)*piVar18;
                        if (piVar19 == piVar13) {
                          *piVar18 = iVar14;
                        }
                        if (piVar19 != piVar13) {
                          piVar18[1] = iVar14;
                        }
                        *(int **)(iVar14 + 4) = piVar13;
                        piVar13[2] = iVar14;
                        break;
                      }
                    }
                    else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                      if ((int *)*piVar8 == piVar18) {
                        iVar15 = piVar18[1];
                        *piVar8 = iVar15;
                        if (iVar15 != 0) {
                          *(int **)(iVar15 + 8) = piVar8;
                          piVar13 = (int *)piVar8[2];
                        }
                        piVar18[2] = (int)piVar13;
                        piVar19 = (int *)*piVar13;
                        if (piVar8 == piVar19) {
                          *piVar13 = (int)piVar18;
                        }
                        if (piVar8 != piVar19) {
                          piVar13[1] = (int)piVar18;
                        }
                        piVar18[1] = (int)piVar8;
                        piVar8[2] = (int)piVar18;
                        piVar13 = (int *)piVar18[2];
                        piVar8 = piVar18;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
                      piVar19 = (int *)piVar13[1];
                      *(undefined1 *)(piVar13 + 3) = 0;
                      iVar15 = *piVar19;
                      piVar13[1] = iVar15;
                      if (iVar15 != 0) {
                        *(int **)(iVar15 + 8) = piVar13;
                      }
                      puVar5 = (undefined4 *)piVar13[2];
                      piVar19[2] = (int)puVar5;
                      piVar18 = (int *)*puVar5;
                      if (piVar18 == piVar13) {
                        *puVar5 = piVar19;
                      }
                      if (piVar18 != piVar13) {
                        puVar5[1] = piVar19;
                      }
                      *piVar19 = (int)piVar13;
                      piVar13[2] = (int)piVar19;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c95bc6c;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar13 + 3) = piVar19 == piVar13;
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar18 = piVar13;
                  } while (piVar19 != piVar13);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c95bc6c:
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


