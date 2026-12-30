// FUN_0c92ba88 @ 0xc92ba88  (thumb)

void FUN_0c92ba88(undefined4 param_1,int param_2)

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
  int *unaff_r5;
  int *piVar13;
  int *piVar14;
  int unaff_r7;
  uint unaff_r8;
  uint unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  char in_ZR;
  bool bVar15;
  
code_r0x0c92ba88:
  if (in_ZR == '\0') {
    return;
  }
  do {
    unaff_r5 = (int *)*unaff_r5;
    if (unaff_r5 == (int *)0x0) {
      return;
    }
    uVar8 = unaff_r5[1];
    if (unaff_r4 == uVar8) {
LAB_0c92ba9a:
      uVar8 = (uint)*(byte *)(unaff_r5 + 2);
      piVar14 = unaff_r5 + 2;
      if (-1 < (int)(uVar8 << 0x1f)) goto LAB_0c92bc26;
      do {
        if (piVar14[1] == unaff_r9) {
          iVar1 = piVar14[2];
          *(int *)(unaff_r7 + 0x10) = param_2;
          iVar1 = FUN_0c130b48(iVar1);
          param_2 = *(int *)(unaff_r7 + 0x10);
          if (iVar1 == 0) {
LAB_0c92bc52:
            piVar4 = *(int **)(*(int *)(unaff_r7 + 0xc) + 8);
            if (piVar4 == (int *)0x0) {
              return;
            }
            piVar13 = unaff_r5 + 6;
            goto LAB_0c92bc66;
          }
        }
        while( true ) {
          unaff_r5 = (int *)*unaff_r5;
          if (unaff_r5 == (int *)0x0) {
            return;
          }
          uVar8 = unaff_r5[1];
          if (unaff_r4 == uVar8) goto LAB_0c92ba9a;
          if (*(int *)(unaff_r7 + 0x14) != 0) goto LAB_0c92ba80;
          do {
            if (unaff_r10 != (uVar8 & unaff_r11)) {
              return;
            }
            unaff_r5 = (int *)*unaff_r5;
            if (unaff_r5 == (int *)0x0) {
              return;
            }
            uVar8 = unaff_r5[1];
          } while (uVar8 != unaff_r4);
          uVar8 = (uint)*(byte *)(unaff_r5 + 2);
          piVar14 = unaff_r5 + 2;
          if ((int)(uVar8 << 0x1f) < 0) break;
LAB_0c92bc26:
          if (unaff_r9 == uVar8 >> 1) {
            if (unaff_r9 == 0) goto LAB_0c92bc52;
            pcVar3 = (char *)(param_2 + -1);
            piVar4 = piVar14;
            while( true ) {
              piVar4 = (int *)((int)piVar4 + 1);
              pcVar3 = pcVar3 + 1;
              if (*(char *)piVar4 != *pcVar3) break;
              if ((char *)((int)piVar14 + ((uVar8 >> 1) - (int)piVar4)) == (char *)0x0)
              goto LAB_0c92bc52;
            }
          }
        }
      } while( true );
    }
LAB_0c92ba80:
    if (uVar8 < unaff_r8) goto code_r0x0c92ba86;
    if (unaff_r10 != uVar8 - unaff_r8 * (uVar8 / unaff_r8)) {
      return;
    }
  } while( true );
LAB_0c92bc66:
  piVar11 = (int *)piVar14[4];
  piVar5 = piVar13;
  piVar12 = piVar13;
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
          if (*piVar12 != 0) goto LAB_0c92bd70;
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
  iVar1 = *(int *)piVar14[3];
  if (iVar1 != 0) {
    piVar14[3] = iVar1;
    piVar11 = (int *)*piVar12;
  }
  piVar12 = (int *)piVar14[4];
  bVar15 = piVar12 == piVar11;
  if (bVar15) {
    iVar1 = 1;
  }
  uVar7 = (undefined1)iVar1;
  if (!bVar15) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar7;
  if (!bVar15) {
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
        piVar14[5] = piVar14[5] + 1;
        goto LAB_0c92bd70;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar9 + 3) = 1;
      piVar11 = piVar10;
    } while (piVar12 != piVar10);
  }
  piVar14[5] = piVar14[5] + 1;
LAB_0c92bd70:
  piVar4 = (int *)*piVar4;
  if (piVar4 == (int *)0x0) {
    return;
  }
  goto LAB_0c92bc66;
code_r0x0c92ba86:
  in_ZR = uVar8 == unaff_r10;
  goto code_r0x0c92ba88;
}


