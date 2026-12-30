// FUN_0c96c9b4 @ 0xc96c9b4  (thumb)

void FUN_0c96c9b4(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  undefined1 uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  int *piVar19;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint uVar20;
  uint uVar21;
  byte *pbVar22;
  undefined4 *in_r12;
  bool bVar23;
  byte *pbVar2;
  
  do {
    *param_1 = in_r12;
    uVar5 = param_2;
    in_r12 = param_4;
LAB_0c96c9b8:
    param_4 = in_r12;
    param_2 = uVar5;
    in_r12 = (undefined4 *)*param_4;
    if (in_r12 == (undefined4 *)0x0) {
      uVar5 = unaff_r5[1];
      iVar4 = *unaff_r5;
      if ((uVar5 - 1 & uVar5) == 0) {
        unaff_r4 = unaff_r4 & uVar5 - 1;
LAB_0c96c682:
        iVar16 = unaff_r4 << 2;
        *(int *)(unaff_r7 + 8) = iVar16;
      }
      else {
        if (unaff_r4 < uVar5) goto LAB_0c96c682;
        iVar16 = (unaff_r4 - uVar5 * (unaff_r4 / uVar5)) * 4;
        *(int *)(unaff_r7 + 8) = iVar16;
      }
      piVar12 = *(int **)(iVar4 + iVar16);
      if (piVar12 == (int *)0x0) {
        iVar16 = unaff_r5[2];
        unaff_r5[2] = (int)unaff_r6;
        *unaff_r6 = iVar16;
        *(int **)(iVar4 + *(int *)(unaff_r7 + 8)) = unaff_r5 + 2;
        if (*unaff_r6 != 0) {
          uVar20 = *(uint *)(*unaff_r6 + 4);
          if ((uVar5 & uVar5 - 1) == 0) {
            uVar20 = uVar20 & uVar5 - 1;
          }
          else if (uVar5 <= uVar20) {
            uVar20 = uVar20 - uVar5 * (uVar20 / uVar5);
          }
          *(int **)(*unaff_r5 + uVar20 * 4) = unaff_r6;
        }
      }
      else {
        *unaff_r6 = *piVar12;
        *piVar12 = (int)unaff_r6;
      }
      unaff_r5[3] = unaff_r5[3] + 1;
      if (*(int *)(unaff_r7 + 0x38) != 0) {
        FUN_0c96b0bc();
      }
      if ((int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f) < 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
      }
      if (*(int *)(unaff_r7 + 0x20) != 0) {
        FUN_0c96b0bc();
      }
      uVar5 = unaff_r5[1];
      if ((**(byte **)(unaff_r7 + 0x14) & 1) == 0) {
        pbVar22 = *(byte **)(unaff_r7 + 0x14) + 1;
        uVar20 = (uint)(**(byte **)(unaff_r7 + 0x14) >> 1);
      }
      else {
        uVar20 = *(uint *)(*(int *)(unaff_r7 + 0x14) + 4);
        pbVar22 = *(byte **)(*(int *)(unaff_r7 + 0x14) + 8);
      }
      pbVar2 = pbVar22;
      uVar7 = uVar20;
      uVar17 = uVar20;
      if (3 < uVar20) {
        do {
          pbVar1 = pbVar2 + 4;
          uVar7 = uVar7 * 0x5bd1e995 ^
                  (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) *
                  0x5bd1e995;
          pbVar2 = pbVar1;
        } while (pbVar1 != pbVar22 + (uVar20 - 4 & 0xfffffffc) + 4);
        pbVar2 = pbVar22 + (uVar20 - 4 & 0xfffffffc) + 4;
        uVar17 = uVar20 & 3;
      }
      if (uVar17 == 2) {
        uVar7 = uVar7 ^ (uint)pbVar2[1] << 8;
LAB_0c96c0fa:
        uVar7 = (*pbVar2 ^ uVar7) * 0x5bd1e995;
      }
      else {
        if (uVar17 == 3) {
          uVar7 = uVar7 ^ (uint)pbVar2[2] << 0x10 ^ (uint)pbVar2[1] << 8;
          goto LAB_0c96c0fa;
        }
        if (uVar17 == 1) goto LAB_0c96c0fa;
      }
      if (uVar5 == 0) {
        return;
      }
      uVar17 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
      uVar7 = uVar5 - 1;
      uVar17 = uVar17 ^ uVar17 >> 0xf;
      *(uint *)(unaff_r7 + 0x14) = uVar7 & uVar5;
      if ((uVar7 & uVar5) == 0) {
        uVar21 = uVar17 & uVar7;
      }
      else {
        uVar21 = uVar17;
        if (uVar5 <= uVar17) {
          uVar21 = uVar17 - uVar5 * (uVar17 / uVar5);
        }
      }
      piVar12 = *(int **)(*unaff_r5 + uVar21 * 4);
      if (piVar12 == (int *)0x0) {
        return;
      }
      piVar12 = (int *)*piVar12;
      do {
        if (piVar12 == (int *)0x0) {
          return;
        }
        uVar13 = piVar12[1];
        if (uVar17 == uVar13) {
LAB_0c96c166:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar2 = (byte *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c96c172;
LAB_0c96c2f2:
          if (uVar20 == uVar13 >> 1) {
            if (uVar20 != 0) {
              pbVar8 = pbVar22 + -1;
              pbVar1 = pbVar2;
              do {
                pbVar1 = pbVar1 + 1;
                pbVar8 = pbVar8 + 1;
                if (*pbVar1 != *pbVar8) goto LAB_0c96c18a;
              } while (pbVar2 + ((uVar13 >> 1) - (int)pbVar1) != (byte *)0x0);
            }
            goto LAB_0c96c31e;
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (uVar5 <= uVar13) {
                uVar13 = uVar13 - uVar5 * (uVar13 / uVar5);
              }
              if (uVar21 != uVar13) {
                return;
              }
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) {
                return;
              }
              uVar13 = piVar12[1];
            } while (uVar17 != uVar13);
            goto LAB_0c96c166;
          }
          do {
            if (uVar21 != (uVar13 & uVar7)) {
              return;
            }
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) {
              return;
            }
            uVar13 = piVar12[1];
          } while (uVar13 != uVar17);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar2 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c96c2f2;
LAB_0c96c172:
          if (*(uint *)(pbVar2 + 4) == uVar20) {
            uVar3 = *(undefined4 *)(pbVar2 + 8);
            *(byte **)(unaff_r7 + 0x10) = pbVar22;
            iVar4 = FUN_0c130b48(uVar3,pbVar22,uVar20);
            pbVar22 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c96c31e:
              piVar9 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar9 == (int *)0x0) {
                return;
              }
              piVar12 = piVar12 + 6;
              do {
                piVar18 = *(int **)(pbVar2 + 0x10);
                piVar10 = piVar12;
                piVar19 = piVar12;
                if (piVar18 == (int *)0x0) {
LAB_0c96c360:
                  piVar18 = (int *)FUN_0c689664(0x14);
                  iVar4 = piVar9[2];
                  *piVar18 = 0;
                  piVar18[1] = 0;
                  piVar18[4] = iVar4;
                  piVar18[2] = (int)piVar10;
                  *piVar19 = (int)piVar18;
                  iVar4 = **(int **)(pbVar2 + 0xc);
                  if (iVar4 != 0) {
                    *(int *)(pbVar2 + 0xc) = iVar4;
                    piVar18 = (int *)*piVar19;
                  }
                  piVar19 = *(int **)(pbVar2 + 0x10);
                  bVar23 = piVar19 == piVar18;
                  if (bVar23) {
                    iVar4 = 1;
                  }
                  uVar11 = (undefined1)iVar4;
                  if (!bVar23) {
                    uVar11 = 0;
                  }
                  *(undefined1 *)(piVar18 + 3) = uVar11;
                  if (!bVar23) {
                    while (piVar10 = (int *)piVar18[2], (char)piVar10[3] == '\0') {
                      piVar15 = (int *)piVar10[2];
                      piVar14 = (int *)*piVar15;
                      if (piVar10 == piVar14) {
                        piVar14 = (int *)piVar15[1];
                        if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                          if ((int *)*piVar10 != piVar18) {
                            piVar19 = (int *)piVar10[1];
                            iVar4 = *piVar19;
                            piVar10[1] = iVar4;
                            if (iVar4 != 0) {
                              *(int **)(iVar4 + 8) = piVar10;
                              piVar15 = (int *)piVar10[2];
                            }
                            piVar19[2] = (int)piVar15;
                            piVar18 = (int *)*piVar15;
                            if (piVar10 == piVar18) {
                              *piVar15 = (int)piVar19;
                            }
                            if (piVar10 != piVar18) {
                              piVar15[1] = (int)piVar19;
                            }
                            *piVar19 = (int)piVar10;
                            piVar10[2] = (int)piVar19;
                            piVar15 = (int *)piVar19[2];
                            piVar10 = piVar19;
                          }
                          *(undefined1 *)(piVar10 + 3) = 1;
                          iVar16 = *piVar15;
                          *(undefined1 *)(piVar15 + 3) = 0;
                          iVar4 = *(int *)(iVar16 + 4);
                          *piVar15 = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar15;
                          }
                          piVar18 = (int *)piVar15[2];
                          *(int **)(iVar16 + 8) = piVar18;
                          piVar19 = (int *)*piVar18;
                          if (piVar19 == piVar15) {
                            *piVar18 = iVar16;
                          }
                          if (piVar19 != piVar15) {
                            piVar18[1] = iVar16;
                          }
                          *(int **)(iVar16 + 4) = piVar15;
                          piVar15[2] = iVar16;
                          break;
                        }
                      }
                      else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                        if ((int *)*piVar10 == piVar18) {
                          iVar4 = piVar18[1];
                          *piVar10 = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar10;
                            piVar15 = (int *)piVar10[2];
                          }
                          piVar18[2] = (int)piVar15;
                          piVar19 = (int *)*piVar15;
                          if (piVar10 == piVar19) {
                            *piVar15 = (int)piVar18;
                          }
                          if (piVar10 != piVar19) {
                            piVar15[1] = (int)piVar18;
                          }
                          piVar18[1] = (int)piVar10;
                          piVar10[2] = (int)piVar18;
                          piVar15 = (int *)piVar18[2];
                          piVar10 = piVar18;
                        }
                        *(undefined1 *)(piVar10 + 3) = 1;
                        piVar19 = (int *)piVar15[1];
                        *(undefined1 *)(piVar15 + 3) = 0;
                        iVar4 = *piVar19;
                        piVar15[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar15;
                        }
                        puVar6 = (undefined4 *)piVar15[2];
                        piVar19[2] = (int)puVar6;
                        piVar18 = (int *)*puVar6;
                        if (piVar18 == piVar15) {
                          *puVar6 = piVar19;
                        }
                        if (piVar18 != piVar15) {
                          puVar6[1] = piVar19;
                        }
                        *piVar19 = (int)piVar15;
                        piVar15[2] = (int)piVar19;
                        *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                        goto LAB_0c96c43c;
                      }
                      *(undefined1 *)(piVar10 + 3) = 1;
                      *(bool *)(piVar15 + 3) = piVar19 == piVar15;
                      *(undefined1 *)(piVar14 + 3) = 1;
                      piVar18 = piVar15;
                      if (piVar19 == piVar15) break;
                    }
                  }
                  *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                }
                else {
                  iVar4 = piVar18[4];
                  while (piVar10 = piVar18, piVar9[2] < iVar4) {
                    piVar14 = (int *)*piVar18;
                    piVar19 = piVar18;
                    if (piVar14 == (int *)0x0) goto LAB_0c96c360;
LAB_0c96c34c:
                    piVar18 = piVar14;
                    iVar4 = piVar14[4];
                  }
                  if (iVar4 < piVar9[2]) {
                    piVar14 = (int *)piVar18[1];
                    piVar19 = piVar18 + 1;
                    if (piVar14 != (int *)0x0) goto LAB_0c96c34c;
                    goto LAB_0c96c360;
                  }
                  if (*piVar19 == 0) goto LAB_0c96c360;
                }
LAB_0c96c43c:
                piVar9 = (int *)*piVar9;
                if (piVar9 == (int *)0x0) {
                  return;
                }
              } while( true );
            }
          }
        }
LAB_0c96c18a:
        piVar12 = (int *)*piVar12;
      } while( true );
    }
    uVar5 = in_r12[1] & unaff_r8;
    if (uVar5 == param_2) goto LAB_0c96c9b8;
    if (*(int *)(*unaff_r5 + uVar5 * 4) == 0) {
      *(undefined4 **)(*unaff_r5 + uVar5 * 4) = param_4;
      goto LAB_0c96c9b8;
    }
    *param_4 = *in_r12;
    *in_r12 = **(undefined4 **)(*unaff_r5 + uVar5 * 4);
    param_1 = *(undefined4 **)(*unaff_r5 + uVar5 * 4);
  } while( true );
}


