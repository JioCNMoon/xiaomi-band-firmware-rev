// FUN_0c3ac6b4 @ 0xc3ac6b4  (thumb)

undefined4 FUN_0c3ac6b4(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  bool bVar12;
  char cStack_29;
  undefined4 uStack_28;
  undefined4 auStack_24 [2];
  
  uStack_28 = *param_3;
  if (param_2 < 1) {
    return 0xffffffff;
  }
  piVar10 = *(int **)(param_1 + 0x50);
  for (piVar6 = piVar10; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    while (piVar6[4] <= param_2) {
      if (param_2 <= piVar6[4]) {
        iVar7 = piVar10[4];
        piVar6 = (int *)(param_1 + 0x50);
        goto joined_r0x0c3ac702;
      }
      piVar6 = (int *)piVar6[1];
      if (piVar6 == (int *)0x0) goto LAB_0c3ac6d8;
    }
  }
LAB_0c3ac6d8:
  FUN_0c3a9ae0(3,0x2cc0ba10,0x2cc0cb4c,0x73);
  return 0xffffffff;
joined_r0x0c3ac702:
  if (param_2 < iVar7) {
    piVar8 = (int *)*piVar10;
    piVar6 = piVar10;
    if (piVar8 == (int *)0x0) goto LAB_0c3ac722;
  }
  else {
    if (param_2 <= iVar7) {
      if (*piVar6 != 0) {
        piVar8 = (int *)(*piVar6 + 0x10);
        goto LAB_0c3ac7be;
      }
LAB_0c3ac722:
      piVar1 = (int *)FUN_0c9c1e5c(0x18);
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
      bVar12 = piVar1 == piVar10;
      if (bVar12) {
        iVar7 = 1;
      }
      uVar5 = (undefined1)iVar7;
      if (!bVar12) {
        uVar5 = 0;
      }
      *(undefined1 *)(piVar1 + 3) = uVar5;
      if (!bVar12) {
        do {
          piVar6 = (int *)piVar1[2];
          if ((char)piVar6[3] != '\0') break;
          piVar9 = (int *)piVar6[2];
          piVar3 = (int *)*piVar9;
          if (piVar6 == piVar3) {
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
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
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
              puVar11 = (undefined4 *)piVar9[2];
              piVar10[2] = (int)puVar11;
              piVar6 = (int *)*puVar11;
              if (piVar6 == piVar9) {
                *puVar11 = piVar10;
              }
              if (piVar6 != piVar9) {
                puVar11[1] = piVar10;
              }
              *piVar10 = (int)piVar9;
              piVar9[2] = (int)piVar10;
              break;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            *(bool *)(piVar9 + 3) = piVar10 == piVar9;
            *(undefined1 *)(piVar3 + 3) = 1;
          }
          piVar1 = piVar9;
        } while (piVar10 != piVar9);
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c3ac7be:
      puVar11 = (undefined4 *)piVar8[1];
      if (puVar11 != (undefined4 *)0x0) {
        iVar7 = puVar11[2];
        cStack_29 = '\0';
        auStack_24[0] = 0;
        uVar2 = FUN_0c39faec(*(undefined4 *)(iVar7 + 8),&cStack_29,0,auStack_24);
        if (cStack_29 != '\0') {
          FUN_0c3a9ae0(3,0x2cc0cb5c,0x2cc0cb4c,0x7b);
          return 0xffffffff;
        }
        uVar2 = FUN_0c3ac2b0(param_1,*(undefined4 *)(iVar7 + 8),*puVar11,puVar11[1],&uStack_28,uVar2
                             ,0);
        return uVar2;
      }
      goto LAB_0c3ac6d8;
    }
    piVar8 = (int *)piVar10[1];
    piVar6 = piVar10 + 1;
    if (piVar8 == (int *)0x0) {
      piVar6 = piVar10 + 1;
      goto LAB_0c3ac722;
    }
  }
  iVar7 = piVar8[4];
  piVar10 = piVar8;
  goto joined_r0x0c3ac702;
}


