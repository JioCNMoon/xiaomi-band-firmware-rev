// FUN_0c920464 @ 0xc920464  (thumb)

void FUN_0c920464(uint param_1,uint param_2,uint param_3,int *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  byte *pbVar7;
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
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar19;
  uint unaff_r8;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  int *in_r12;
  undefined4 *in_lr;
  bool bVar23;
  byte *pbVar2;
  
  do {
    *param_4 = *in_lr;
    **(int **)(*unaff_r5 + param_3 * 4) = (int)param_4;
    param_3 = param_1;
    param_4 = in_r12;
LAB_0c920472:
    in_r12 = param_4;
    param_1 = param_3;
    param_4 = (int *)*in_r12;
    if (param_4 == (int *)0x0) {
      uVar19 = unaff_r5[1];
      iVar4 = *unaff_r5;
      if ((uVar19 - 1 & uVar19) == 0) {
        unaff_r8 = unaff_r8 & uVar19 - 1;
LAB_0c920206:
        iVar15 = unaff_r8 << 2;
        *(int *)(unaff_r7 + 8) = iVar15;
      }
      else {
        if (unaff_r8 < uVar19) goto LAB_0c920206;
        iVar15 = (unaff_r8 - uVar19 * (unaff_r8 / uVar19)) * 4;
        *(int *)(unaff_r7 + 8) = iVar15;
      }
      piVar11 = *(int **)(iVar4 + iVar15);
      if (piVar11 == (int *)0x0) {
        iVar15 = unaff_r5[2];
        unaff_r5[2] = (int)unaff_r6;
        *unaff_r6 = iVar15;
        *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
        if (*unaff_r6 != 0) {
          uVar20 = *(uint *)(*unaff_r6 + 4);
          if ((uVar19 & uVar19 - 1) == 0) {
            uVar20 = uVar20 & uVar19 - 1;
          }
          else if (uVar19 <= uVar20) {
            uVar20 = uVar20 - uVar19 * (uVar20 / uVar19);
          }
          *(int **)(*unaff_r5 + uVar20 * 4) = unaff_r6;
        }
      }
      else {
        *unaff_r6 = *piVar11;
        *piVar11 = (int)unaff_r6;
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
      uVar19 = unaff_r5[1];
      if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
        pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
        uVar20 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
      }
      else {
        uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
        pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      pbVar2 = pbVar22;
      uVar6 = uVar20;
      uVar16 = uVar20;
      if (3 < uVar20) {
        do {
          pbVar1 = pbVar2 + 4;
          uVar6 = uVar6 * 0x5bd1e995 ^
                  (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995;
          pbVar2 = pbVar1;
        } while (pbVar1 != pbVar22 + (uVar20 - 4 & 0xfffffffc) + 4);
        pbVar2 = pbVar22 + (uVar20 - 4 & 0xfffffffc) + 4;
        uVar16 = uVar20 & 3;
      }
      if (uVar16 == 2) {
        uVar6 = uVar6 ^ (uint)pbVar2[1] << 8;
LAB_0c91fc7e:
        uVar6 = (*pbVar2 ^ uVar6) * 0x5bd1e995;
      }
      else {
        if (uVar16 == 3) {
          uVar6 = uVar6 ^ (uint)pbVar2[2] << 0x10 ^ (uint)pbVar2[1] << 8;
          goto LAB_0c91fc7e;
        }
        if (uVar16 == 1) goto LAB_0c91fc7e;
      }
      if (uVar19 == 0) {
        return;
      }
      uVar16 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
      uVar6 = uVar19 - 1;
      uVar16 = uVar16 ^ uVar16 >> 0xf;
      *(uint *)(unaff_r7 + 0x14) = uVar6 & uVar19;
      if ((uVar6 & uVar19) == 0) {
        uVar21 = uVar16 & uVar6;
      }
      else {
        uVar21 = uVar16;
        if (uVar19 <= uVar16) {
          uVar21 = uVar16 - uVar19 * (uVar16 / uVar19);
        }
      }
      piVar11 = *(int **)(*unaff_r5 + uVar21 * 4);
      if (piVar11 == (int *)0x0) {
        return;
      }
      piVar11 = (int *)*piVar11;
      do {
        if (piVar11 == (int *)0x0) {
          return;
        }
        uVar12 = piVar11[1];
        if (uVar16 == uVar12) {
LAB_0c91fcea:
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar2 = (byte *)(piVar11 + 2);
          if ((int)(uVar12 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (uVar20 == uVar12 >> 1) {
            if (uVar20 != 0) {
              pbVar7 = pbVar22 + -1;
              pbVar1 = pbVar2;
              do {
                pbVar1 = pbVar1 + 1;
                pbVar7 = pbVar7 + 1;
                if (*pbVar1 != *pbVar7) goto LAB_0c91fd0e;
              } while (pbVar2 + ((uVar12 >> 1) - (int)pbVar1) != (byte *)0x0);
            }
            goto LAB_0c91fea2;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar19 <= uVar12) {
                uVar12 = uVar12 - uVar19 * (uVar12 / uVar19);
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
            goto LAB_0c91fcea;
          }
          do {
            if (uVar21 != (uVar12 & uVar6)) {
              return;
            }
            piVar11 = (int *)*piVar11;
            if (piVar11 == (int *)0x0) {
              return;
            }
            uVar12 = piVar11[1];
          } while (uVar12 != uVar16);
          uVar12 = (uint)*(byte *)(piVar11 + 2);
          pbVar2 = (byte *)(piVar11 + 2);
          if (-1 < (int)(uVar12 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar2 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar2 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar22;
            iVar4 = FUN_0c130b48(uVar3,pbVar22,uVar20);
            pbVar22 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c91fea2:
              piVar8 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar8 == (int *)0x0) {
                return;
              }
              piVar11 = piVar11 + 6;
              do {
                piVar17 = *(int **)(pbVar2 + 0x10);
                piVar9 = piVar11;
                piVar18 = piVar11;
                if (piVar17 == (int *)0x0) {
LAB_0c91fee4:
                  piVar17 = (int *)FUN_0c689664(0x14);
                  iVar4 = piVar8[2];
                  *piVar17 = 0;
                  piVar17[1] = 0;
                  piVar17[4] = iVar4;
                  piVar17[2] = (int)piVar9;
                  *piVar18 = (int)piVar17;
                  iVar4 = **(int **)(pbVar2 + 0xc);
                  if (iVar4 != 0) {
                    *(int *)(pbVar2 + 0xc) = iVar4;
                    piVar17 = (int *)*piVar18;
                  }
                  piVar18 = *(int **)(pbVar2 + 0x10);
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
                    while (piVar9 = (int *)piVar17[2], (char)piVar9[3] == '\0') {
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
                        puVar5 = (undefined4 *)piVar14[2];
                        piVar18[2] = (int)puVar5;
                        piVar17 = (int *)*puVar5;
                        if (piVar17 == piVar14) {
                          *puVar5 = piVar18;
                        }
                        if (piVar17 != piVar14) {
                          puVar5[1] = piVar18;
                        }
                        *piVar18 = (int)piVar14;
                        piVar14[2] = (int)piVar18;
                        *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                        goto LAB_0c91ffc0;
                      }
                      *(undefined1 *)(piVar9 + 3) = 1;
                      *(bool *)(piVar14 + 3) = piVar18 == piVar14;
                      *(undefined1 *)(piVar13 + 3) = 1;
                      piVar17 = piVar14;
                      if (piVar18 == piVar14) break;
                    }
                  }
                  *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                }
                else {
                  iVar4 = piVar17[4];
                  while (piVar9 = piVar17, piVar8[2] < iVar4) {
                    piVar13 = (int *)*piVar17;
                    piVar18 = piVar17;
                    if (piVar13 == (int *)0x0) goto LAB_0c91fee4;
LAB_0c91fed0:
                    piVar17 = piVar13;
                    iVar4 = piVar13[4];
                  }
                  if (iVar4 < piVar8[2]) {
                    piVar13 = (int *)piVar17[1];
                    piVar18 = piVar17 + 1;
                    if (piVar13 != (int *)0x0) goto LAB_0c91fed0;
                    goto LAB_0c91fee4;
                  }
                  if (*piVar18 == 0) goto LAB_0c91fee4;
                }
LAB_0c91ffc0:
                piVar8 = (int *)*piVar8;
                if (piVar8 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
LAB_0c91fd0e:
        piVar11 = (int *)*piVar11;
      } while( true );
    }
    param_3 = param_4[1] & param_2;
    if (param_3 == param_1) goto LAB_0c920472;
    if (*(int *)(*unaff_r5 + param_3 * 4) == 0) {
      *(int **)(*unaff_r5 + param_3 * 4) = in_r12;
      goto LAB_0c920472;
    }
    *in_r12 = *param_4;
    in_lr = *(undefined4 **)(*unaff_r5 + param_3 * 4);
  } while( true );
}


