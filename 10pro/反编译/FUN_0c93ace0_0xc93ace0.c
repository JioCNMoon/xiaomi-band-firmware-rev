// FUN_0c93ace0 @ 0xc93ace0  (thumb)

void FUN_0c93ace0(int *param_1,uint param_2,undefined4 param_3,int *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint unaff_r10;
  byte *pbVar22;
  uint in_lr;
  char in_ZR;
  bool bVar23;
  byte *pbVar2;
  
  while (in_ZR == '\0') {
    uVar9 = param_1[1];
    if (unaff_r10 <= uVar9) {
      uVar9 = uVar9 - unaff_r10 * (uVar9 / unaff_r10);
    }
    piVar11 = param_1;
    if (uVar9 != param_2) {
      if (*(int *)(*unaff_r5 + uVar9 * 4) == 0) {
        *(int **)(*unaff_r5 + uVar9 * 4) = param_4;
      }
      else {
        *param_4 = *param_1;
        *param_1 = **(int **)(*unaff_r5 + uVar9 * 4);
        **(undefined4 **)(*unaff_r5 + uVar9 * 4) = param_1;
        uVar9 = param_2;
        piVar11 = param_4;
      }
    }
    param_1 = (int *)*piVar11;
    param_2 = uVar9;
    param_4 = piVar11;
    in_ZR = param_1 == (int *)0x0;
  }
  uVar9 = unaff_r5[1];
  iVar4 = *unaff_r5;
  if ((uVar9 - 1 & uVar9) == 0) {
    in_lr = in_lr & uVar9 - 1;
LAB_0c93abea:
    iVar15 = in_lr << 2;
    *(int *)(unaff_r7 + 8) = iVar15;
  }
  else {
    if (in_lr < uVar9) goto LAB_0c93abea;
    iVar15 = (in_lr - uVar9 * (in_lr / uVar9)) * 4;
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
      if ((uVar9 & uVar9 - 1) == 0) {
        uVar19 = uVar19 & uVar9 - 1;
      }
      else if (uVar9 <= uVar19) {
        uVar19 = uVar19 - uVar9 * (uVar19 / uVar9);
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
    FUN_0c939b14();
  }
  if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  }
  if (*(int *)(unaff_r7 + 0x20) != 0) {
    FUN_0c939b14();
  }
  uVar9 = unaff_r5[1];
  if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
    pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
    uVar19 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (3 < uVar19) goto LAB_0c93a620;
LAB_0c93a81c:
    uVar16 = uVar19;
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 != 2) goto LAB_0c93a658;
LAB_0c93a828:
    uVar19 = uVar19 ^ (uint)pbVar22[1] << 8;
  }
  else {
    uVar19 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
    pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
    uVar20 = uVar19;
    pbVar5 = pbVar22;
    if (uVar19 < 4) goto LAB_0c93a81c;
LAB_0c93a620:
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
    if ((uVar20 & 3) == 2) goto LAB_0c93a828;
LAB_0c93a658:
    if (uVar16 == 3) {
      uVar19 = uVar19 ^ (uint)pbVar22[2] << 0x10 ^ (uint)pbVar22[1] << 8;
    }
    else if (uVar16 != 1) goto LAB_0c93a66c;
  }
  uVar19 = (*pbVar22 ^ uVar19) * 0x5bd1e995;
LAB_0c93a66c:
  if (uVar9 != 0) {
    uVar16 = (uVar19 ^ uVar19 >> 0xd) * 0x5bd1e995;
    uVar19 = uVar9 - 1;
    uVar16 = uVar16 ^ uVar16 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar19 & uVar9;
    if ((uVar19 & uVar9) == 0) {
      uVar21 = uVar16 & uVar19;
    }
    else {
      uVar21 = uVar16;
      if (uVar9 <= uVar16) {
        uVar21 = uVar16 - uVar9 * (uVar16 / uVar9);
      }
    }
    piVar11 = *(int **)(*unaff_r5 + uVar21 * 4);
    if (piVar11 != (int *)0x0) {
      for (piVar11 = (int *)*piVar11; piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
        uVar12 = piVar11[1];
        if (uVar16 == uVar12) {
LAB_0c93a6ce:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar22 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c93a6da;
LAB_0c93a85a:
          if (uVar20 == uVar12 >> 1) {
            if (uVar20 == 0) goto LAB_0c93a886;
            pbVar1 = pbVar5 + -1;
            pbVar2 = pbVar22;
            while( true ) {
              pbVar2 = pbVar2 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar2 != *pbVar1) break;
              if (pbVar22 + ((uVar12 >> 1) - (int)pbVar2) == (byte *)0x0) goto LAB_0c93a886;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar9 <= uVar12) {
                uVar12 = uVar12 - uVar9 * (uVar12 / uVar9);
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
            goto LAB_0c93a6ce;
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
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c93a85a;
LAB_0c93a6da:
          if (*(uint *)(pbVar22 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar22 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar5;
            iVar4 = FUN_0c130b48(uVar3,pbVar5,uVar20);
            pbVar5 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c93a886:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar11 = piVar11 + 6;
              do {
                piVar17 = *(int **)(pbVar22 + 0x10);
                piVar8 = piVar11;
                piVar18 = piVar11;
                if (piVar17 != (int *)0x0) {
                  iVar4 = piVar17[4];
                  do {
                    piVar8 = piVar17;
                    if (piVar7[2] < iVar4) {
                      piVar13 = (int *)*piVar17;
                      piVar18 = piVar17;
                    }
                    else {
                      if (piVar7[2] <= iVar4) {
                        if (*piVar18 != 0) goto LAB_0c93a9a4;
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
                iVar4 = piVar7[2];
                *piVar17 = 0;
                piVar17[1] = 0;
                piVar17[4] = iVar4;
                piVar17[2] = (int)piVar8;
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
                    piVar8 = (int *)piVar17[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar14 = (int *)piVar8[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar8 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar8 != piVar17) {
                          piVar18 = (int *)piVar8[1];
                          iVar4 = *piVar18;
                          piVar8[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar8;
                            piVar14 = (int *)piVar8[2];
                          }
                          piVar18[2] = (int)piVar14;
                          piVar17 = (int *)*piVar14;
                          if (piVar8 == piVar17) {
                            *piVar14 = (int)piVar18;
                          }
                          if (piVar8 != piVar17) {
                            piVar14[1] = (int)piVar18;
                          }
                          *piVar18 = (int)piVar8;
                          piVar8[2] = (int)piVar18;
                          piVar14 = (int *)piVar18[2];
                          piVar8 = piVar18;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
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
                      if ((int *)*piVar8 == piVar17) {
                        iVar4 = piVar17[1];
                        *piVar8 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar8;
                          piVar14 = (int *)piVar8[2];
                        }
                        piVar17[2] = (int)piVar14;
                        piVar18 = (int *)*piVar14;
                        if (piVar8 == piVar18) {
                          *piVar14 = (int)piVar17;
                        }
                        if (piVar8 != piVar18) {
                          piVar14[1] = (int)piVar17;
                        }
                        piVar17[1] = (int)piVar8;
                        piVar8[2] = (int)piVar17;
                        piVar14 = (int *)piVar17[2];
                        piVar8 = piVar17;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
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
                      goto LAB_0c93a9a4;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar18 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar17 = piVar14;
                  } while (piVar18 != piVar14);
                }
                *(int *)(pbVar22 + 0x14) = *(int *)(pbVar22 + 0x14) + 1;
LAB_0c93a9a4:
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


