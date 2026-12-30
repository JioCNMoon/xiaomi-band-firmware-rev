// FUN_0c7a3bec @ 0xc7a3bec  (thumb)

undefined4 FUN_0c7a3bec(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  bool bVar11;
  
  piVar10 = *(int **)(param_1 + 0x50);
  piVar6 = piVar10;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    while (param_2 < piVar6[4]) {
      piVar6 = (int *)*piVar6;
      if (piVar6 == (int *)0x0) {
        return 0;
      }
    }
    if (param_2 <= piVar6[4]) break;
    piVar6 = (int *)piVar6[1];
  }
  iVar7 = piVar10[4];
  piVar6 = (int *)(param_1 + 0x50);
joined_r0x0c7a3c20:
  if (param_2 < iVar7) {
    piVar8 = (int *)*piVar10;
    piVar6 = piVar10;
    if (piVar8 == (int *)0x0) goto LAB_0c7a3c3c;
  }
  else {
    if (param_2 <= iVar7) {
      if (*piVar6 != 0) {
        piVar8 = (int *)(*piVar6 + 0x10);
        goto LAB_0c7a3cce;
      }
LAB_0c7a3c3c:
      piVar1 = (int *)FUN_0c689664(0x18);
      piVar8 = piVar1 + 4;
      if (piVar8 != (int *)0x0) {
        piVar1[4] = param_2;
        piVar1[5] = 0;
      }
      piVar1[2] = (int)piVar10;
      *piVar1 = 0;
      piVar1[1] = 0;
      *piVar6 = (int)piVar1;
      iVar7 = **(int **)(param_1 + 0x4c);
      if (iVar7 != 0) {
        *(int *)(param_1 + 0x4c) = iVar7;
        piVar1 = (int *)*piVar6;
      }
      piVar10 = *(int **)(param_1 + 0x50);
      bVar11 = piVar1 == piVar10;
      if (bVar11) {
        iVar7 = 1;
      }
      uVar5 = (undefined1)iVar7;
      if (!bVar11) {
        uVar5 = 0;
      }
      *(undefined1 *)(piVar1 + 3) = uVar5;
      if (!bVar11) {
        do {
          piVar6 = (int *)piVar1[2];
          if ((char)piVar6[3] != '\0') break;
          piVar9 = (int *)piVar6[2];
          piVar2 = (int *)*piVar9;
          if (piVar6 == piVar2) {
            iVar7 = piVar9[1];
            if ((iVar7 == 0) || (*(char *)(iVar7 + 0xc) != '\0')) {
              if (piVar1 != (int *)*piVar6) {
                piVar10 = (int *)piVar6[1];
                iVar7 = *piVar10;
                piVar6[1] = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar6;
                  piVar9 = (int *)piVar6[2];
                }
                piVar10[2] = (int)piVar9;
                piVar1 = (int *)*piVar9;
                if (piVar6 == piVar1) {
                  *piVar9 = (int)piVar10;
                }
                if (piVar6 != piVar1) {
                  piVar9[1] = (int)piVar10;
                }
                *piVar10 = (int)piVar6;
                piVar6[2] = (int)piVar10;
                piVar9 = (int *)piVar10[2];
                piVar6 = piVar10;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              iVar4 = *piVar9;
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar7 = *(int *)(iVar4 + 4);
              *piVar9 = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
              }
              piVar6 = (int *)piVar9[2];
              *(int **)(iVar4 + 8) = piVar6;
              piVar10 = (int *)*piVar6;
              if (piVar10 == piVar9) {
                *piVar6 = iVar4;
              }
              if (piVar10 != piVar9) {
                piVar6[1] = iVar4;
              }
              *(int **)(iVar4 + 4) = piVar9;
              piVar9[2] = iVar4;
              break;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar10 == piVar9;
            *(undefined1 *)(iVar7 + 0xc) = 1;
          }
          else {
            if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
              piVar10 = (int *)*piVar6;
              if (piVar1 == piVar10) {
                iVar7 = piVar10[1];
                *piVar6 = iVar7;
                if (iVar7 != 0) {
                  *(int **)(iVar7 + 8) = piVar6;
                  piVar9 = (int *)piVar6[2];
                }
                piVar10[2] = (int)piVar9;
                piVar1 = (int *)*piVar9;
                if (piVar6 == piVar1) {
                  *piVar9 = (int)piVar10;
                }
                if (piVar6 != piVar1) {
                  piVar9[1] = (int)piVar10;
                }
                piVar10[1] = (int)piVar6;
                piVar6[2] = (int)piVar10;
                piVar9 = (int *)piVar10[2];
                piVar6 = piVar10;
              }
              *(undefined1 *)(piVar6 + 3) = 1;
              piVar10 = (int *)piVar9[1];
              *(undefined1 *)(piVar9 + 3) = 0;
              iVar7 = *piVar10;
              piVar9[1] = iVar7;
              if (iVar7 != 0) {
                *(int **)(iVar7 + 8) = piVar9;
              }
              puVar3 = (undefined4 *)piVar9[2];
              piVar10[2] = (int)puVar3;
              piVar6 = (int *)*puVar3;
              if (piVar6 == piVar9) {
                *puVar3 = piVar10;
              }
              if (piVar6 != piVar9) {
                puVar3[1] = piVar10;
              }
              *piVar10 = (int)piVar9;
              piVar9[2] = (int)piVar10;
              break;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar10 == piVar9;
            *(undefined1 *)(piVar2 + 3) = 1;
          }
          piVar1 = piVar9;
        } while (piVar10 != piVar9);
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c7a3cce:
      if (piVar8[1] == 0) {
        return 0;
      }
      return *(undefined4 *)(*(int *)(piVar8[1] + 4) + 8);
    }
    piVar8 = (int *)piVar10[1];
    piVar6 = piVar10 + 1;
    if (piVar8 == (int *)0x0) {
      piVar6 = piVar10 + 1;
      goto LAB_0c7a3c3c;
    }
  }
  iVar7 = piVar8[4];
  piVar10 = piVar8;
  goto joined_r0x0c7a3c20;
}


