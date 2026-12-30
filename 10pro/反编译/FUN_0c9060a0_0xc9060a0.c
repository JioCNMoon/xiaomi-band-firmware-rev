// FUN_0c9060a0 @ 0xc9060a0  (thumb)

void FUN_0c9060a0(byte *param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  byte *unaff_r4;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *unaff_r5;
  int *piVar16;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar17;
  int unaff_r11;
  char in_ZR;
  bool bVar18;
  
  while (param_3 = param_3 ^ param_4, in_ZR == '\0') {
    param_3 = param_2 * param_3;
    param_4 = param_2 * (param_2 * *(int *)param_1 ^ (uint)(param_2 * *(int *)param_1) >> 0x18);
    in_ZR = param_1 + 4 == unaff_r4;
    param_1 = param_1 + 4;
  }
  uVar8 = unaff_r9 & 3;
  if (uVar8 == 2) {
    param_3 = param_3 ^ (uint)unaff_r4[1] << 8;
  }
  else if (uVar8 == 3) {
    param_3 = param_3 ^ (uint)unaff_r4[2] << 0x10 ^ (uint)unaff_r4[1] << 8;
  }
  else if (uVar8 != 1) goto LAB_0c9060c4;
  param_3 = (*unaff_r4 ^ param_3) * 0x5bd1e995;
LAB_0c9060c4:
  if (unaff_r8 != 0) {
    uVar13 = (param_3 ^ param_3 >> 0xd) * 0x5bd1e995;
    uVar8 = unaff_r8 - 1;
    uVar13 = uVar13 ^ uVar13 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar8 & unaff_r8;
    if ((uVar8 & unaff_r8) == 0) {
      uVar17 = uVar13 & uVar8;
    }
    else {
      uVar17 = uVar13;
      if (unaff_r8 <= uVar13) {
        uVar17 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
      }
    }
    piVar9 = *(int **)(*unaff_r5 + uVar17 * 4);
    if (piVar9 != (int *)0x0) {
      for (piVar9 = (int *)*piVar9; piVar9 != (int *)0x0; piVar9 = (int *)*piVar9) {
        uVar10 = piVar9[1];
        if (uVar13 == uVar10) {
LAB_0c906126:
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          piVar16 = piVar9 + 2;
          if ((int)(uVar10 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
          if (unaff_r9 == uVar10 >> 1) {
            if (unaff_r9 == 0) goto LAB_0c9062de;
            pcVar3 = (char *)(unaff_r11 + -1);
            piVar4 = piVar16;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar3 = pcVar3 + 1;
              if (*(char *)piVar4 != *pcVar3) break;
              if ((char *)((int)piVar16 + ((uVar10 >> 1) - (int)piVar4)) == (char *)0x0)
              goto LAB_0c9062de;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (unaff_r8 <= uVar10) {
                uVar10 = uVar10 - unaff_r8 * (uVar10 / unaff_r8);
              }
              if (uVar17 != uVar10) {
                return;
              }
              piVar9 = (int *)*piVar9;
              if (piVar9 == (int *)0x0) {
                return;
              }
              uVar10 = piVar9[1];
            } while (uVar13 != uVar10);
            goto LAB_0c906126;
          }
          do {
            if (uVar17 != (uVar10 & uVar8)) {
              return;
            }
            piVar9 = (int *)*piVar9;
            if (piVar9 == (int *)0x0) {
              return;
            }
            uVar10 = piVar9[1];
          } while (uVar10 != uVar13);
          uVar10 = (uint)*(byte *)(piVar9 + 2);
          piVar16 = piVar9 + 2;
          if (-1 < (int)(uVar10 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
          if (piVar16[1] == unaff_r9) {
            iVar1 = piVar16[2];
            *(int *)(unaff_r7 + 0x10) = unaff_r11;
            iVar1 = FUN_0c130b48(iVar1);
            unaff_r11 = *(int *)(unaff_r7 + 0x10);
            if (iVar1 == 0) {
LAB_0c9062de:
              piVar4 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar4 == (int *)0x0) {
                return;
              }
              piVar9 = piVar9 + 6;
              do {
                piVar14 = (int *)piVar16[4];
                piVar5 = piVar9;
                piVar15 = piVar9;
                if (piVar14 != (int *)0x0) {
                  iVar1 = piVar14[4];
                  do {
                    piVar5 = piVar14;
                    if (piVar4[2] < iVar1) {
                      piVar11 = (int *)*piVar14;
                      piVar15 = piVar14;
                    }
                    else {
                      if (piVar4[2] <= iVar1) {
                        if (*piVar15 != 0) goto LAB_0c9063fc;
                        break;
                      }
                      piVar11 = (int *)piVar14[1];
                      piVar15 = piVar14 + 1;
                    }
                    if (piVar11 == (int *)0x0) break;
                    iVar1 = piVar11[4];
                    piVar14 = piVar11;
                  } while( true );
                }
                piVar14 = (int *)FUN_0c689664(0x14);
                iVar1 = piVar4[2];
                *piVar14 = 0;
                piVar14[1] = 0;
                piVar14[4] = iVar1;
                piVar14[2] = (int)piVar5;
                *piVar15 = (int)piVar14;
                iVar1 = *(int *)piVar16[3];
                if (iVar1 != 0) {
                  piVar16[3] = iVar1;
                  piVar14 = (int *)*piVar15;
                }
                piVar15 = (int *)piVar16[4];
                bVar18 = piVar15 == piVar14;
                if (bVar18) {
                  iVar1 = 1;
                }
                uVar7 = (undefined1)iVar1;
                if (!bVar18) {
                  uVar7 = 0;
                }
                *(undefined1 *)(piVar14 + 3) = uVar7;
                if (!bVar18) {
                  do {
                    piVar5 = (int *)piVar14[2];
                    if ((char)piVar5[3] != '\0') break;
                    piVar12 = (int *)piVar5[2];
                    piVar11 = (int *)*piVar12;
                    if (piVar5 == piVar11) {
                      piVar11 = (int *)piVar12[1];
                      if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
                        if ((int *)*piVar5 != piVar14) {
                          piVar15 = (int *)piVar5[1];
                          iVar1 = *piVar15;
                          piVar5[1] = iVar1;
                          if (iVar1 != 0) {
                            *(int **)(iVar1 + 8) = piVar5;
                            piVar12 = (int *)piVar5[2];
                          }
                          piVar15[2] = (int)piVar12;
                          piVar14 = (int *)*piVar12;
                          if (piVar5 == piVar14) {
                            *piVar12 = (int)piVar15;
                          }
                          if (piVar5 != piVar14) {
                            piVar12[1] = (int)piVar15;
                          }
                          *piVar15 = (int)piVar5;
                          piVar5[2] = (int)piVar15;
                          piVar12 = (int *)piVar15[2];
                          piVar5 = piVar15;
                        }
                        *(undefined1 *)(piVar5 + 3) = 1;
                        iVar6 = *piVar12;
                        *(undefined1 *)(piVar12 + 3) = 0;
                        iVar1 = *(int *)(iVar6 + 4);
                        *piVar12 = iVar1;
                        if (iVar1 != 0) {
                          *(int **)(iVar1 + 8) = piVar12;
                        }
                        piVar14 = (int *)piVar12[2];
                        *(int **)(iVar6 + 8) = piVar14;
                        piVar15 = (int *)*piVar14;
                        if (piVar15 == piVar12) {
                          *piVar14 = iVar6;
                        }
                        if (piVar15 != piVar12) {
                          piVar14[1] = iVar6;
                        }
                        *(int **)(iVar6 + 4) = piVar12;
                        piVar12[2] = iVar6;
                        break;
                      }
                    }
                    else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
                      if ((int *)*piVar5 == piVar14) {
                        iVar1 = piVar14[1];
                        *piVar5 = iVar1;
                        if (iVar1 != 0) {
                          *(int **)(iVar1 + 8) = piVar5;
                          piVar12 = (int *)piVar5[2];
                        }
                        piVar14[2] = (int)piVar12;
                        piVar15 = (int *)*piVar12;
                        if (piVar5 == piVar15) {
                          *piVar12 = (int)piVar14;
                        }
                        if (piVar5 != piVar15) {
                          piVar12[1] = (int)piVar14;
                        }
                        piVar14[1] = (int)piVar5;
                        piVar5[2] = (int)piVar14;
                        piVar12 = (int *)piVar14[2];
                        piVar5 = piVar14;
                      }
                      *(undefined1 *)(piVar5 + 3) = 1;
                      piVar15 = (int *)piVar12[1];
                      *(undefined1 *)(piVar12 + 3) = 0;
                      iVar1 = *piVar15;
                      piVar12[1] = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar12;
                      }
                      puVar2 = (undefined4 *)piVar12[2];
                      piVar15[2] = (int)puVar2;
                      piVar14 = (int *)*puVar2;
                      if (piVar14 == piVar12) {
                        *puVar2 = piVar15;
                      }
                      if (piVar14 != piVar12) {
                        puVar2[1] = piVar15;
                      }
                      *piVar15 = (int)piVar12;
                      piVar12[2] = (int)piVar15;
                      piVar16[5] = piVar16[5] + 1;
                      goto LAB_0c9063fc;
                    }
                    *(undefined1 *)(piVar5 + 3) = 1;
                    *(bool *)(piVar12 + 3) = piVar15 == piVar12;
                    *(undefined1 *)(piVar11 + 3) = 1;
                    piVar14 = piVar12;
                  } while (piVar15 != piVar12);
                }
                piVar16[5] = piVar16[5] + 1;
LAB_0c9063fc:
                piVar4 = (int *)*piVar4;
                if (piVar4 == (int *)0x0) {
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


