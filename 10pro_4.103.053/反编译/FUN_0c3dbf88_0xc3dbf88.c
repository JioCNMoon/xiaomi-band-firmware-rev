// FUN_0c3dbf88 @ 0xc3dbf88  (thumb)

int FUN_0c3dbf88(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  if ((iRam201034d0 != 0) && (puRam201034cc != (undefined4 *)0x0)) {
    puVar12 = (undefined4 *)0x201034cc;
    puVar9 = puRam201034cc;
    do {
      if ((int)puVar9[4] < param_2) {
        puVar10 = (undefined4 *)puVar9[1];
      }
      else {
        puVar10 = (undefined4 *)*puVar9;
        puVar12 = puVar9;
      }
      puVar9 = puVar10;
    } while (puVar10 != (undefined4 *)0x0);
    if ((puVar12 != (undefined4 *)0x201034cc) && ((int)puVar12[4] <= param_2)) {
      iVar4 = *(int *)puVar12[5];
      if (param_1 == 0) {
        FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b170,0x379);
      }
      else {
        if (-1 < *(char *)(param_1 + 0x13)) {
          piVar11 = *(int **)(param_1 + 0x50);
          piVar1 = piVar11;
          while( true ) {
            if (piVar1 == (int *)0x0) {
              return 0;
            }
            while (iVar4 < piVar1[4]) {
              piVar1 = (int *)*piVar1;
              if (piVar1 == (int *)0x0) {
                return 0;
              }
            }
            if (iVar4 <= piVar1[4]) break;
            piVar1 = (int *)piVar1[1];
          }
          iVar6 = piVar11[4];
          piVar1 = (int *)(param_1 + 0x50);
joined_r0x0c3abe2a:
          if (iVar4 < iVar6) {
            piVar7 = (int *)*piVar11;
            piVar1 = piVar11;
            if (piVar7 == (int *)0x0) goto LAB_0c3abe46;
          }
          else {
            if (iVar4 <= iVar6) {
              if (*piVar1 != 0) {
                piVar7 = (int *)(*piVar1 + 0x10);
                goto LAB_0c3abed6;
              }
LAB_0c3abe46:
              piVar2 = (int *)FUN_0c9c1e5c(0x18);
              piVar7 = piVar2 + 4;
              if (piVar7 != (int *)0x0) {
                piVar2[4] = iVar4;
                piVar2[5] = 0;
              }
              piVar2[2] = (int)piVar11;
              *piVar2 = 0;
              piVar2[1] = 0;
              *piVar1 = (int)piVar2;
              iVar4 = **(int **)(param_1 + 0x4c);
              if (iVar4 != 0) {
                *(int *)(param_1 + 0x4c) = iVar4;
                piVar2 = (int *)*piVar1;
              }
              piVar11 = *(int **)(param_1 + 0x50);
              bVar13 = piVar2 == piVar11;
              if (bVar13) {
                iVar4 = 1;
              }
              uVar5 = (undefined1)iVar4;
              if (!bVar13) {
                uVar5 = 0;
              }
              *(undefined1 *)(piVar2 + 3) = uVar5;
              if (!bVar13) {
                do {
                  piVar1 = (int *)piVar2[2];
                  if ((char)piVar1[3] != '\0') break;
                  piVar8 = (int *)piVar1[2];
                  piVar3 = (int *)*piVar8;
                  if (piVar1 == piVar3) {
                    iVar4 = piVar8[1];
                    if ((iVar4 == 0) || (*(char *)(iVar4 + 0xc) != '\0')) {
                      if ((int *)*piVar1 != piVar2) {
                        piVar11 = (int *)piVar1[1];
                        iVar4 = *piVar11;
                        piVar1[1] = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar1;
                          piVar8 = (int *)piVar1[2];
                        }
                        piVar11[2] = (int)piVar8;
                        piVar2 = (int *)*piVar8;
                        if (piVar1 == piVar2) {
                          *piVar8 = (int)piVar11;
                        }
                        if (piVar1 != piVar2) {
                          piVar8[1] = (int)piVar11;
                        }
                        *piVar11 = (int)piVar1;
                        piVar1[2] = (int)piVar11;
                        piVar8 = (int *)piVar11[2];
                        piVar1 = piVar11;
                      }
                      *(undefined1 *)(piVar1 + 3) = 1;
                      iVar6 = *piVar8;
                      *(undefined1 *)(piVar8 + 3) = 0;
                      iVar4 = *(int *)(iVar6 + 4);
                      *piVar8 = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar8;
                      }
                      piVar1 = (int *)piVar8[2];
                      *(int **)(iVar6 + 8) = piVar1;
                      piVar11 = (int *)*piVar1;
                      if (piVar11 == piVar8) {
                        *piVar1 = iVar6;
                      }
                      if (piVar11 != piVar8) {
                        piVar1[1] = iVar6;
                      }
                      *(int **)(iVar6 + 4) = piVar8;
                      piVar8[2] = iVar6;
                      break;
                    }
                    *(undefined1 *)(piVar1 + 3) = 1;
                    *(bool *)(piVar8 + 3) = piVar11 == piVar8;
                    *(undefined1 *)(iVar4 + 0xc) = 1;
                  }
                  else {
                    if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
                      if ((int *)*piVar1 == piVar2) {
                        iVar4 = piVar2[1];
                        *piVar1 = iVar4;
                        if (iVar4 != 0) {
                          *(int **)(iVar4 + 8) = piVar1;
                          piVar8 = (int *)piVar1[2];
                        }
                        piVar2[2] = (int)piVar8;
                        piVar11 = (int *)*piVar8;
                        if (piVar1 == piVar11) {
                          *piVar8 = (int)piVar2;
                        }
                        if (piVar1 != piVar11) {
                          piVar8[1] = (int)piVar2;
                        }
                        piVar2[1] = (int)piVar1;
                        piVar1[2] = (int)piVar2;
                        piVar8 = (int *)piVar2[2];
                        piVar1 = piVar2;
                      }
                      *(undefined1 *)(piVar1 + 3) = 1;
                      piVar11 = (int *)piVar8[1];
                      *(undefined1 *)(piVar8 + 3) = 0;
                      iVar4 = *piVar11;
                      piVar8[1] = iVar4;
                      if (iVar4 != 0) {
                        *(int **)(iVar4 + 8) = piVar8;
                      }
                      puVar12 = (undefined4 *)piVar8[2];
                      piVar11[2] = (int)puVar12;
                      piVar1 = (int *)*puVar12;
                      if (piVar1 == piVar8) {
                        *puVar12 = piVar11;
                      }
                      if (piVar1 != piVar8) {
                        puVar12[1] = piVar11;
                      }
                      *piVar11 = (int)piVar8;
                      piVar8[2] = (int)piVar11;
                      break;
                    }
                    *(undefined1 *)(piVar1 + 3) = 1;
                    *(bool *)(piVar8 + 3) = piVar11 == piVar8;
                    *(undefined1 *)(piVar3 + 3) = 1;
                  }
                  piVar2 = piVar8;
                } while (piVar11 != piVar8);
              }
              *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c3abed6:
              iVar4 = piVar7[1];
              if (iVar4 != 0) {
                iVar4 = 1;
              }
              return iVar4;
            }
            piVar7 = (int *)piVar11[1];
            piVar1 = piVar11 + 1;
            if (piVar7 == (int *)0x0) {
              piVar1 = piVar11 + 1;
              goto LAB_0c3abe46;
            }
          }
          iVar6 = piVar7[4];
          piVar11 = piVar7;
          goto joined_r0x0c3abe2a;
        }
        FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b170,0x379);
      }
      return 0;
    }
  }
  FUN_0c3db6bc(3,0x2cc1a560,0x2cc1a550,0x3d);
  return 0;
}


