// FUN_0c3a1064 @ 0xc3a1064  (thumb)

int FUN_0c3a1064(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  if (param_1 == 0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b170,0x379);
  }
  else {
    if (-1 < *(char *)(param_1 + 0x13)) {
      piVar10 = *(int **)(param_1 + 0x50);
      piVar1 = piVar10;
      while( true ) {
        if (piVar1 == (int *)0x0) {
          return 0;
        }
        while (param_2 < piVar1[4]) {
          piVar1 = (int *)*piVar1;
          if (piVar1 == (int *)0x0) {
            return 0;
          }
        }
        if (param_2 <= piVar1[4]) break;
        piVar1 = (int *)piVar1[1];
      }
      iVar7 = piVar10[4];
      piVar1 = (int *)(param_1 + 0x50);
joined_r0x0c3abe2a:
      if (param_2 < iVar7) {
        piVar8 = (int *)*piVar10;
        piVar1 = piVar10;
        if (piVar8 == (int *)0x0) goto LAB_0c3abe46;
      }
      else {
        if (param_2 <= iVar7) {
          if (*piVar1 != 0) {
            piVar8 = (int *)(*piVar1 + 0x10);
            goto LAB_0c3abed6;
          }
LAB_0c3abe46:
          piVar2 = (int *)FUN_0c9c1e5c(0x18);
          piVar8 = piVar2 + 4;
          if (piVar8 != (int *)0x0) {
            piVar2[4] = param_2;
            piVar2[5] = 0;
          }
          piVar2[2] = (int)piVar10;
          *piVar2 = 0;
          piVar2[1] = 0;
          *piVar1 = (int)piVar2;
          iVar7 = **(int **)(param_1 + 0x4c);
          if (iVar7 != 0) {
            *(int *)(param_1 + 0x4c) = iVar7;
            piVar2 = (int *)*piVar1;
          }
          piVar10 = *(int **)(param_1 + 0x50);
          bVar11 = piVar2 == piVar10;
          if (bVar11) {
            iVar7 = 1;
          }
          uVar6 = (undefined1)iVar7;
          if (!bVar11) {
            uVar6 = 0;
          }
          *(undefined1 *)(piVar2 + 3) = uVar6;
          if (!bVar11) {
            do {
              piVar1 = (int *)piVar2[2];
              if ((char)piVar1[3] != '\0') break;
              piVar9 = (int *)piVar1[2];
              piVar3 = (int *)*piVar9;
              if (piVar1 == piVar3) {
                iVar7 = piVar9[1];
                if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
                  if ((int *)*piVar1 != piVar2) {
                    piVar10 = (int *)piVar1[1];
                    iVar7 = *piVar10;
                    piVar1[1] = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar1;
                      piVar9 = (int *)piVar1[2];
                    }
                    piVar10[2] = (int)piVar9;
                    piVar2 = (int *)*piVar9;
                    if (piVar1 == piVar2) {
                      *piVar9 = (int)piVar10;
                    }
                    if (piVar1 != piVar2) {
                      piVar9[1] = (int)piVar10;
                    }
                    *piVar10 = (int)piVar1;
                    piVar1[2] = (int)piVar10;
                    piVar9 = (int *)piVar10[2];
                    piVar1 = piVar10;
                  }
                  *(undefined1 *)(piVar1 + 3) = 1;
                  iVar5 = *piVar9;
                  *(undefined1 *)(piVar9 + 3) = 0;
                  iVar7 = *(int *)(iVar5 + 4);
                  *piVar9 = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar9;
                  }
                  piVar1 = (int *)piVar9[2];
                  *(int **)(iVar5 + 8) = piVar1;
                  piVar10 = (int *)*piVar1;
                  if (piVar10 == piVar9) {
                    *piVar1 = iVar5;
                  }
                  if (piVar10 != piVar9) {
                    piVar1[1] = iVar5;
                  }
                  *(int **)(iVar5 + 4) = piVar9;
                  piVar9[2] = iVar5;
                  break;
                }
                *(undefined1 *)(piVar1 + 3) = 1;
                *(bool *)(piVar9 + 3) = piVar10 == piVar9;
                *(undefined1 *)(iVar7 + 0xc) = 1;
              }
              else {
                if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
                  if ((int *)*piVar1 == piVar2) {
                    iVar7 = piVar2[1];
                    *piVar1 = iVar7;
                    if (iVar7 != 0) {
                      *(int **)(iVar7 + 8) = piVar1;
                      piVar9 = (int *)piVar1[2];
                    }
                    piVar2[2] = (int)piVar9;
                    piVar10 = (int *)*piVar9;
                    if (piVar1 == piVar10) {
                      *piVar9 = (int)piVar2;
                    }
                    if (piVar1 != piVar10) {
                      piVar9[1] = (int)piVar2;
                    }
                    piVar2[1] = (int)piVar1;
                    piVar1[2] = (int)piVar2;
                    piVar9 = (int *)piVar2[2];
                    piVar1 = piVar2;
                  }
                  *(undefined1 *)(piVar1 + 3) = 1;
                  piVar10 = (int *)piVar9[1];
                  *(undefined1 *)(piVar9 + 3) = 0;
                  iVar7 = *piVar10;
                  piVar9[1] = iVar7;
                  if (iVar7 != 0) {
                    *(int **)(iVar7 + 8) = piVar9;
                  }
                  puVar4 = (undefined4 *)piVar9[2];
                  piVar10[2] = (int)puVar4;
                  piVar1 = (int *)*puVar4;
                  if (piVar1 == piVar9) {
                    *puVar4 = piVar10;
                  }
                  if (piVar1 != piVar9) {
                    puVar4[1] = piVar10;
                  }
                  *piVar10 = (int)piVar9;
                  piVar9[2] = (int)piVar10;
                  break;
                }
                *(undefined1 *)(piVar1 + 3) = 1;
                *(bool *)(piVar9 + 3) = piVar10 == piVar9;
                *(undefined1 *)(piVar3 + 3) = 1;
              }
              piVar2 = piVar9;
            } while (piVar10 != piVar9);
          }
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c3abed6:
          iVar7 = piVar8[1];
          if (iVar7 != 0) {
            iVar7 = 1;
          }
          return iVar7;
        }
        piVar8 = (int *)piVar10[1];
        piVar1 = piVar10 + 1;
        if (piVar8 == (int *)0x0) {
          piVar1 = piVar10 + 1;
          goto LAB_0c3abe46;
        }
      }
      iVar7 = piVar8[4];
      piVar10 = piVar8;
      goto joined_r0x0c3abe2a;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b170,0x379);
  }
  return 0;
}


