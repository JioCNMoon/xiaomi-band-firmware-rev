// FUN_0c92bc38 @ 0xc92bc38  (thumb)

void FUN_0c92bc38(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint unaff_r4;
  int *piVar11;
  int *piVar12;
  int *unaff_r5;
  int *piVar13;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  uint in_lr;
  bool bVar14;
  
  do {
    pcVar2 = (char *)(param_2 + -1);
    piVar3 = unaff_r6;
    while( true ) {
      piVar3 = (int *)((int)piVar3 + 1);
      pcVar2 = pcVar2 + 1;
      if (*(char *)piVar3 != *pcVar2) break;
      if ((char *)((int)unaff_r6 + (in_lr - (int)piVar3)) == (char *)0x0) goto LAB_0c92bc52;
    }
    do {
      while( true ) {
        unaff_r5 = (int *)*unaff_r5;
        if (unaff_r5 == (int *)0x0) {
          return;
        }
        uVar7 = unaff_r5[1];
        if (unaff_r4 == uVar7) break;
        if (*(int *)(unaff_r7 + 0x14) != 0) {
          do {
            if (unaff_r8 <= uVar7) {
              uVar7 = uVar7 - unaff_r8 * (uVar7 / unaff_r8);
            }
            if (unaff_r10 != uVar7) {
              return;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return;
            }
            uVar7 = unaff_r5[1];
          } while (unaff_r4 != uVar7);
          break;
        }
        do {
          if (unaff_r10 != (uVar7 & unaff_r11)) {
            return;
          }
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          uVar7 = unaff_r5[1];
        } while (uVar7 != unaff_r4);
        uVar7 = (uint)*(byte *)(unaff_r5 + 2);
        unaff_r6 = unaff_r5 + 2;
        if (-1 < (int)(uVar7 << 0x1f)) goto LAB_0c92bc26;
LAB_0c92baa6:
        if (unaff_r6[1] == unaff_r9) {
          iVar8 = unaff_r6[2];
          *(int *)(unaff_r7 + 0x10) = param_2;
          iVar8 = FUN_0c130b48(iVar8);
          param_2 = *(int *)(unaff_r7 + 0x10);
          if (iVar8 == 0) goto LAB_0c92bc52;
        }
      }
      uVar7 = (uint)*(byte *)(unaff_r5 + 2);
      unaff_r6 = unaff_r5 + 2;
      if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c92baa6;
LAB_0c92bc26:
      in_lr = uVar7 >> 1;
    } while (unaff_r9 != uVar7 >> 1);
  } while (unaff_r9 != 0);
LAB_0c92bc52:
  piVar3 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
  if (piVar3 == (int *)0x0) {
    return;
  }
  piVar13 = unaff_r5 + 6;
  do {
    piVar11 = (int *)unaff_r6[4];
    piVar4 = piVar13;
    piVar12 = piVar13;
    if (piVar11 != (int *)0x0) {
      iVar8 = piVar11[4];
      do {
        piVar4 = piVar11;
        if (piVar3[2] < iVar8) {
          piVar9 = (int *)*piVar11;
          piVar12 = piVar11;
        }
        else {
          if (piVar3[2] <= iVar8) {
            if (*piVar12 != 0) goto LAB_0c92bd70;
            break;
          }
          piVar9 = (int *)piVar11[1];
          piVar12 = piVar11 + 1;
        }
        if (piVar9 == (int *)0x0) break;
        iVar8 = piVar9[4];
        piVar11 = piVar9;
      } while( true );
    }
    piVar11 = (int *)FUN_0c689664(0x14);
    iVar8 = piVar3[2];
    *piVar11 = 0;
    piVar11[1] = 0;
    piVar11[4] = iVar8;
    piVar11[2] = (int)piVar4;
    *piVar12 = (int)piVar11;
    iVar8 = *(int *)unaff_r6[3];
    if (iVar8 != 0) {
      unaff_r6[3] = iVar8;
      piVar11 = (int *)*piVar12;
    }
    piVar12 = (int *)unaff_r6[4];
    bVar14 = piVar12 == piVar11;
    if (bVar14) {
      iVar8 = 1;
    }
    uVar6 = (undefined1)iVar8;
    if (!bVar14) {
      uVar6 = 0;
    }
    *(undefined1 *)(piVar11 + 3) = uVar6;
    if (!bVar14) {
      do {
        piVar4 = (int *)piVar11[2];
        if ((char)piVar4[3] != '\0') break;
        piVar10 = (int *)piVar4[2];
        piVar9 = (int *)*piVar10;
        if (piVar4 == piVar9) {
          piVar9 = (int *)piVar10[1];
          if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
            if ((int *)*piVar4 != piVar11) {
              piVar12 = (int *)piVar4[1];
              iVar8 = *piVar12;
              piVar4[1] = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar4;
                piVar10 = (int *)piVar4[2];
              }
              piVar12[2] = (int)piVar10;
              piVar11 = (int *)*piVar10;
              if (piVar4 == piVar11) {
                *piVar10 = (int)piVar12;
              }
              if (piVar4 != piVar11) {
                piVar10[1] = (int)piVar12;
              }
              *piVar12 = (int)piVar4;
              piVar4[2] = (int)piVar12;
              piVar10 = (int *)piVar12[2];
              piVar4 = piVar12;
            }
            *(undefined1 *)(piVar4 + 3) = 1;
            iVar5 = *piVar10;
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar8 = *(int *)(iVar5 + 4);
            *piVar10 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
            }
            piVar11 = (int *)piVar10[2];
            *(int **)(iVar5 + 8) = piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar12 == piVar10) {
              *piVar11 = iVar5;
            }
            if (piVar12 != piVar10) {
              piVar11[1] = iVar5;
            }
            *(int **)(iVar5 + 4) = piVar10;
            piVar10[2] = iVar5;
            break;
          }
        }
        else if ((piVar9 == (int *)0x0) || ((char)piVar9[3] != '\0')) {
          if ((int *)*piVar4 == piVar11) {
            iVar8 = piVar11[1];
            *piVar4 = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar4;
              piVar10 = (int *)piVar4[2];
            }
            piVar11[2] = (int)piVar10;
            piVar12 = (int *)*piVar10;
            if (piVar4 == piVar12) {
              *piVar10 = (int)piVar11;
            }
            if (piVar4 != piVar12) {
              piVar10[1] = (int)piVar11;
            }
            piVar11[1] = (int)piVar4;
            piVar4[2] = (int)piVar11;
            piVar10 = (int *)piVar11[2];
            piVar4 = piVar11;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          piVar12 = (int *)piVar10[1];
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar8 = *piVar12;
          piVar10[1] = iVar8;
          if (iVar8 != 0) {
            *(int **)(iVar8 + 8) = piVar10;
          }
          puVar1 = (undefined4 *)piVar10[2];
          piVar12[2] = (int)puVar1;
          piVar11 = (int *)*puVar1;
          if (piVar11 == piVar10) {
            *puVar1 = piVar12;
          }
          if (piVar11 != piVar10) {
            puVar1[1] = piVar12;
          }
          *piVar12 = (int)piVar10;
          piVar10[2] = (int)piVar12;
          unaff_r6[5] = unaff_r6[5] + 1;
          goto LAB_0c92bd70;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar10 + 3) = piVar12 == piVar10;
        *(undefined1 *)(piVar9 + 3) = 1;
        piVar11 = piVar10;
      } while (piVar12 != piVar10);
    }
    unaff_r6[5] = unaff_r6[5] + 1;
LAB_0c92bd70:
    piVar3 = (int *)*piVar3;
    if (piVar3 == (int *)0x0) {
      return;
    }
  } while( true );
}


