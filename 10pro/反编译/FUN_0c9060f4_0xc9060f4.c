// FUN_0c9060f4 @ 0xc9060f4  (thumb)

void FUN_0c9060f4(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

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
  int *piVar10;
  uint unaff_r4;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  bool bVar14;
  
  param_4 = (int *)*param_4;
  do {
    if (param_4 == (int *)0x0) {
      return;
    }
    uVar8 = param_4[1];
    if (unaff_r4 == uVar8) {
LAB_0c906126:
      uVar8 = (uint)*(byte *)(param_4 + 2);
      piVar13 = param_4 + 2;
      if ((int)(uVar8 << 0x1f) < 0) goto LAB_0c906132;
LAB_0c9062b2:
      if (unaff_r9 == uVar8 >> 1) {
        if (unaff_r9 == 0) goto LAB_0c9062de;
        pcVar3 = (char *)(unaff_r11 + -1);
        piVar4 = piVar13;
        while( true ) {
          piVar4 = (int *)((int)piVar4 + 1);
          pcVar3 = pcVar3 + 1;
          if (*(char *)piVar4 != *pcVar3) break;
          if ((char *)((int)piVar13 + ((uVar8 >> 1) - (int)piVar4)) == (char *)0x0)
          goto LAB_0c9062de;
        }
      }
    }
    else {
      if (*(int *)(unaff_r7 + 0x14) != 0) {
        do {
          if (unaff_r8 <= uVar8) {
            uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
          }
          if (unaff_r10 != uVar8) {
            return;
          }
          param_4 = (int *)*param_4;
          if (param_4 == (int *)0x0) {
            return;
          }
          uVar8 = param_4[1];
        } while (unaff_r4 != uVar8);
        goto LAB_0c906126;
      }
      do {
        if (unaff_r10 != (uVar8 & param_2)) {
          return;
        }
        param_4 = (int *)*param_4;
        if (param_4 == (int *)0x0) {
          return;
        }
        uVar8 = param_4[1];
      } while (uVar8 != unaff_r4);
      uVar8 = (uint)*(byte *)(param_4 + 2);
      piVar13 = param_4 + 2;
      if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c9062b2;
LAB_0c906132:
      if (piVar13[1] == unaff_r9) {
        iVar1 = piVar13[2];
        *(int *)(unaff_r7 + 0x10) = unaff_r11;
        iVar1 = FUN_0c130b48(iVar1);
        unaff_r11 = *(int *)(unaff_r7 + 0x10);
        if (iVar1 == 0) {
LAB_0c9062de:
          piVar4 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
          if (piVar4 == (int *)0x0) {
            return;
          }
          param_4 = param_4 + 6;
          do {
            piVar11 = (int *)piVar13[4];
            piVar5 = param_4;
            piVar12 = param_4;
            if (piVar11 != (int *)0x0) {
              iVar1 = piVar11[4];
              do {
                piVar5 = piVar11;
                if (piVar4[2] < iVar1) {
                  piVar9 = (int *)*piVar11;
                  piVar12 = piVar11;
                }
                else {
                  if (piVar4[2] <= iVar1) {
                    if (*piVar12 != 0) goto LAB_0c9063fc;
                    break;
                  }
                  piVar9 = (int *)piVar11[1];
                  piVar12 = piVar11 + 1;
                }
                if (piVar9 == (int *)0x0) break;
                iVar1 = piVar9[4];
                piVar11 = piVar9;
              } while( true );
            }
            piVar11 = (int *)FUN_0c689664(0x14);
            iVar1 = piVar4[2];
            *piVar11 = 0;
            piVar11[1] = 0;
            piVar11[4] = iVar1;
            piVar11[2] = (int)piVar5;
            *piVar12 = (int)piVar11;
            iVar1 = *(int *)piVar13[3];
            if (iVar1 != 0) {
              piVar13[3] = iVar1;
              piVar11 = (int *)*piVar12;
            }
            piVar12 = (int *)piVar13[4];
            bVar14 = piVar12 == piVar11;
            if (bVar14) {
              iVar1 = 1;
            }
            uVar7 = (undefined1)iVar1;
            if (!bVar14) {
              uVar7 = 0;
            }
            *(undefined1 *)(piVar11 + 3) = uVar7;
            if (!bVar14) {
              do {
                piVar5 = (int *)piVar11[2];
                if ((char)piVar5[3] != '\0') break;
                piVar10 = (int *)piVar5[2];
                piVar9 = (int *)*piVar10;
                if (piVar5 == piVar9) {
                  piVar9 = (int *)piVar10[1];
                  if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                    if ((int *)*piVar5 != piVar11) {
                      piVar12 = (int *)piVar5[1];
                      iVar1 = *piVar12;
                      piVar5[1] = iVar1;
                      if (iVar1 != 0) {
                        *(int **)(iVar1 + 8) = piVar5;
                        piVar10 = (int *)piVar5[2];
                      }
                      piVar12[2] = (int)piVar10;
                      piVar11 = (int *)*piVar10;
                      if (piVar5 == piVar11) {
                        *piVar10 = (int)piVar12;
                      }
                      if (piVar5 != piVar11) {
                        piVar10[1] = (int)piVar12;
                      }
                      *piVar12 = (int)piVar5;
                      piVar5[2] = (int)piVar12;
                      piVar10 = (int *)piVar12[2];
                      piVar5 = piVar12;
                    }
                    *(undefined1 *)(piVar5 + 3) = 1;
                    iVar6 = *piVar10;
                    *(undefined1 *)(piVar10 + 3) = 0;
                    iVar1 = *(int *)(iVar6 + 4);
                    *piVar10 = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar10;
                    }
                    piVar11 = (int *)piVar10[2];
                    *(int **)(iVar6 + 8) = piVar11;
                    piVar12 = (int *)*piVar11;
                    if (piVar12 == piVar10) {
                      *piVar11 = iVar6;
                    }
                    if (piVar12 != piVar10) {
                      piVar11[1] = iVar6;
                    }
                    *(int **)(iVar6 + 4) = piVar10;
                    piVar10[2] = iVar6;
                    break;
                  }
                }
                else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
                  if ((int *)*piVar5 == piVar11) {
                    iVar1 = piVar11[1];
                    *piVar5 = iVar1;
                    if (iVar1 != 0) {
                      *(int **)(iVar1 + 8) = piVar5;
                      piVar10 = (int *)piVar5[2];
                    }
                    piVar11[2] = (int)piVar10;
                    piVar12 = (int *)*piVar10;
                    if (piVar5 == piVar12) {
                      *piVar10 = (int)piVar11;
                    }
                    if (piVar5 != piVar12) {
                      piVar10[1] = (int)piVar11;
                    }
                    piVar11[1] = (int)piVar5;
                    piVar5[2] = (int)piVar11;
                    piVar10 = (int *)piVar11[2];
                    piVar5 = piVar11;
                  }
                  *(undefined1 *)(piVar5 + 3) = 1;
                  piVar12 = (int *)piVar10[1];
                  *(undefined1 *)(piVar10 + 3) = 0;
                  iVar1 = *piVar12;
                  piVar10[1] = iVar1;
                  if (iVar1 != 0) {
                    *(int **)(iVar1 + 8) = piVar10;
                  }
                  puVar2 = (undefined4 *)piVar10[2];
                  piVar12[2] = (int)puVar2;
                  piVar11 = (int *)*puVar2;
                  if (piVar11 == piVar10) {
                    *puVar2 = piVar12;
                  }
                  if (piVar11 != piVar10) {
                    puVar2[1] = piVar12;
                  }
                  *piVar12 = (int)piVar10;
                  piVar10[2] = (int)piVar12;
                  piVar13[5] = piVar13[5] + 1;
                  goto LAB_0c9063fc;
                }
                *(undefined1 *)(piVar5 + 3) = 1;
                *(bool *)(piVar10 + 3) = piVar12 == piVar10;
                *(undefined1 *)(piVar9 + 3) = 1;
                piVar11 = piVar10;
              } while (piVar12 != piVar10);
            }
            piVar13[5] = piVar13[5] + 1;
LAB_0c9063fc:
            piVar4 = (int *)*piVar4;
            if (piVar4 == (int *)0x0) {
              return;
            }
          } while( true );
        }
      }
    }
    param_4 = (int *)*param_4;
  } while( true );
}


