// FUN_0c953ddc @ 0xc953ddc  (thumb)

void FUN_0c953ddc(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4)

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
  int *piVar11;
  uint uVar12;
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
  
  uVar7 = param_4[1];
  *(int **)(*unaff_r5 + (uVar7 & param_3) * 4) = unaff_r5 + 2;
  uVar7 = uVar7 & param_3;
  piVar11 = (int *)*param_4;
  while (piVar8 = piVar11, piVar8 != (int *)0x0) {
    uVar19 = piVar8[1] & param_3;
    if (uVar19 != uVar7) {
      if (*(int *)(*unaff_r5 + uVar19 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar19 * 4) = param_4;
      }
      else {
        *param_4 = *piVar8;
        *piVar8 = **(undefined4 **)(*unaff_r5 + uVar19 * 4);
        **(int **)(*unaff_r5 + uVar19 * 4) = (int)piVar8;
        uVar19 = uVar7;
        piVar8 = param_4;
      }
    }
    uVar7 = uVar19;
    param_4 = piVar8;
    piVar11 = (int *)*piVar8;
  }
  uVar7 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar7 - 1 & uVar7) == 0) {
    unaff_r4 = unaff_r4 & uVar7 - 1;
LAB_0c953aee:
    iVar15 = unaff_r4 << 2;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  else {
    if (unaff_r4 < uVar7) goto LAB_0c953aee;
    iVar15 = (unaff_r4 - uVar7 * (unaff_r4 / uVar7)) * 4;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  piVar11 = *(int **)(iVar4 + iVar15);
  if (piVar11 == (int *)0x0) {
    iVar15 = unaff_r5[2];
    unaff_r5[2] = (int)unaff_r6;
    *unaff_r6 = iVar15;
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
    *unaff_r6 = *piVar11;
    *piVar11 = (int)unaff_r6;
  }
  unaff_r5[3] = unaff_r5[3] + 1;
  if (*(int *)(unaff_r7 + 0x38) != 0) {
    FUN_0c950f98();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c950f98();
  }
  uVar7 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (3 < uVar19) goto LAB_0c953524;
LAB_0c953720:
    uVar16 = uVar19;
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 != 2) goto LAB_0c95355c;
LAB_0c95372c:
    uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 < 4) goto LAB_0c953720;
LAB_0c953524:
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
    if ((uVar20 & 3) == 2) goto LAB_0c95372c;
LAB_0c95355c:
    if (uVar16 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar16 != 1) goto LAB_0c953570;
  }
  uVar19 = (*pbVar22 ^ uVar19) * 0x5bd1e995;
LAB_0c953570:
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
    piVar11 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar16 == uVar12) {
LAB_0c9535d2:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar22 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c9535de;
LAB_0c95375e:
          if (uVar20 == uVar12 >> 1) {
            if (uVar20 == 0) goto LAB_0c95378a;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c95378a;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar7 <= uVar12) {
                uVar12 = uVar12 - uVar7 * (uVar12 / uVar7);
              }
              if (uVar21 != uVar12) {
                return;
              }
              piVar11 = (int *)*piVar11;
              if (piVar11 == (int *)0x0) {
                return;
              }
              uVar12 = piVar11[1];
            } while (uVar16 != uVar12);
            goto LAB_0c9535d2;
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
          } while (uVar12 != uVar16);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar22 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c95375e;
LAB_0c9535de:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar4 = FUN_0c130b48(uVar3,pbVar5,uVar20);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c95378a:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar11 = piVar11 + 6;
              do {
                piVar17 = *(int **)(pbVar22 + 0x10);
                piVar9 = piVar11;
                piVar18 = piVar11;
                if (piVar17 != (int *)0x0) {
                  iVar4 = piVar17[4];
                  do {
                    piVar9 = piVar17;
                    if (piVar8[2] < iVar4) {
                      piVar13 = (int *)*piVar17;
                      piVar18 = piVar17;
                    }
                    else {
                      if (piVar8[2] <= iVar4) {
                        if (*piVar18 != 0) goto LAB_0c9538a8;
                        break;
                      }
                      piVar13 = (int *)piVar17[1];
                      piVar18 = piVar17 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar4 = piVar13[4];
                    piVar17 = piVar13;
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
                    piVar14 = (int *)piVar9[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar9 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar9 != piVar17) {
                          piVar18 = (int *)piVar9[1];
                          iVar4 = *piVar18;
                          piVar9[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar9;
                            piVar14 = (int *)piVar9[2];
                          }
                          piVar18[2] = (int)piVar14;
                          piVar17 = (int *)*piVar14;
                          if (piVar9 == piVar17) {
                            *piVar14 = (int)piVar18;
                          }
                          if (piVar9 != piVar17) {
                            piVar14[1] = (int)piVar18;
                          }
                          *piVar18 = (int)piVar9;
                          piVar9[2] = (int)piVar18;
                          piVar14 = (int *)piVar18[2];
                          piVar9 = piVar18;
                        }
                        *(undefined1 *)(piVar9 + 3) = 1;
                        iVar15 = *piVar14;
                        *(undefined1 *)(piVar14 + 3) = 0;
                        iVar4 = *(int *)(iVar15 + 4);
                        *piVar14 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar14;
                        }
                        piVar17 = (int *)piVar14[2];
                        *(int **)(iVar15 + 8) = piVar17;
                        piVar18 = (int *)*piVar17;
                        if (piVar18 == piVar14) {
                          *piVar17 = iVar15;
                        }
                        if (piVar18 != piVar14) {
                          piVar17[1] = iVar15;
                        }
                        *(int **)(iVar15 + 4) = piVar14;
                        piVar14[2] = iVar15;
                        break;
                      }
                    }
                    else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar9 == piVar17) {
                        iVar4 = piVar17[1];
                        *piVar9 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar9;
                          piVar14 = (int *)piVar9[2];
                        }
                        piVar17[2] = (int)piVar14;
                        piVar18 = (int *)*piVar14;
                        if (piVar9 == piVar18) {
                          *piVar14 = (int)piVar17;
                        }
                        if (piVar9 != piVar18) {
                          piVar14[1] = (int)piVar17;
                        }
                        piVar17[1] = (int)piVar9;
                        piVar9[2] = (int)piVar17;
                        piVar14 = (int *)piVar17[2];
                        piVar9 = piVar17;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      piVar18 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar4 = *piVar18;
                      piVar14[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar14;
                      }
                      puVar6 = (undefined4 *)piVar14[2];
                      piVar18[2] = (int)puVar6;
                      piVar17 = (int *)*puVar6;
                      if (piVar17 == piVar14) {
                        *puVar6 = piVar18;
                      }
                      if (piVar17 != piVar14) {
                        puVar6[1] = piVar18;
                      }
                      *piVar18 = (int)piVar14;
                      piVar14[2] = (int)piVar18;
                      *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
                      goto LAB_0c9538a8;
                    }
                    *(undefined1 *)(piVar9 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar18 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar17 = piVar14;
                  } while (piVar18 != piVar14);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c9538a8:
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


