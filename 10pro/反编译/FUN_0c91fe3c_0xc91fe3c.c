// FUN_0c91fe3c @ 0xc91fe3c  (thumb)

void FUN_0c91fe3c(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined1 uVar9;
  int *piVar10;
  uint uVar11;
  int in_r3;
  byte *pbVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  int *piVar17;
  int *unaff_r5;
  byte *pbVar18;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar19;
  byte *unaff_r11;
  char in_ZR;
  bool bVar20;
  
  if (in_ZR == '\0') {
    if (in_r3 == 3) {
      uVar3 = unaff_r9 ^ (uint)unaff_r11[2] << 0x10 ^ (uint)unaff_r11[1] << 8;
    }
    else {
      uVar3 = unaff_r9;
      if (in_r3 != 1) goto LAB_0c91fc88;
    }
  }
  else {
    uVar3 = unaff_r9 ^ (uint)unaff_r11[1] << 8;
  }
  uVar3 = (*unaff_r11 ^ uVar3) * 0x5bd1e995;
LAB_0c91fc88:
  if (unaff_r8 != 0) {
    uVar15 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
    uVar3 = unaff_r8 - 1;
    uVar15 = uVar15 ^ uVar15 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar3 & unaff_r8;
    if ((uVar3 & unaff_r8) == 0) {
      uVar19 = uVar15 & uVar3;
    }
    else {
      uVar19 = uVar15;
      if (unaff_r8 <= uVar15) {
        uVar19 = uVar15 - unaff_r8 * (uVar15 / unaff_r8);
      }
    }
    piVar10 = *(int **)(*unaff_r5 + uVar19 * 4);
    if (piVar10 != (int *)0x0) {
      for (piVar10 = (int *)*piVar10; piVar10 != (int *)0x0; piVar10 = (int *)*piVar10) {
        uVar11 = piVar10[1];
        if (uVar15 == uVar11) {
LAB_0c91fcea:
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar18 = (byte *)(piVar10 + 2);
          if ((int)(uVar11 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (unaff_r9 == uVar11 >> 1) {
            if (unaff_r9 == 0) goto LAB_0c91fea2;
            pbVar5 = unaff_r11 + -1;
            pbVar12 = pbVar18;
            while( true ) {
              pbVar12 = pbVar12 + 1;
              pbVar5 = pbVar5 + 1;
              if (*pbVar12 != *pbVar5) break;
              if (pbVar18 + ((uVar11 >> 1) - (int)pbVar12) == (byte *)0x0) goto LAB_0c91fea2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (unaff_r8 <= uVar11) {
                uVar11 = uVar11 - unaff_r8 * (uVar11 / unaff_r8);
              }
              if (uVar19 != uVar11) {
                return;
              }
              piVar10 = (int *)*piVar10;
              if (piVar10 == (int *)0x0) {
                return;
              }
              uVar11 = piVar10[1];
            } while (uVar15 != uVar11);
            goto LAB_0c91fcea;
          }
          do {
            if (uVar19 != (uVar11 & uVar3)) {
              return;
            }
            piVar10 = (int *)*piVar10;
            if (piVar10 == (int *)0x0) {
              return;
            }
            uVar11 = piVar10[1];
          } while (uVar11 != uVar15);
          uVar11 = (uint)*(byte *)(piVar10 + 2);
          pbVar18 = (byte *)(piVar10 + 2);
          if (-1 < (int)(uVar11 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar18 + 4) == unaff_r9) {
            uVar1 = *(undefined4 *)(pbVar18 + 8);
            *(byte **)(unaff_r7 + 0x10) = unaff_r11;
            iVar2 = FUN_0c130b48(uVar1);
            unaff_r11 = *(byte **)(unaff_r7 + 0x10);
            if (iVar2 == 0) {
LAB_0c91fea2:
              piVar6 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar6 == (int *)0x0) {
                return;
              }
              piVar10 = piVar10 + 6;
              do {
                piVar16 = *(int **)(pbVar18 + 0x10);
                piVar7 = piVar10;
                piVar17 = piVar10;
                if (piVar16 != (int *)0x0) {
                  iVar2 = piVar16[4];
                  do {
                    piVar7 = piVar16;
                    if (piVar6[2] < iVar2) {
                      piVar13 = (int *)*piVar16;
                      piVar17 = piVar16;
                    }
                    else {
                      if (piVar6[2] <= iVar2) {
                        if (*piVar17 != 0) goto LAB_0c91ffc0;
                        break;
                      }
                      piVar13 = (int *)piVar16[1];
                      piVar17 = piVar16 + 1;
                    }
                    if (piVar13 == (int *)0x0) break;
                    iVar2 = piVar13[4];
                    piVar16 = piVar13;
                  } while( true );
                }
                piVar16 = (int *)FUN_0c689664(0x14);
                iVar2 = piVar6[2];
                *piVar16 = 0;
                piVar16[1] = 0;
                piVar16[4] = iVar2;
                piVar16[2] = (int)piVar7;
                *piVar17 = (int)piVar16;
                iVar2 = **(int **)(pbVar18 + 0xc);
                if (iVar2 != 0) {
                  *(int *)(pbVar18 + 0xc) = iVar2;
                  piVar16 = (int *)*piVar17;
                }
                piVar17 = *(int **)(pbVar18 + 0x10);
                bVar20 = piVar17 == piVar16;
                if (bVar20) {
                  iVar2 = 1;
                }
                uVar9 = (undefined1)iVar2;
                if (!bVar20) {
                  uVar9 = 0;
                }
                *(undefined1 *)(piVar16 + 3) = uVar9;
                if (!bVar20) {
                  do {
                    piVar7 = (int *)piVar16[2];
                    if ((char)piVar7[3] != '\0') break;
                    piVar14 = (int *)piVar7[2];
                    piVar13 = (int *)*piVar14;
                    if (piVar7 == piVar13) {
                      piVar13 = (int *)piVar14[1];
                      if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                        if ((int *)*piVar7 != piVar16) {
                          piVar17 = (int *)piVar7[1];
                          iVar2 = *piVar17;
                          piVar7[1] = iVar2;
                          if (iVar2 != 0) {
                            *(int **)(iVar2 + 8) = piVar7;
                            piVar14 = (int *)piVar7[2];
                          }
                          piVar17[2] = (int)piVar14;
                          piVar16 = (int *)*piVar14;
                          if (piVar7 == piVar16) {
                            *piVar14 = (int)piVar17;
                          }
                          if (piVar7 != piVar16) {
                            piVar14[1] = (int)piVar17;
                          }
                          *piVar17 = (int)piVar7;
                          piVar7[2] = (int)piVar17;
                          piVar14 = (int *)piVar17[2];
                          piVar7 = piVar17;
                        }
                        *(undefined1 *)(piVar7 + 3) = 1;
                        iVar8 = *piVar14;
                        *(undefined1 *)(piVar14 + 3) = 0;
                        iVar2 = *(int *)(iVar8 + 4);
                        *piVar14 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar14;
                        }
                        piVar16 = (int *)piVar14[2];
                        *(int **)(iVar8 + 8) = piVar16;
                        piVar17 = (int *)*piVar16;
                        if (piVar17 == piVar14) {
                          *piVar16 = iVar8;
                        }
                        if (piVar17 != piVar14) {
                          piVar16[1] = iVar8;
                        }
                        *(int **)(iVar8 + 4) = piVar14;
                        piVar14[2] = iVar8;
                        break;
                      }
                    }
                    else if ((piVar13 == (int *)0x0) || ((char)piVar13[3] != '\0')) {
                      if ((int *)*piVar7 == piVar16) {
                        iVar2 = piVar16[1];
                        *piVar7 = iVar2;
                        if (iVar2 != 0) {
                          *(int **)(iVar2 + 8) = piVar7;
                          piVar14 = (int *)piVar7[2];
                        }
                        piVar16[2] = (int)piVar14;
                        piVar17 = (int *)*piVar14;
                        if (piVar7 == piVar17) {
                          *piVar14 = (int)piVar16;
                        }
                        if (piVar7 != piVar17) {
                          piVar14[1] = (int)piVar16;
                        }
                        piVar16[1] = (int)piVar7;
                        piVar7[2] = (int)piVar16;
                        piVar14 = (int *)piVar16[2];
                        piVar7 = piVar16;
                      }
                      *(undefined1 *)(piVar7 + 3) = 1;
                      piVar17 = (int *)piVar14[1];
                      *(undefined1 *)(piVar14 + 3) = 0;
                      iVar2 = *piVar17;
                      piVar14[1] = iVar2;
                      if (iVar2 != 0) {
                        *(int **)(iVar2 + 8) = piVar14;
                      }
                      puVar4 = (undefined4 *)piVar14[2];
                      piVar17[2] = (int)puVar4;
                      piVar16 = (int *)*puVar4;
                      if (piVar16 == piVar14) {
                        *puVar4 = piVar17;
                      }
                      if (piVar16 != piVar14) {
                        puVar4[1] = piVar17;
                      }
                      *piVar17 = (int)piVar14;
                      piVar14[2] = (int)piVar17;
                      *(int *)(pbVar18 + 0x14) = *(int *)(pbVar18 + 0x14) + 1;
                      goto LAB_0c91ffc0;
                    }
                    *(undefined1 *)(piVar7 + 3) = 1;
                    *(bool *)(piVar14 + 3) = piVar17 == piVar14;
                    *(undefined1 *)(piVar13 + 3) = 1;
                    piVar16 = piVar14;
                  } while (piVar17 != piVar14);
                }
                *(int *)(pbVar18 + 0x14) = *(int *)(pbVar18 + 0x14) + 1;
LAB_0c91ffc0:
                piVar6 = (int *)*piVar6;
                if (piVar6 == (int *)0x0) {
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


