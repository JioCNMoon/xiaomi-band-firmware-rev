// FUN_0c4c4a2c @ 0xc4c4a2c  (thumb)

undefined4 FUN_0c4c4a2c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int unaff_r5;
  int *piVar11;
  uint unaff_r6;
  int *piVar12;
  undefined4 *unaff_r7;
  bool bVar13;
  
  iVar1 = FUN_0c4c1e08();
  FUN_0c4c1a20();
  uVar2 = FUN_0c4c2a24();
  *unaff_r7 = uVar2;
  uVar2 = FUN_0c4c476c();
  uVar3 = FUN_0c4dbc1c();
  unaff_r7[1] = uVar3;
  uVar3 = FUN_0c4dbc0c(uVar2);
  unaff_r7[4] = uVar3;
  if (iVar1 == 0) {
    iVar1 = FUN_0c4c1014();
    if ((iVar1 == 0) || (unaff_r7[1] != unaff_r6)) {
      unaff_r7[8] = 0xffffffff;
      piVar11 = *(int **)(unaff_r5 + 8);
joined_r0x0c4c4a8e:
      if ((int *)(unaff_r5 + 0xc) != piVar11) {
        if (((piVar11[4] == unaff_r6) ||
            ((iVar1 = FUN_0c4c1014(), iVar1 == 0 && (piVar11[4] == unaff_r7[4])))) ||
           ((iVar1 = FUN_0c4c29b0(), iVar1 != 0 && (piVar11[4] == unaff_r7[1])))) {
          FUN_0c4db918(uVar2);
        }
        piVar9 = (int *)piVar11[1];
        if ((int *)piVar11[1] == (int *)0x0) {
          do {
            piVar9 = (int *)piVar11[2];
            bVar13 = piVar11 == (int *)*piVar9;
            piVar11 = piVar9;
            if (bVar13) break;
            piVar11 = (int *)piVar9[2];
          } while (piVar9 != (int *)*piVar11);
        }
        else {
          do {
            piVar11 = piVar9;
            piVar9 = (int *)*piVar11;
          } while (piVar9 != (int *)0x0);
        }
        goto joined_r0x0c4c4a8e;
      }
    }
    else {
LAB_0c4c4b28:
      piVar11 = *(int **)(unaff_r5 + 8);
      if ((int *)(unaff_r5 + 0xc) != piVar11) {
        unaff_r7[5] = uVar2;
        do {
          FUN_0c4c1990();
          if ((piVar11[4] == unaff_r6) ||
             (((iVar1 = FUN_0c4c1938(), iVar1 != 0 && (iVar1 = FUN_0c4c1938(), iVar1 != 0)) &&
              ((uint)unaff_r7[8] <= (uint)unaff_r7[7])))) {
            FUN_0c4db918(unaff_r7[5]);
          }
          FUN_0c4c1044();
          piVar9 = (int *)piVar11[1];
          if ((int *)piVar11[1] == (int *)0x0) {
            do {
              piVar9 = (int *)piVar11[2];
              bVar13 = piVar11 == (int *)*piVar9;
              piVar11 = piVar9;
              if (bVar13) break;
              piVar11 = (int *)piVar9[2];
            } while (piVar9 != (int *)*piVar11);
          }
          else {
            do {
              piVar11 = piVar9;
              piVar9 = (int *)*piVar11;
            } while (piVar9 != (int *)0x0);
          }
        } while ((int *)(unaff_r5 + 0xc) != piVar11);
        uVar2 = unaff_r7[5];
        iVar1 = FUN_0c4db3c0(uVar2);
        goto joined_r0x0c4c4b8c;
      }
    }
  }
  else {
    iVar1 = FUN_0c4c2990();
    if (((iVar1 == 0) && (iVar1 = FUN_0c4c1014(), iVar1 != 0)) && (unaff_r7[1] == unaff_r6))
    goto LAB_0c4c4b28;
    iVar1 = FUN_0c4c2990();
    if (iVar1 == 0) {
      piVar11 = *(int **)(unaff_r5 + 0xc);
LAB_0c4c4be4:
      if (piVar11 == (int *)0x0) goto LAB_0c4c4ae0;
      uVar7 = piVar11[4];
      if (uVar7 >= unaff_r6 && uVar7 != unaff_r6) goto code_r0x0c4c4bf0;
      if (uVar7 < unaff_r6) {
        piVar11 = (int *)piVar11[1];
        goto LAB_0c4c4be4;
      }
      unaff_r7[8] = unaff_r7[0x18];
      unaff_r7[9] = unaff_r7[0x19];
      unaff_r7[10] = unaff_r7[3];
      unaff_r7[0xb] = unaff_r7[2];
      piVar11 = (int *)(unaff_r5 + 0xc);
      piVar9 = (int *)*piVar11;
      piVar5 = piVar11;
      if (piVar9 != (int *)0x0) {
        bVar13 = unaff_r6 <= (uint)piVar9[4];
        if (!bVar13 || piVar9[4] == unaff_r6) goto LAB_0c4c4c9e;
        while (piVar10 = (int *)*piVar9, piVar11 = piVar9, piVar5 = piVar9, piVar10 != (int *)0x0) {
          while (bVar13 = unaff_r6 <= (uint)piVar10[4], piVar9 = piVar10,
                (uint)piVar10[4] <= unaff_r6) {
LAB_0c4c4c9e:
            piVar11 = piVar9;
            if (bVar13) {
              if (*piVar5 != 0) goto LAB_0c4c4d66;
              goto LAB_0c4c4cb0;
            }
            piVar10 = (int *)piVar9[1];
            piVar5 = piVar9 + 1;
            if (piVar10 == (int *)0x0) {
              piVar5 = piVar9 + 1;
              goto LAB_0c4c4cb0;
            }
          }
        }
      }
LAB_0c4c4cb0:
      piVar9 = (int *)FUN_0c9c1e5c(0x20);
      if (piVar9 != (int *)0xfffffff0) {
        piVar9[4] = unaff_r6;
        piVar9[5] = 0;
        piVar9[6] = 0;
        piVar9[7] = 0;
      }
      *piVar9 = 0;
      piVar9[1] = 0;
      piVar9[2] = (int)piVar11;
      *piVar5 = (int)piVar9;
      iVar1 = **(int **)(unaff_r5 + 8);
      if (iVar1 != 0) {
        *(int *)(unaff_r5 + 8) = iVar1;
        piVar9 = (int *)*piVar5;
      }
      piVar11 = *(int **)(unaff_r5 + 0xc);
      bVar13 = piVar11 == piVar9;
      if (bVar13) {
        iVar1 = 1;
      }
      uVar8 = (undefined1)iVar1;
      if (!bVar13) {
        uVar8 = 0;
      }
      *(undefined1 *)(piVar9 + 3) = uVar8;
      if (!bVar13) {
        do {
          piVar5 = (int *)piVar9[2];
          if ((char)piVar5[3] != '\0') break;
          piVar10 = (int *)piVar5[2];
          piVar12 = (int *)*piVar10;
          if (piVar5 != piVar12) {
            if ((piVar12 != (int *)0x0) && ((char)piVar12[3] == '\0')) {
              *(undefined1 *)(piVar5 + 3) = 1;
              *(bool *)(piVar10 + 3) = piVar11 == piVar10;
              *(undefined1 *)(piVar12 + 3) = 1;
              goto LAB_0c4c4d1a;
            }
            if ((int *)*piVar5 == piVar9) {
              iVar1 = piVar9[1];
              *piVar5 = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar5;
                piVar10 = (int *)piVar5[2];
              }
              piVar9[2] = (int)piVar10;
              piVar11 = (int *)*piVar10;
              if (piVar5 == piVar11) {
                *piVar10 = (int)piVar9;
              }
              if (piVar5 != piVar11) {
                piVar10[1] = (int)piVar9;
              }
              piVar9[1] = (int)piVar5;
              piVar5[2] = (int)piVar9;
              piVar10 = (int *)piVar9[2];
              piVar5 = piVar9;
            }
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(piVar10 + 3) = 0;
            piVar11 = (int *)piVar10[1];
            iVar1 = *piVar11;
            piVar10[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar10;
            }
            puVar4 = (undefined4 *)piVar10[2];
            piVar11[2] = (int)puVar4;
            piVar9 = (int *)*puVar4;
            if (piVar9 == piVar10) {
              *puVar4 = piVar11;
            }
            if (piVar9 != piVar10) {
              puVar4[1] = piVar11;
            }
            *piVar11 = (int)piVar10;
            piVar10[2] = (int)piVar11;
            break;
          }
          iVar1 = piVar10[1];
          if ((iVar1 == 0) || (*(char *)(iVar1 + 0xc) != '\0')) {
            piVar11 = piVar5;
            if ((int *)*piVar5 != piVar9) {
              piVar11 = (int *)piVar5[1];
              iVar1 = *piVar11;
              piVar5[1] = iVar1;
              if (iVar1 != 0) {
                *(int **)(iVar1 + 8) = piVar5;
                piVar10 = (int *)piVar5[2];
              }
              piVar11[2] = (int)piVar10;
              piVar9 = (int *)*piVar10;
              if (piVar5 == piVar9) {
                *piVar10 = (int)piVar11;
              }
              if (piVar5 != piVar9) {
                piVar10[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar5;
              piVar5[2] = (int)piVar11;
            }
            *(undefined1 *)(piVar11 + 3) = 1;
            piVar11 = (int *)piVar11[2];
            *(undefined1 *)(piVar11 + 3) = 0;
            iVar6 = *piVar11;
            iVar1 = *(int *)(iVar6 + 4);
            *piVar11 = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar11;
            }
            piVar5 = (int *)piVar11[2];
            *(int **)(iVar6 + 8) = piVar5;
            piVar9 = (int *)*piVar5;
            if (piVar11 == piVar9) {
              *piVar5 = iVar6;
            }
            if (piVar11 != piVar9) {
              piVar5[1] = iVar6;
            }
            *(int **)(iVar6 + 4) = piVar11;
            piVar11[2] = iVar6;
            break;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar11 == piVar10;
          *(undefined1 *)(iVar1 + 0xc) = 1;
LAB_0c4c4d1a:
          piVar9 = piVar10;
        } while (piVar11 != piVar10);
      }
      *(int *)(unaff_r5 + 0x10) = *(int *)(unaff_r5 + 0x10) + 1;
LAB_0c4c4d66:
      FUN_0c4db918(uVar2);
    }
  }
LAB_0c4c4ae0:
  iVar1 = FUN_0c4db3c0(uVar2);
joined_r0x0c4c4b8c:
  if (iVar1 == 0) {
    iVar1 = FUN_0c4c1b6c();
    if (iVar1 == 0) {
      FUN_0c4db3d0(uVar2);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc1ee20,0x2cc1ee0c);
    }
  }
  FUN_0c4c1044();
  return *unaff_r7;
code_r0x0c4c4bf0:
  piVar11 = (int *)*piVar11;
  goto LAB_0c4c4be4;
}


