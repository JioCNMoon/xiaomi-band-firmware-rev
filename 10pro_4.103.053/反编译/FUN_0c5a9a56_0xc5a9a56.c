// FUN_0c5a9a56 @ 0xc5a9a56  (thumb)

void FUN_0c5a9a56(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  *(undefined1 *)(param_1 + 0x404) = param_4;
  piVar12 = (int *)(param_1 + 0x68);
  piVar7 = (int *)*piVar12;
  piVar4 = piVar12;
  if (piVar7 != (int *)0x0) {
    do {
      if ((uint)piVar7[4] < 0x2cdbc2cc) {
        piVar8 = (int *)piVar7[1];
      }
      else {
        piVar8 = (int *)*piVar7;
        piVar4 = piVar7;
      }
      piVar7 = piVar8;
    } while (piVar8 != (int *)0x0);
    if ((piVar12 != piVar4) && ((uint)piVar4[4] < 0x2cdbc2cd)) {
      return;
    }
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0xd4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar1,param_1);
    *puVar1 = 0x2cdbe868;
    func_0x0c596e18(puVar1 + 8,0,0x50);
    func_0x0c596e18(puVar1 + 0x1c,0,0x50);
    puVar1[0x30] = 0;
    puVar1[0x31] = 0;
    puVar1[0x32] = 0;
    *(undefined2 *)(puVar1 + 0x33) = 0;
    puVar1[0x34] = 0;
  }
  piVar7 = *(int **)(param_1 + 0x68);
  piVar4 = piVar12;
  if (piVar7 != (int *)0x0) {
    uVar9 = piVar7[4];
    piVar12 = piVar7;
    do {
      if (uVar9 < 0x2cdbc2cd) {
        if (0x2cdbc2cb < uVar9) {
          if (*piVar4 != 0) {
            piVar7 = (int *)(*piVar4 + 0x10);
            goto LAB_0c5a9bbc;
          }
          break;
        }
        piVar7 = (int *)piVar12[1];
        piVar4 = piVar12 + 1;
        if (piVar7 == (int *)0x0) {
          piVar4 = piVar12 + 1;
          break;
        }
      }
      else {
        piVar7 = (int *)*piVar12;
        piVar4 = piVar12;
        if (piVar7 == (int *)0x0) break;
      }
      uVar9 = piVar7[4];
      piVar12 = piVar7;
    } while( true );
  }
  piVar8 = (int *)FUN_0c9c1e5c(0x18);
  piVar7 = piVar8 + 4;
  if (piVar7 != (int *)0x0) {
    piVar8[4] = 0x2cdbc2cc;
    piVar8[5] = 0;
  }
  piVar8[2] = (int)piVar12;
  *piVar8 = 0;
  piVar8[1] = 0;
  *piVar4 = (int)piVar8;
  iVar10 = **(int **)(param_1 + 100);
  if (iVar10 != 0) {
    *(int *)(param_1 + 100) = iVar10;
    piVar8 = (int *)*piVar4;
  }
  piVar12 = *(int **)(param_1 + 0x68);
  bVar13 = piVar12 == piVar8;
  if (bVar13) {
    iVar10 = 1;
  }
  uVar6 = (undefined1)iVar10;
  if (!bVar13) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar8 + 3) = uVar6;
  if (!bVar13) {
    do {
      piVar4 = (int *)piVar8[2];
      if ((char)piVar4[3] != '\0') break;
      piVar11 = (int *)piVar4[2];
      piVar2 = (int *)*piVar11;
      if (piVar4 == piVar2) {
        piVar2 = (int *)piVar11[1];
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if (piVar8 != (int *)*piVar4) {
            piVar12 = (int *)piVar4[1];
            iVar10 = *piVar12;
            piVar4[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar12[2] = (int)piVar11;
            piVar8 = (int *)*piVar11;
            if (piVar4 == piVar8) {
              *piVar11 = (int)piVar12;
            }
            if (piVar4 != piVar8) {
              piVar11[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar4;
            piVar4[2] = (int)piVar12;
            piVar11 = (int *)piVar12[2];
            piVar4 = piVar12;
          }
          *(undefined1 *)(piVar4 + 3) = 1;
          iVar5 = *piVar11;
          *(undefined1 *)(piVar11 + 3) = 0;
          iVar10 = *(int *)(iVar5 + 4);
          *piVar11 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar11;
          }
          piVar4 = (int *)piVar11[2];
          *(int **)(iVar5 + 8) = piVar4;
          piVar12 = (int *)*piVar4;
          if (piVar12 == piVar11) {
            *piVar4 = iVar5;
          }
          if (piVar12 != piVar11) {
            piVar4[1] = iVar5;
          }
          *(int **)(iVar5 + 4) = piVar11;
          piVar11[2] = iVar5;
          break;
        }
      }
      else if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
        piVar12 = (int *)*piVar4;
        if (piVar8 == piVar12) {
          iVar10 = piVar12[1];
          *piVar4 = iVar10;
          if (iVar10 != 0) {
            *(int **)(iVar10 + 8) = piVar4;
            piVar11 = (int *)piVar4[2];
          }
          piVar12[2] = (int)piVar11;
          piVar8 = (int *)*piVar11;
          if (piVar4 == piVar8) {
            *piVar11 = (int)piVar12;
          }
          if (piVar4 != piVar8) {
            piVar11[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar4;
          piVar4[2] = (int)piVar12;
          piVar11 = (int *)piVar12[2];
          piVar4 = piVar12;
        }
        *(undefined1 *)(piVar4 + 3) = 1;
        piVar12 = (int *)piVar11[1];
        *(undefined1 *)(piVar11 + 3) = 0;
        iVar10 = *piVar12;
        piVar11[1] = iVar10;
        if (iVar10 != 0) {
          *(int **)(iVar10 + 8) = piVar11;
        }
        puVar3 = (undefined4 *)piVar11[2];
        piVar12[2] = (int)puVar3;
        piVar4 = (int *)*puVar3;
        if (piVar4 == piVar11) {
          *puVar3 = piVar12;
        }
        if (piVar4 != piVar11) {
          puVar3[1] = piVar12;
        }
        *piVar12 = (int)piVar11;
        piVar11[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar4 + 3) = 1;
      *(bool *)(piVar11 + 3) = piVar12 == piVar11;
      *(undefined1 *)(piVar2 + 3) = 1;
      piVar8 = piVar11;
    } while (piVar12 != piVar11);
  }
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
LAB_0c5a9bbc:
  piVar7[1] = (int)puVar1;
  *(undefined1 *)(param_1 + 0x5f4) = 1;
  return;
}


