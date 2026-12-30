// FUN_0c7afee8 @ 0xc7afee8  (thumb)

int FUN_0c7afee8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  puVar1 = (undefined4 *)FUN_0c689664(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = param_5;
    puVar1[7] = param_6;
    puVar1[8] = param_7;
    puVar1[9] = param_8;
    iVar5 = param_1[1];
    puVar1[4] = param_3;
    puVar1[5] = param_4;
    *puVar1 = param_2;
    puVar1[2] = iVar5;
    *(undefined1 *)(puVar1 + 1) = 1;
  }
  iVar5 = FUN_0c7afc30(puVar1);
  if (iVar5 == 0) {
    FUN_0c7afb7c(puVar1);
    FUN_0c688864(puVar1,0x28);
    iVar5 = -1;
  }
  else {
    piVar11 = param_1 + 3;
    piVar10 = (int *)*piVar11;
    piVar6 = piVar11;
    if (piVar10 != (int *)0x0) {
      iVar5 = piVar10[4];
      piVar11 = piVar10;
      do {
        if (*param_1 < iVar5) {
          piVar10 = (int *)*piVar11;
          piVar6 = piVar11;
          if (piVar10 == (int *)0x0) break;
        }
        else {
          if (*param_1 <= iVar5) {
            if (*piVar6 != 0) {
              piVar10 = (int *)(*piVar6 + 0x10);
              goto LAB_0c7b0002;
            }
            break;
          }
          piVar10 = (int *)piVar11[1];
          piVar6 = piVar11 + 1;
          if (piVar10 == (int *)0x0) {
            piVar6 = piVar11 + 1;
            break;
          }
        }
        iVar5 = piVar10[4];
        piVar11 = piVar10;
      } while( true );
    }
    piVar2 = (int *)FUN_0c689664(0x18);
    piVar10 = piVar2 + 4;
    if (piVar10 != (int *)0x0) {
      piVar2[4] = *param_1;
      piVar2[5] = 0;
    }
    piVar2[2] = (int)piVar11;
    *piVar2 = 0;
    piVar2[1] = 0;
    *piVar6 = (int)piVar2;
    iVar5 = *(int *)param_1[2];
    if (iVar5 != 0) {
      param_1[2] = iVar5;
      piVar2 = (int *)*piVar6;
    }
    piVar11 = (int *)param_1[3];
    bVar12 = piVar11 == piVar2;
    if (bVar12) {
      iVar5 = 1;
    }
    uVar8 = (undefined1)iVar5;
    if (!bVar12) {
      uVar8 = 0;
    }
    *(undefined1 *)(piVar2 + 3) = uVar8;
    if (!bVar12) {
      do {
        piVar6 = (int *)piVar2[2];
        if ((char)piVar6[3] != '\0') break;
        piVar9 = (int *)piVar6[2];
        piVar3 = (int *)*piVar9;
        if (piVar6 == piVar3) {
          iVar5 = piVar9[1];
          if ((iVar5 == 0) || (*(char *)(iVar5 + 0xc) != '\0')) {
            if (piVar2 != (int *)*piVar6) {
              piVar11 = (int *)piVar6[1];
              iVar5 = *piVar11;
              piVar6[1] = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar11[2] = (int)piVar9;
              piVar2 = (int *)*piVar9;
              if (piVar6 == piVar2) {
                *piVar9 = (int)piVar11;
              }
              if (piVar6 != piVar2) {
                piVar9[1] = (int)piVar11;
              }
              *piVar11 = (int)piVar6;
              piVar6[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar6 = piVar11;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            iVar7 = *piVar9;
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar5 = *(int *)(iVar7 + 4);
            *piVar9 = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar9;
            }
            piVar6 = (int *)piVar9[2];
            *(int **)(iVar7 + 8) = piVar6;
            piVar11 = (int *)*piVar6;
            if (piVar11 == piVar9) {
              *piVar6 = iVar7;
            }
            if (piVar11 != piVar9) {
              piVar6[1] = iVar7;
            }
            *(int **)(iVar7 + 4) = piVar9;
            piVar9[2] = iVar7;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar11 == piVar9;
          *(undefined1 *)(iVar5 + 0xc) = 1;
        }
        else {
          if ((piVar3 == (int *)0x0) || ((char)piVar3[3] != '\0')) {
            piVar11 = (int *)*piVar6;
            if (piVar2 == piVar11) {
              iVar5 = piVar11[1];
              *piVar6 = iVar5;
              if (iVar5 != 0) {
                *(int **)(iVar5 + 8) = piVar6;
                piVar9 = (int *)piVar6[2];
              }
              piVar11[2] = (int)piVar9;
              piVar2 = (int *)*piVar9;
              if (piVar6 == piVar2) {
                *piVar9 = (int)piVar11;
              }
              if (piVar6 != piVar2) {
                piVar9[1] = (int)piVar11;
              }
              piVar11[1] = (int)piVar6;
              piVar6[2] = (int)piVar11;
              piVar9 = (int *)piVar11[2];
              piVar6 = piVar11;
            }
            *(undefined1 *)(piVar6 + 3) = 1;
            piVar11 = (int *)piVar9[1];
            *(undefined1 *)(piVar9 + 3) = 0;
            iVar5 = *piVar11;
            piVar9[1] = iVar5;
            if (iVar5 != 0) {
              *(int **)(iVar5 + 8) = piVar9;
            }
            puVar4 = (undefined4 *)piVar9[2];
            piVar11[2] = (int)puVar4;
            piVar6 = (int *)*puVar4;
            if (piVar6 == piVar9) {
              *puVar4 = piVar11;
            }
            if (piVar6 != piVar9) {
              puVar4[1] = piVar11;
            }
            *piVar11 = (int)piVar9;
            piVar9[2] = (int)piVar11;
            break;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          *(bool *)(piVar9 + 3) = piVar11 == piVar9;
          *(undefined1 *)(piVar3 + 3) = 1;
        }
        piVar2 = piVar9;
      } while (piVar11 != piVar9);
    }
    param_1[4] = param_1[4] + 1;
LAB_0c7b0002:
    piVar10[1] = (int)puVar1;
    iVar5 = *param_1;
    *param_1 = iVar5 + 1;
  }
  return iVar5;
}


