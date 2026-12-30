// FUN_0c93adc8 @ 0xc93adc8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c93ab60) */
/* WARNING: Removing unreachable block (ram,0x0c93ab64) */
/* WARNING: Removing unreachable block (ram,0x0c93ab6c) */
/* WARNING: Removing unreachable block (ram,0x0c93ab7c) */
/* WARNING: Removing unreachable block (ram,0x0c93abac) */
/* WARNING: Removing unreachable block (ram,0x0c93abb2) */
/* WARNING: Removing unreachable block (ram,0x0c93abb6) */
/* WARNING: Removing unreachable block (ram,0x0c93abba) */
/* WARNING: Removing unreachable block (ram,0x0c93ab82) */
/* WARNING: Removing unreachable block (ram,0x0c93ae6a) */
/* WARNING: Removing unreachable block (ram,0x0c93ab90) */
/* WARNING: Removing unreachable block (ram,0x0c93abbe) */
/* WARNING: Removing unreachable block (ram,0x0c93aba8) */
/* WARNING: Removing unreachable block (ram,0x0c93abc4) */
/* WARNING: Removing unreachable block (ram,0x0c93ae06) */
/* WARNING: Removing unreachable block (ram,0x0c93ae0e) */

void FUN_0c93adc8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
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
  
  iVar5 = *unaff_r5;
  *unaff_r5 = (int)param_3;
  if (iVar5 == 0) {
    *param_3 = 0;
    unaff_r5[1] = 2;
  }
  else {
    FUN_0c688864(iVar5,unaff_r5[1] << 2);
    unaff_r5[1] = 2;
    *(undefined4 *)*unaff_r5 = 0;
    param_3 = (undefined4 *)*unaff_r5;
  }
  iVar5 = 4;
  while( true ) {
    *(undefined4 *)((int)param_3 + iVar5) = 0;
    iVar5 = iVar5 + 4;
    if (iVar5 == 8) break;
    param_3 = (undefined4 *)*unaff_r5;
  }
  piVar14 = (int *)unaff_r5[2];
  if (piVar14 != (int *)0x0) {
    uVar4 = piVar14[1];
    *(int **)(*unaff_r5 + (uVar4 & 1) * 4) = unaff_r5 + 2;
    uVar4 = uVar4 & 1;
    for (piVar8 = (int *)*piVar14; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uVar19 = piVar8[1] & 1;
      if (uVar19 != uVar4) {
        if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
          *(int **)(*unaff_r5 + uVar19 * 4) = piVar14;
        }
        else {
          *piVar14 = *piVar8;
          *piVar8 = **(undefined4 **)(*unaff_r5 + uVar19 * 4);
          **(int **)(*unaff_r5 + uVar19 * 4) = (int)piVar8;
          uVar19 = uVar4;
          piVar8 = piVar14;
        }
      }
      piVar14 = piVar8;
      uVar4 = uVar19;
    }
  }
  uVar4 = unaff_r5[1];
  iVar5 = *unaff_r5;
  if ((uVar4 - 1 & uVar4) == 0) {
    unaff_r4 = unaff_r4 & uVar4 - 1;
LAB_0c93abea:
    iVar15 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  else {
    if (unaff_r4 < uVar4) goto LAB_0c93abea;
    iVar15 = (unaff_r4 - uVar4 * (unaff_r4 / uVar4)) * 4;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  piVar14 = *(int **)(iVar5 + iVar15);
  if (piVar14 == (int *)0x0) {
    iVar15 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar15;
    *(int **)(iVar5 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
    if (*unaff_r6 != 0) {
      uVar19 = *(uint *)(*unaff_r6 + 4);
      if ((uVar4 & uVar4 - 1) == 0) {
        uVar19 = uVar19 & uVar4 - 1;
      }
      else if (uVar4 <= uVar19) {
        uVar19 = uVar19 - uVar4 * (uVar19 / uVar4);
      }
      *(int **)(*unaff_r5 + uVar19 * 4) = unaff_r6;
    }
  }
  else {
    *unaff_r6 = *piVar14;
    *piVar14 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c939b14();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c939b14();
  }
  uVar4 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar19;
    pbVar6 = pbVar22;
    if (3 < uVar19) goto LAB_0c93a620;
LAB_0c93a81c:
    uVar16 = uVar19;
    uVar20 = uVar19;
    pbVar6 = pbVar22;
    if (uVar19 != 2) goto LAB_0c93a658;
LAB_0c93a828:
    uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar19;
    pbVar6 = pbVar22;
    if (uVar19 < 4) goto LAB_0c93a81c;
LAB_0c93a620:
    pbVar22 = pbVar6 + (uVar20 - 4 & 0xfffffffc) + 4;
    pbVar2 = pbVar6;
    uVar19 = uVar20;
    do {
      pbVar1 = pbVar2 + 4;
      uVar19 = uVar19 * 0x5bd1e995 ^
               (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
               0x5bd1e995;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar22);
    uVar16 = uVar20 & 3;
    if ((uVar20 & 3) == 2) goto LAB_0c93a828;
LAB_0c93a658:
    if (uVar16 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar16 != 1) goto LAB_0c93a66c;
  }
  uVar19 = (*pbVar22 ^ uVar19) * 0x5bd1e995;
LAB_0c93a66c:
  if (uVar4 != 0) {
    uVar16 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar4 - 1;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar19 & uVar4;
    if ((uVar19 & uVar4) == 0) {
      uVar21 = uVar16 & uVar19;
    }
    else {
      uVar21 = uVar16;
      if (uVar4 <= uVar16) {
        uVar21 = uVar16 - uVar4 * (uVar16 / uVar4);
      }
    }
    piVar14 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar14 != (int *)0x0) {
      for (piVar14 = (int *)*piVar14; piVar14 != (int *)0x0; piVar14 = (int *)*piVar14) {
        uVar11 = piVar14[1];
        if (uVar16 == uVar11) {
LAB_0c93a6ce:
          uVar11 = (uint)*(byte *)(piVar14 + 2);
          pbVar22 = (byte *)(piVar14 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c93a6da;
LAB_0c93a85a:
          if (uVar20 == uVar11 >> 1) {
            if (uVar20 == 0) goto LAB_0c93a886;
            pbVar1 = pbVar6 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar11 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c93a886;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar4 <= uVar11) {
                uVar11 = uVar11 - uVar4 * (uVar11 / uVar4);
              }
              if (uVar21 != uVar11) {
                return;
              }
              piVar14 = (int *)*piVar14;
              if (piVar14 == (int *)0x0) {
                return;
              }
              uVar11 = piVar14[1];
            } while (uVar16 != uVar11);
            goto LAB_0c93a6ce;
          }
          do {
            if (uVar21 != (uVar11 & uVar19)) {
              return;
            }
            piVar14 = (int *)*piVar14;
            if (piVar14 == (int *)0x0) {
              return;
            }
            uVar11 = piVar14[1];
          } while (uVar11 != uVar16);
          uVar11 = (uint)*(byte *)(piVar14 + 2);
          pbVar22 = (byte *)(piVar14 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c93a85a;
LAB_0c93a6da:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar6;
            iVar5 = FUN_0c130b48(uVar3,pbVar6,uVar20);
            pbVar6 = *(byte **)(unaff_r7 + 0x10);
            if (iVar5 == 0) {
LAB_0c93a886:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar14 = piVar14 + 6;
              do {
                piVar17 = *(int **)(pbVar22 + 0x10);
                piVar9 = piVar14;
                piVar18 = piVar14;
                if (piVar17 != (int *)0x0) {
                  iVar5 = piVar17[4];
                  do {
                    piVar9 = piVar17;
                    if (piVar8[2] < iVar5) {
                      piVar12 = (int *)*piVar17;
                      piVar18 = piVar17;
                    }
                    else {
                      if (piVar8[2] <= iVar5) {
                        if (*piVar18 != 0) goto LAB_0c93a9a4;
                        break;
                      }
                      piVar12 = (int *)piVar17[1];
                      piVar18 = piVar17 + 1;
                    }
                    if (piVar12 == (int *)0x0) break;
                    iVar5 = piVar12[4];
                    piVar17 = piVar12;
                  } while( true );
                }
                piVar17 = (int *)FUN_0c689664(0x14);
                iVar5 = piVar8[2];
                *piVar17 = 0;
                piVar17[1] = 0;
                piVar17[4] = iVar5;
                piVar17[2] = (int)piVar9;
                *piVar18 = (int)piVar17;
                iVar5 = **(int **)(pbVar22 + 0xc);
                if (iVar5 != 0) {
                  *(int *)(pbVar22 + 0xc) = iVar5;
                  piVar17 = (int *)*piVar18;
                }
                piVar18 = *(int **)(pbVar22 + 0x10);
                bVar23 = piVar18 == piVar17;
                if (bVar23) {
                  iVar5 = 1;
                }
                uVar10 = (undefined1)iVar5;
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
                          iVar5 = *piVar18;
                          piVar9[1] = iVar5;
                          if (iVar5 != 0) {
                            *(int **)(iVar5 + 8) = piVar9;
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
                        iVar15 = *piVar13;
                        *(undefined1 *)(piVar13 + 3) = 0;
                        iVar5 = *(int *)(iVar15 + 4);
                        *piVar13 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar13;
                        }
                        piVar17 = (int *)piVar13[2];
                        *(int **)(iVar15 + 8) = piVar17;
                        piVar18 = (int *)*piVar17;
                        if (piVar18 == piVar13) {
                          *piVar17 = iVar15;
                        }
                        if (piVar18 != piVar13) {
                          piVar17[1] = iVar15;
                        }
                        *(int **)(iVar15 + 4) = piVar13;
                        piVar13[2] = iVar15;
                        break;
                      }
                    }
                    else if ((piVar12 == (int *)0x0) || ((char)piVar12[3] != '\0')) {
                      if ((int *)*piVar9 == piVar17) {
                        iVar5 = piVar17[1];
                        *piVar9 = iVar5;
                        if (iVar5 != 0) {
                          *(int **)(iVar5 + 8) = piVar9;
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
                      iVar5 = *piVar18;
                      piVar13[1] = iVar5;
                      if (iVar5 != 0) {
                        *(int **)(iVar5 + 8) = piVar13;
                      }
                      puVar7 = (undefined4 *)piVar13[2];
                      piVar18[2] = (int)puVar7;
                      piVar17 = (int *)*puVar7;
                      if (piVar17 == piVar13) {
                        *puVar7 = piVar18;
                      }
                      if (piVar17 != piVar13) {
                        puVar7[1] = piVar18;
                      }
                      *piVar18 = (int)piVar13;
                      piVar13[2] = (int)piVar18;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c93a9a4;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar13 + 3) = piVar18 == piVar13;
                    *(undefined1 *)(piVar12 + 3) = 1;
                    piVar17 = piVar13;
                  } while (piVar18 != piVar13);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c93a9a4:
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


