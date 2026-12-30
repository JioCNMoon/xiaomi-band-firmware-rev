// FUN_0c8e088c @ 0xc8e088c  (thumb)

void FUN_0c8e088c(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint unaff_r4;
  int *unaff_r5;
  int *piVar14;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  char in_CY;
  bool bVar15;
  
  if (in_CY != '\0') {
    unaff_r10 = unaff_r4 - unaff_r8 * unaff_r10;
  }
  piVar8 = *(int **)(*unaff_r5 + unaff_r10 * 4);
  if (piVar8 != (int *)0x0) {
    for (piVar8 = (int *)*piVar8; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uVar9 = piVar8[1];
      if (unaff_r4 == uVar9) {
LAB_0c8e054a:
        uVar9 = (uint)*(byte *)(piVar8 + 2);
        piVar14 = piVar8 + 2;
        if ((int)(uVar9 << 0x1f) < 0) goto LAB_0c8e0556;
LAB_0c8e06d6:
        if (unaff_r9 == uVar9 >> 1) {
          if (unaff_r9 == 0) goto LAB_0c8e0702;
          pcVar3 = (char *)(unaff_r11 + -1);
          piVar4 = piVar14;
          while( true ) {
            piVar4 = (int *)((int)piVar4 + 1);
            pcVar3 = pcVar3 + 1;
            if (*(char *)piVar4 != *pcVar3) break;
            if ((char *)((int)piVar14 + ((uVar9 >> 1) - (int)piVar4)) == (char *)0x0)
            goto LAB_0c8e0702;
          }
        }
      }
      else {
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          do {
            if (unaff_r8 <= uVar9) {
              uVar9 = uVar9 - unaff_r8 * (uVar9 / unaff_r8);
            }
            if (unaff_r10 != uVar9) {
              return;
            }
            piVar8 = (int *)*piVar8;
            if (piVar8 == (int *)0x0) {
              return;
            }
            uVar9 = piVar8[1];
          } while (unaff_r4 != uVar9);
          goto LAB_0c8e054a;
        }
        do {
          if (unaff_r10 != (uVar9 & param_2)) {
            return;
          }
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) {
            return;
          }
          uVar9 = piVar8[1];
        } while (uVar9 != unaff_r4);
        uVar9 = (uint)*(byte *)(piVar8 + 2);
        piVar14 = piVar8 + 2;
        if (-1 < (int)(uVar9 << 0x1f)) goto LAB_0c8e06d6;
LAB_0c8e0556:
        if (piVar14[1] == unaff_r9) {
          iVar1 = piVar14[2];
          *(int *)(unaff_r7 + 0x10) = unaff_r11;
          iVar1 = FUN_0c130b48(iVar1);
          unaff_r11 = *(int *)(unaff_r7 + 0x10);
          if (iVar1 == 0) {
LAB_0c8e0702:
            piVar4 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
            if (piVar4 == (int *)0x0) {
              return;
            }
            piVar8 = piVar8 + 6;
            do {
              piVar12 = (int *)piVar14[4];
              piVar5 = piVar8;
              piVar13 = piVar8;
              if (piVar12 != (int *)0x0) {
                iVar1 = piVar12[4];
                do {
                  piVar5 = piVar12;
                  if (piVar4[2] < iVar1) {
                    piVar10 = (int *)*piVar12;
                    piVar13 = piVar12;
                  }
                  else {
                    if (piVar4[2] <= iVar1) {
                      if (*piVar13 != 0) goto LAB_0c8e0820;
                      break;
                    }
                    piVar10 = (int *)piVar12[1];
                    piVar13 = piVar12 + 1;
                  }
                  if (piVar10 == (int *)0x0) break;
                  iVar1 = piVar10[4];
                  piVar12 = piVar10;
                } while( true );
              }
              piVar12 = (int *)FUN_0c689664(0x14);
              iVar1 = piVar4[2];
              *piVar12 = 0;
              piVar12[1] = 0;
              piVar12[4] = iVar1;
              piVar12[2] = (int)piVar5;
              *piVar13 = (int)piVar12;
              iVar1 = *(int *)piVar14[3];
              if (iVar1 != 0) {
                piVar14[3] = iVar1;
                piVar12 = (int *)*piVar13;
              }
              piVar13 = (int *)piVar14[4];
              bVar15 = piVar13 == piVar12;
              if (bVar15) {
                iVar1 = 1;
              }
              uVar7 = (undefined1)iVar1;
              if (!bVar15) {
                uVar7 = 0;
              }
              *(undefined1 *)(piVar12 + 3) = uVar7;
              if (!bVar15) {
                do {
                  piVar5 = (int *)piVar12[2];
                  if ((char)piVar5[3] != '\0') break;
                  piVar11 = (int *)piVar5[2];
                  piVar10 = (int *)*piVar11;
                  if (piVar5 == piVar10) {
                    piVar10 = (int *)piVar11[1];
                    if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
                      if ((int *)*piVar5 != piVar12) {
                        piVar13 = (int *)piVar5[1];
                        iVar1 = *piVar13;
                        piVar5[1] = iVar1;
                        if (iVar1 != 0) {
                          *(int **)(iVar1 + 8) = piVar5;
                          piVar11 = (int *)piVar5[2];
                        }
                        piVar13[2] = (int)piVar11;
                        piVar12 = (int *)*piVar11;
                        if (piVar5 == piVar12) {
                          *piVar11 = (int)piVar13;
                        }
                        if (piVar5 != piVar12) {
                          piVar11[1] = (int)piVar13;
                        }
                        *piVar13 = (int)piVar5;
                        piVar5[2] = (int)piVar13;
                        piVar11 = (int *)piVar13[2];
                        piVar5 = piVar13;
                      }
                      *(undefined1 *)(piVar5 + 3) = 1;
                      iVar6 = *piVar11;
                      *(undefined1 *)(piVar11 + 3) = 0;
                      iVar1 = *(int *)(iVar6 + 4);
                      *piVar11 = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar11;
                      }
                      piVar12 = (int *)piVar11[2];
                      *(int **)(iVar6 + 8) = piVar12;
                      piVar13 = (int *)*piVar12;
                      if (piVar13 == piVar11) {
                        *piVar12 = iVar6;
                      }
                      if (piVar13 != piVar11) {
                        piVar12[1] = iVar6;
                      }
                      *(int **)(iVar6 + 4) = piVar11;
                      piVar11[2] = iVar6;
                      break;
                    }
                  }
                  else if ((piVar10 == (int *)0x0) || ((char)piVar10[3] != '\0')) {
                    if ((int *)*piVar5 == piVar12) {
                      iVar1 = piVar12[1];
                      *piVar5 = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar5;
                        piVar11 = (int *)piVar5[2];
                      }
                      piVar12[2] = (int)piVar11;
                      piVar13 = (int *)*piVar11;
                      if (piVar5 == piVar13) {
                        *piVar11 = (int)piVar12;
                      }
                      if (piVar5 != piVar13) {
                        piVar11[1] = (int)piVar12;
                      }
                      piVar12[1] = (int)piVar5;
                      piVar5[2] = (int)piVar12;
                      piVar11 = (int *)piVar12[2];
                      piVar5 = piVar12;
                    }
                    *(undefined1 *)(piVar5 + 3) = 1;
                    piVar13 = (int *)piVar11[1];
                    *(undefined1 *)(piVar11 + 3) = 0;
                    iVar1 = *piVar13;
                    piVar11[1] = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar11;
                    }
                    puVar2 = (undefined4 *)piVar11[2];
                    piVar13[2] = (int)puVar2;
                    piVar12 = (int *)*puVar2;
                    if (piVar12 == piVar11) {
                      *puVar2 = piVar13;
                    }
                    if (piVar12 != piVar11) {
                      puVar2[1] = piVar13;
                    }
                    *piVar13 = (int)piVar11;
                    piVar11[2] = (int)piVar13;
                    piVar14[5] = piVar14[5] + 1;
                    goto LAB_0c8e0820;
                  }
                  *(undefined1 *)(piVar5 + 3) = 1;
                  *(bool *)(piVar11 + 3) = piVar13 == piVar11;
                  *(undefined1 *)(piVar10 + 3) = 1;
                  piVar12 = piVar11;
                } while (piVar13 != piVar11);
              }
              piVar14[5] = piVar14[5] + 1;
LAB_0c8e0820:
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
  return;
}


