// FUN_0c91fc3c @ 0xc91fc3c  (thumb)

void FUN_0c91fc3c(void)

{
  byte *pbVar1;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined1 uVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  byte *pbVar16;
  int *piVar17;
  int *piVar18;
  int *unaff_r5;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar19;
  byte *unaff_r11;
  bool bVar20;
  byte *pbVar2;
  
  pbVar16 = unaff_r11 + (unaff_r9 - 4 & 0xfffffffc) + 4;
  pbVar2 = unaff_r11;
  uVar6 = unaff_r9;
  do {
    pbVar1 = pbVar2 + 4;
    uVar6 = uVar6 * 0x5bd1e995 ^
            (*(int *)pbVar2 * 0x5bd1e995 ^ (uint)(*(int *)pbVar2 * 0x5bd1e995) >> 0x18) * 0x5bd1e995
    ;
    pbVar2 = pbVar1;
  } while (pbVar1 != pbVar16);
  uVar11 = unaff_r9 & 3;
  if (uVar11 == 2) {
    uVar6 = uVar6 ^ (uint)pbVar16[1] << 8;
  }
  else if (uVar11 == 3) {
    uVar6 = uVar6 ^ (uint)pbVar16[2] << 0x10 ^ (uint)pbVar16[1] << 8;
  }
  else if (uVar11 != 1) goto LAB_0c91fc88;
  uVar6 = (*pbVar16 ^ uVar6) * 0x5bd1e995;
LAB_0c91fc88:
  if (unaff_r8 != 0) {
    uVar11 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
    uVar6 = unaff_r8 - 1;
    uVar11 = uVar11 ^ uVar11 >> 0xf;
    *(uint *)(unaff_r7 + 0x14) = uVar6 & unaff_r8;
    if ((uVar6 & unaff_r8) == 0) {
      uVar19 = uVar11 & uVar6;
    }
    else {
      uVar19 = uVar11;
      if (unaff_r8 <= uVar11) {
        uVar19 = uVar11 - unaff_r8 * (uVar11 / unaff_r8);
      }
    }
    piVar12 = *(int **)(*unaff_r5 + uVar19 * 4);
    if (piVar12 != (int *)0x0) {
      for (piVar12 = (int *)*piVar12; piVar12 != (int *)0x0; piVar12 = (int *)*piVar12) {
        uVar13 = piVar12[1];
        if (uVar11 == uVar13) {
LAB_0c91fcea:
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar2 = (byte *)(piVar12 + 2);
          if ((int)(uVar13 << 0x1f) < 0) goto LAB_0c91fcf6;
LAB_0c91fe76:
          if (unaff_r9 == uVar13 >> 1) {
            if (unaff_r9 == 0) goto LAB_0c91fea2;
            pbVar1 = unaff_r11 + -1;
            pbVar16 = pbVar2;
            while( true ) {
              pbVar16 = pbVar16 + 1;
              pbVar1 = pbVar1 + 1;
              if (*pbVar16 != *pbVar1) break;
              if (pbVar2 + ((uVar13 >> 1) - (int)pbVar16) == (byte *)0x0) goto LAB_0c91fea2;
            }
          }
        }
        else {
          if (*(int *)(unaff_r7 + 0x14) != 0) {
            do {
              if (unaff_r8 <= uVar13) {
                uVar13 = uVar13 - unaff_r8 * (uVar13 / unaff_r8);
              }
              if (uVar19 != uVar13) {
                return;
              }
              piVar12 = (int *)*piVar12;
              if (piVar12 == (int *)0x0) {
                return;
              }
              uVar13 = piVar12[1];
            } while (uVar11 != uVar13);
            goto LAB_0c91fcea;
          }
          do {
            if (uVar19 != (uVar13 & uVar6)) {
              return;
            }
            piVar12 = (int *)*piVar12;
            if (piVar12 == (int *)0x0) {
              return;
            }
            uVar13 = piVar12[1];
          } while (uVar13 != uVar11);
          uVar13 = (uint)*(byte *)(piVar12 + 2);
          pbVar2 = (byte *)(piVar12 + 2);
          if (-1 < (int)(uVar13 << 0x1f)) goto LAB_0c91fe76;
LAB_0c91fcf6:
          if (*(uint *)(pbVar2 + 4) == unaff_r9) {
            uVar3 = *(undefined4 *)(pbVar2 + 8);
            *(byte **)(unaff_r7 + 0x10) = unaff_r11;
            iVar4 = FUN_0c130b48(uVar3);
            unaff_r11 = *(byte **)(unaff_r7 + 0x10);
            if (iVar4 == 0) {
LAB_0c91fea2:
              piVar7 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
              if (piVar7 == (int *)0x0) {
                return;
              }
              piVar12 = piVar12 + 6;
              do {
                piVar17 = *(int **)(pbVar2 + 0x10);
                piVar8 = piVar12;
                piVar18 = piVar12;
                if (piVar17 != (int *)0x0) {
                  iVar4 = piVar17[4];
                  do {
                    piVar8 = piVar17;
                    if (piVar7[2] < iVar4) {
                      piVar14 = (int *)*piVar17;
                      piVar18 = piVar17;
                    }
                    else {
                      if (piVar7[2] <= iVar4) {
                        if (*piVar18 != 0) goto LAB_0c91ffc0;
                        break;
                      }
                      piVar14 = (int *)piVar17[1];
                      piVar18 = piVar17 + 1;
                    }
                    if (piVar14 == (int *)0x0) break;
                    iVar4 = piVar14[4];
                    piVar17 = piVar14;
                  } while( true );
                }
                piVar17 = (int *)FUN_0c689664(0x14);
                iVar4 = piVar7[2];
                *piVar17 = 0;
                piVar17[1] = 0;
                piVar17[4] = iVar4;
                piVar17[2] = (int)piVar8;
                *piVar18 = (int)piVar17;
                iVar4 = **(int **)(pbVar2 + 0xc);
                if (iVar4 != 0) {
                  *(int *)(pbVar2 + 0xc) = iVar4;
                  piVar17 = (int *)*piVar18;
                }
                piVar18 = *(int **)(pbVar2 + 0x10);
                bVar20 = piVar18 == piVar17;
                if (bVar20) {
                  iVar4 = 1;
                }
                uVar10 = (undefined1)iVar4;
                if (!bVar20) {
                  uVar10 = 0;
                }
                *(undefined1 *)(piVar17 + 3) = uVar10;
                if (!bVar20) {
                  do {
                    piVar8 = (int *)piVar17[2];
                    if ((char)piVar8[3] != '\0') break;
                    piVar15 = (int *)piVar8[2];
                    piVar14 = (int *)*piVar15;
                    if (piVar8 == piVar14) {
                      piVar14 = (int *)piVar15[1];
                      if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                        if ((int *)*piVar8 != piVar17) {
                          piVar18 = (int *)piVar8[1];
                          iVar4 = *piVar18;
                          piVar8[1] = iVar4;
                          if (iVar4 != 0) {
                            *(int **)(iVar4 + 8) = piVar8;
                            piVar15 = (int *)piVar8[2];
                          }
                          piVar18[2] = (int)piVar15;
                          piVar17 = (int *)*piVar15;
                          if (piVar8 == piVar17) {
                            *piVar15 = (int)piVar18;
                          }
                          if (piVar8 != piVar17) {
                            piVar15[1] = (int)piVar18;
                          }
                          *piVar18 = (int)piVar8;
                          piVar8[2] = (int)piVar18;
                          piVar15 = (int *)piVar18[2];
                          piVar8 = piVar18;
                        }
                        *(undefined1 *)(piVar8 + 3) = 1;
                        iVar9 = *piVar15;
                        *(undefined1 *)(piVar15 + 3) = 0;
                        iVar4 = *(int *)(iVar9 + 4);
                        *piVar15 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar15;
                        }
                        piVar17 = (int *)piVar15[2];
                        *(int **)(iVar9 + 8) = piVar17;
                        piVar18 = (int *)*piVar17;
                        if (piVar18 == piVar15) {
                          *piVar17 = iVar9;
                        }
                        if (piVar18 != piVar15) {
                          piVar17[1] = iVar9;
                        }
                        *(int **)(iVar9 + 4) = piVar15;
                        piVar15[2] = iVar9;
                        break;
                      }
                    }
                    else if ((piVar14 == (int *)0x0) || ((char)piVar14[3] != '\0')) {
                      if ((int *)*piVar8 == piVar17) {
                        iVar4 = piVar17[1];
                        *piVar8 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar8;
                          piVar15 = (int *)piVar8[2];
                        }
                        piVar17[2] = (int)piVar15;
                        piVar18 = (int *)*piVar15;
                        if (piVar8 == piVar18) {
                          *piVar15 = (int)piVar17;
                        }
                        if (piVar8 != piVar18) {
                          piVar15[1] = (int)piVar17;
                        }
                        piVar17[1] = (int)piVar8;
                        piVar8[2] = (int)piVar17;
                        piVar15 = (int *)piVar17[2];
                        piVar8 = piVar17;
                      }
                      *(undefined1 *)(piVar8 + 3) = 1;
                      piVar18 = (int *)piVar15[1];
                      *(undefined1 *)(piVar15 + 3) = 0;
                      iVar4 = *piVar18;
                      piVar15[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar15;
                      }
                      puVar5 = (undefined4 *)piVar15[2];
                      piVar18[2] = (int)puVar5;
                      piVar17 = (int *)*puVar5;
                      if (piVar17 == piVar15) {
                        *puVar5 = piVar18;
                      }
                      if (piVar17 != piVar15) {
                        puVar5[1] = piVar18;
                      }
                      *piVar18 = (int)piVar15;
                      piVar15[2] = (int)piVar18;
                      *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
                      goto LAB_0c91ffc0;
                    }
                    *(undefined1 *)(piVar8 + 3) = 1;
                    *(bool *)(piVar15 + 3) = piVar18 == piVar15;
                    *(undefined1 *)(piVar14 + 3) = 1;
                    piVar17 = piVar15;
                  } while (piVar18 != piVar15);
                }
                *(int *)(pbVar2 + 0x14) = *(int *)(pbVar2 + 0x14) + 1;
LAB_0c91ffc0:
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


