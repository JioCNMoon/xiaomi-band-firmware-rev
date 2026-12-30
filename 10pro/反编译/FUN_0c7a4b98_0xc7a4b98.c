// FUN_0c7a4b98 @ 0xc7a4b98  (thumb)

undefined4 FUN_0c7a4b98(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  char cStack_25;
  undefined4 auStack_24 [2];
  
  if (param_2 < 1) {
    return 0;
  }
  piVar11 = *(int **)(param_1 + 0x50);
  for (piVar7 = piVar11; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
    while (param_2 < piVar7[4]) {
      piVar7 = (int *)*piVar7;
      if (piVar7 == (int *)0x0) goto LAB_0c7a4bba;
    }
    if (param_2 <= piVar7[4]) {
      iVar8 = piVar11[4];
      piVar7 = (int *)(param_1 + 0x50);
      goto joined_r0x0c7a4be2;
    }
  }
LAB_0c7a4bba:
  FUN_0c7a3490(3,0x2cc89108,0x2cc890fc,0xf9);
  return 0;
joined_r0x0c7a4be2:
  if (param_2 < iVar8) {
    piVar9 = (int *)*piVar11;
    piVar7 = piVar11;
    if (piVar9 == (int *)0x0) goto LAB_0c7a4c02;
  }
  else {
    if (param_2 <= iVar8) {
      if (*piVar7 != 0) {
        piVar9 = (int *)(*piVar7 + 0x10);
        goto LAB_0c7a4cde;
      }
LAB_0c7a4c02:
      piVar1 = (int *)FUN_0c689664(0x18);
      piVar9 = piVar1 + 4;
      if (piVar9 != (int *)0x0) {
        piVar1[4] = param_2;
        piVar1[5] = 0;
      }
      piVar1[2] = (int)piVar11;
      *piVar1 = 0;
      piVar1[1] = 0;
      *piVar7 = (int)piVar1;
      iVar8 = **(int **)(param_1 + 0x4c);
      if (iVar8 != 0) {
        *(int *)(param_1 + 0x4c) = iVar8;
        piVar1 = (int *)*piVar7;
      }
      piVar11 = *(int **)(param_1 + 0x50);
      bVar12 = piVar1 == piVar11;
      if (bVar12) {
        iVar8 = 1;
      }
      uVar6 = (undefined1)iVar8;
      if (!bVar12) {
        uVar6 = 0;
      }
      *(undefined1 *)(piVar1 + 3) = uVar6;
      if (!bVar12) {
        do {
          piVar7 = (int *)piVar1[2];
          if ((char)piVar7[3] != '\0') break;
          piVar10 = (int *)piVar7[2];
          piVar3 = (int *)*piVar10;
          if (piVar7 == piVar3) {
            piVar3 = (int *)piVar10[1];
            if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
              if ((int *)*piVar7 != piVar1) {
                piVar11 = (int *)piVar7[1];
                iVar8 = *piVar11;
                piVar7[1] = iVar8;
                if (iVar8 != 0) {
                  *(int **)(iVar8 + 8) = piVar7;
                  piVar10 = (int *)piVar7[2];
                }
                piVar11[2] = (int)piVar10;
                piVar1 = (int *)*piVar10;
                if (piVar7 == piVar1) {
                  *piVar10 = (int)piVar11;
                }
                if (piVar7 != piVar1) {
                  piVar10[1] = (int)piVar11;
                }
                *piVar11 = (int)piVar7;
                piVar7[2] = (int)piVar11;
                piVar10 = (int *)piVar11[2];
                piVar7 = piVar11;
              }
              *(undefined1 *)(piVar7 + 3) = 1;
              iVar5 = *piVar10;
              *(undefined1 *)(piVar10 + 3) = 0;
              iVar8 = *(int *)(iVar5 + 4);
              *piVar10 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar10;
              }
              piVar7 = (int *)piVar10[2];
              *(int **)(iVar5 + 8) = piVar7;
              piVar11 = (int *)*piVar7;
              if (piVar11 == piVar10) {
                *piVar7 = iVar5;
              }
              if (piVar11 != piVar10) {
                piVar7[1] = iVar5;
              }
              *(int **)(iVar5 + 4) = piVar10;
              piVar10[2] = iVar5;
              break;
            }
          }
          else if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar11 = (int *)*piVar7;
            if (piVar1 == piVar11) {
              iVar8 = piVar11[1];
              *piVar7 = iVar8;
              if (iVar8 != 0) {
                *(int **)(iVar8 + 8) = piVar7;
                piVar10 = (int *)piVar7[2];
              }
              piVar11[2] = (int)piVar10;
              piVar1 = (int *)*piVar10;
              if (piVar7 == piVar1) {
                *piVar10 = (int)piVar11;
              }
              if (piVar7 != piVar1) {
                piVar10[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar7;
              piVar7[2] = (int)piVar11;
              piVar10 = (int *)piVar11[2];
              piVar7 = piVar11;
            }
            *(undefined1 *)(piVar7 + 3) = 1;
            piVar11 = (int *)piVar10[1];
            *(undefined1 *)(piVar10 + 3) = 0;
            iVar8 = *piVar11;
            piVar10[1] = iVar8;
            if (iVar8 != 0) {
              *(int **)(iVar8 + 8) = piVar10;
            }
            puVar4 = (undefined4 *)piVar10[2];
            piVar11[2] = (int)puVar4;
            piVar7 = (int *)*puVar4;
            if (piVar7 == piVar10) {
              *puVar4 = piVar11;
            }
            if (piVar7 != piVar10) {
              puVar4[1] = piVar11;
            }
            *piVar11 = (int)piVar10;
            piVar10[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar7 + 3) = 1;
          *(bool *)(piVar10 + 3) = piVar11 == piVar10;
          *(undefined1 *)(piVar3 + 3) = 1;
          piVar1 = piVar10;
        } while (piVar11 != piVar10);
      }
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_0c7a4cde:
      iVar8 = piVar9[1];
      if (iVar8 != 0) {
        auStack_24[0] = 0;
        cStack_25 = '\0';
        uVar2 = FUN_0c7a08b0(**(undefined4 **)(iVar8 + 4),&cStack_25,0,auStack_24);
        if (cStack_25 != '\0') {
          FUN_0c7a3490(3,0x2cc89130,0x2cc890fc,0x101);
          return 0;
        }
        uVar2 = FUN_0c7a4b38(param_1 + 0x48,iVar8,param_3,uVar2,0);
        return uVar2;
      }
      goto LAB_0c7a4bba;
    }
    piVar9 = (int *)piVar11[1];
    piVar7 = piVar11 + 1;
    if (piVar9 == (int *)0x0) {
      piVar7 = piVar11 + 1;
      goto LAB_0c7a4c02;
    }
  }
  iVar8 = piVar9[4];
  piVar11 = piVar9;
  goto joined_r0x0c7a4be2;
}


