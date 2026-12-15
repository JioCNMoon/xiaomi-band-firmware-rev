// FUN_0c53faa8 @ 0xc53faa8  (thumb)

void FUN_0c53faa8(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  piVar10 = *(int **)(param_1 + 0x80);
joined_r0x0c53fab8:
  do {
    if (piVar10 == (int *)(param_1 + 0x84)) {
      return;
    }
    if (*(char *)((undefined4 *)piVar10[5] + 2) == '\0') {
      FUN_0ca66058(*(undefined4 *)piVar10[5]);
      piVar8 = (int *)piVar10[1];
      piVar5 = piVar10;
      if ((int *)piVar10[1] == (int *)0x0) {
        do {
          piVar11 = (int *)piVar5[2];
          bVar13 = piVar5 != (int *)*piVar11;
          piVar5 = piVar11;
        } while (bVar13);
      }
      else {
        do {
          piVar11 = piVar8;
          piVar8 = (int *)*piVar11;
        } while ((int *)*piVar11 != (int *)0x0);
      }
      piVar8 = *(int **)(param_1 + 0x84);
      if (*(int **)(param_1 + 0x80) == piVar10) {
        *(int **)(param_1 + 0x80) = piVar11;
      }
      *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + -1;
      piVar1 = (int *)*piVar10;
      piVar5 = piVar10;
      if (piVar1 == (int *)0x0) {
LAB_0c53fb32:
        piVar1 = (int *)piVar5[1];
        if (piVar1 != (int *)0x0) goto LAB_0c53fb36;
      }
      else {
        piVar9 = (int *)piVar10[1];
        if ((int *)piVar10[1] != (int *)0x0) {
          do {
            piVar1 = (int *)*piVar9;
            piVar5 = piVar9;
            piVar9 = piVar1;
          } while (piVar1 != (int *)0x0);
          goto LAB_0c53fb32;
        }
LAB_0c53fb36:
        piVar1[2] = piVar5[2];
      }
      puVar2 = (undefined4 *)piVar5[2];
      if ((int *)*puVar2 == piVar5) {
        *puVar2 = piVar1;
        if (piVar8 == piVar5) {
          piVar9 = (int *)0x0;
          piVar8 = piVar1;
        }
        else {
          piVar9 = *(int **)(piVar5[2] + 4);
        }
      }
      else {
        puVar2[1] = piVar1;
        piVar9 = *(int **)piVar5[2];
      }
      iVar4 = piVar5[3];
      if (piVar5 == piVar10) {
LAB_0c53fb76:
        if (((char)iVar4 != '\0') && (piVar8 != (int *)0x0)) {
          piVar5 = piVar8;
          if (piVar1 != (int *)0x0) goto LAB_0c53fb84;
LAB_0c53fbaa:
          puVar2 = (undefined4 *)piVar9[2];
          cVar6 = (char)piVar9[3];
          if (piVar9 == (int *)*puVar2) goto LAB_0c53fc2c;
          while( true ) {
            if (cVar6 == '\0') {
              *(undefined1 *)(piVar9 + 3) = 1;
              *(undefined1 *)(puVar2 + 3) = 0;
              iVar4 = piVar9[2];
              piVar8 = *(int **)(iVar4 + 4);
              iVar3 = *piVar8;
              *(int *)(iVar4 + 4) = iVar3;
              if (iVar3 != 0) {
                *(int *)(iVar3 + 8) = iVar4;
              }
              piVar12 = *(int **)(iVar4 + 8);
              piVar8[2] = (int)piVar12;
              if (iVar4 == *piVar12) {
                *piVar12 = (int)piVar8;
              }
              else {
                piVar12[1] = (int)piVar8;
              }
              *piVar8 = iVar4;
              *(int **)(iVar4 + 8) = piVar8;
              if ((int *)*piVar9 == piVar5) {
                piVar5 = piVar9;
              }
              piVar9 = (int *)((int *)*piVar9)[1];
            }
            iVar4 = *piVar9;
            if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) break;
            iVar3 = piVar9[1];
            if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
LAB_0c53fcc0:
              if (*(char *)(iVar3 + 0xc) != '\0') goto LAB_0c53fcc6;
              goto LAB_0c53fcea;
            }
            piVar8 = (int *)piVar9[2];
            *(char *)(piVar9 + 3) = (char)piVar1;
            if ((piVar8 == piVar5) || ((char)piVar8[3] == '\0')) {
LAB_0c53fc8e:
              *(undefined1 *)(piVar8 + 3) = 1;
              goto LAB_0c53fb88;
            }
            while( true ) {
              piVar9 = *(int **)piVar8[2];
              if (piVar8 != piVar9) goto LAB_0c53fbaa;
              piVar9 = (int *)((undefined4 *)piVar8[2])[1];
              puVar2 = (undefined4 *)piVar9[2];
              cVar6 = (char)piVar9[3];
              if (piVar9 != (int *)*puVar2) break;
LAB_0c53fc2c:
              if (cVar6 == '\0') {
                *(undefined1 *)(piVar9 + 3) = 1;
                *(undefined1 *)(puVar2 + 3) = 0;
                piVar8 = (int *)piVar9[2];
                iVar3 = *piVar8;
                iVar4 = *(int *)(iVar3 + 4);
                *piVar8 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar8;
                }
                piVar7 = (int *)piVar8[2];
                *(int **)(iVar3 + 8) = piVar7;
                piVar12 = (int *)*piVar7;
                if (piVar8 == piVar12) {
                  *piVar7 = iVar3;
                }
                if (piVar8 != piVar12) {
                  piVar7[1] = iVar3;
                }
                *(int **)(iVar3 + 4) = piVar8;
                piVar8[2] = iVar3;
                if (piVar5 == (int *)piVar9[1]) {
                  piVar5 = piVar9;
                }
                piVar9 = *(int **)piVar9[1];
              }
              iVar4 = *piVar9;
              if ((iVar4 != 0) && (*(char *)(iVar4 + 0xc) == '\0')) {
LAB_0c53fd46:
                *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
                *(undefined1 *)(piVar9[2] + 0xc) = 1;
                *(undefined1 *)(*piVar9 + 0xc) = 1;
                piVar8 = (int *)piVar9[2];
                iVar3 = *piVar8;
                iVar4 = *(int *)(iVar3 + 4);
                *piVar8 = iVar4;
                if (iVar4 != 0) {
                  *(int **)(iVar4 + 8) = piVar8;
                }
                piVar5 = (int *)piVar8[2];
                *(int **)(iVar3 + 8) = piVar5;
                piVar1 = (int *)*piVar5;
                if (piVar8 == piVar1) {
                  *piVar5 = iVar3;
                }
                if (piVar8 != piVar1) {
                  piVar5[1] = iVar3;
                }
                *(int **)(iVar3 + 4) = piVar8;
                piVar8[2] = iVar3;
                goto LAB_0c53fb88;
              }
              iVar3 = piVar9[1];
              if ((iVar3 != 0) && (*(char *)(iVar3 + 0xc) == '\0')) {
                if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
                  *(undefined1 *)(iVar3 + 0xc) = 1;
                  piVar8 = (int *)piVar9[1];
                  *(undefined1 *)(piVar9 + 3) = 0;
                  iVar4 = *piVar8;
                  piVar9[1] = iVar4;
                  if (iVar4 != 0) {
                    *(int **)(iVar4 + 8) = piVar9;
                  }
                  puVar2 = (undefined4 *)piVar9[2];
                  piVar8[2] = (int)puVar2;
                  piVar5 = (int *)*puVar2;
                  if (piVar9 == piVar5) {
                    *puVar2 = piVar8;
                  }
                  if (piVar9 != piVar5) {
                    puVar2[1] = piVar8;
                  }
                  *piVar8 = (int)piVar9;
                  piVar9[2] = (int)piVar8;
                  piVar9 = piVar8;
                }
                goto LAB_0c53fd46;
              }
              piVar8 = (int *)piVar9[2];
              *(char *)(piVar9 + 3) = (char)piVar1;
              if (((char)piVar8[3] == '\0') || (piVar8 == piVar5)) goto LAB_0c53fc8e;
            }
          }
          iVar3 = piVar9[1];
          if (iVar3 != 0) goto LAB_0c53fcc0;
LAB_0c53fcc6:
          *(undefined1 *)(iVar4 + 0xc) = 1;
          piVar8 = (int *)*piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar4 = piVar8[1];
          *piVar9 = iVar4;
          if (iVar4 != 0) {
            *(int **)(iVar4 + 8) = piVar9;
          }
          puVar2 = (undefined4 *)piVar9[2];
          piVar8[2] = (int)puVar2;
          piVar5 = (int *)*puVar2;
          if (piVar9 == piVar5) {
            *puVar2 = piVar8;
          }
          if (piVar9 != piVar5) {
            puVar2[1] = piVar8;
          }
          piVar8[1] = (int)piVar9;
          piVar9[2] = (int)piVar8;
          piVar9 = piVar8;
LAB_0c53fcea:
          *(undefined1 *)(piVar9 + 3) = *(undefined1 *)(piVar9[2] + 0xc);
          *(undefined1 *)(piVar9[2] + 0xc) = 1;
          *(undefined1 *)(piVar9[1] + 0xc) = 1;
          iVar3 = piVar9[2];
          piVar8 = *(int **)(iVar3 + 4);
          iVar4 = *piVar8;
          *(int *)(iVar3 + 4) = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 8) = iVar3;
          }
          piVar5 = *(int **)(iVar3 + 8);
          piVar8[2] = (int)piVar5;
          iVar4 = *piVar5;
          if (iVar3 == iVar4) {
            *piVar5 = (int)piVar8;
          }
          if (iVar3 != iVar4) {
            piVar5[1] = (int)piVar8;
          }
          *piVar8 = iVar3;
          *(int **)(iVar3 + 8) = piVar8;
        }
      }
      else {
        puVar2 = (undefined4 *)piVar10[2];
        piVar5[2] = (int)puVar2;
        piVar12 = (int *)*puVar2;
        if (piVar12 == piVar10) {
          *puVar2 = piVar5;
        }
        if (piVar12 != piVar10) {
          puVar2[1] = piVar5;
        }
        iVar3 = *piVar10;
        *piVar5 = iVar3;
        *(int **)(iVar3 + 8) = piVar5;
        iVar3 = piVar10[1];
        piVar5[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar5;
        }
        *(char *)(piVar5 + 3) = (char)piVar10[3];
        if (piVar8 != piVar10) goto LAB_0c53fb76;
        if ((char)iVar4 != '\0') {
          if (piVar1 == (int *)0x0) goto LAB_0c53fbaa;
LAB_0c53fb84:
          *(undefined1 *)(piVar1 + 3) = 1;
        }
      }
LAB_0c53fb88:
      FUN_0c9c1eac(piVar10,0x18);
      piVar10 = piVar11;
      goto joined_r0x0c53fab8;
    }
    piVar8 = (int *)piVar10[1];
    if ((int *)piVar10[1] == (int *)0x0) {
      do {
        piVar8 = (int *)piVar10[2];
        bVar13 = piVar10 == (int *)*piVar8;
        piVar10 = piVar8;
        if (bVar13) break;
        piVar10 = (int *)piVar8[2];
      } while (piVar8 != (int *)*piVar10);
    }
    else {
      do {
        piVar10 = piVar8;
        piVar8 = (int *)*piVar10;
      } while (piVar8 != (int *)0x0);
    }
  } while( true );
}


