// FUN_0c5a9a04 @ 0xc5a9a04  (thumb)

void FUN_0c5a9a04(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  uint *puVar14;
  int *piVar15;
  bool bVar16;
  
  *param_2 = 0;
  param_2[1] = param_2[1] & 0xe0000000;
  puVar14 = *(uint **)(param_1 + 0x5c);
  puVar1 = *(uint **)(param_1 + 0x58);
  while( true ) {
    if (puVar14 == puVar1) {
      return;
    }
    uVar9 = *puVar1;
    if (0x3c < uVar9) break;
    param_2[uVar9 >> 5] = param_2[uVar9 >> 5] | 1 << (uVar9 & 0x1f);
    puVar1 = puVar1 + 1;
  }
  iVar2 = FUN_0ca47fd4();
  if (*(char *)(iVar2 + 0x5f4) != '\0') {
    return;
  }
  *(undefined1 *)(iVar2 + 0x404) = 0;
  piVar15 = (int *)(iVar2 + 0x68);
  piVar10 = (int *)*piVar15;
  piVar6 = piVar15;
  if (piVar10 != (int *)0x0) {
    do {
      if ((uint)piVar10[4] < 0x2cdbc2cc) {
        piVar11 = (int *)piVar10[1];
      }
      else {
        piVar11 = (int *)*piVar10;
        piVar6 = piVar10;
      }
      piVar10 = piVar11;
    } while (piVar11 != (int *)0x0);
    if ((piVar15 != piVar6) && ((uint)piVar6[4] < 0x2cdbc2cd)) {
      return;
    }
  }
  puVar3 = (undefined4 *)FUN_0c9c1e5c(0xd4);
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c5acb4c(puVar3,iVar2);
    *puVar3 = 0x2cdbe868;
    func_0x0c596e18(puVar3 + 8,0,0x50,0x2cdbe868,puVar14);
    func_0x0c596e18(puVar3 + 0x1c,0,0x50);
    puVar3[0x30] = 0;
    puVar3[0x31] = 0;
    puVar3[0x32] = 0;
    *(undefined2 *)(puVar3 + 0x33) = 0;
    puVar3[0x34] = 0;
  }
  piVar10 = *(int **)(iVar2 + 0x68);
  piVar6 = piVar15;
  if (piVar10 != (int *)0x0) {
    uVar9 = piVar10[4];
    piVar15 = piVar10;
    do {
      if (uVar9 < 0x2cdbc2cd) {
        if (0x2cdbc2cb < uVar9) {
          if (*piVar6 != 0) {
            piVar10 = (int *)(*piVar6 + 0x10);
            goto LAB_0c5a9bbc;
          }
          break;
        }
        piVar10 = (int *)piVar15[1];
        piVar6 = piVar15 + 1;
        if (piVar10 == (int *)0x0) {
          piVar6 = piVar15 + 1;
          break;
        }
      }
      else {
        piVar10 = (int *)*piVar15;
        piVar6 = piVar15;
        if (piVar10 == (int *)0x0) break;
      }
      uVar9 = piVar10[4];
      piVar15 = piVar10;
    } while( true );
  }
  piVar11 = (int *)FUN_0c9c1e5c(0x18);
  piVar10 = piVar11 + 4;
  if (piVar10 != (int *)0x0) {
    piVar11[4] = 0x2cdbc2cc;
    piVar11[5] = 0;
  }
  piVar11[2] = (int)piVar15;
  *piVar11 = 0;
  piVar11[1] = 0;
  *piVar6 = (int)piVar11;
  iVar12 = **(int **)(iVar2 + 100);
  if (iVar12 != 0) {
    *(int *)(iVar2 + 100) = iVar12;
    piVar11 = (int *)*piVar6;
  }
  piVar15 = *(int **)(iVar2 + 0x68);
  bVar16 = piVar15 == piVar11;
  if (bVar16) {
    iVar12 = 1;
  }
  uVar8 = (undefined1)iVar12;
  if (!bVar16) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar11 + 3) = uVar8;
  if (!bVar16) {
    do {
      piVar6 = (int *)piVar11[2];
      if ((char)piVar6[3] != '\0') break;
      piVar13 = (int *)piVar6[2];
      piVar4 = (int *)*piVar13;
      if (piVar6 == piVar4) {
        piVar4 = (int *)piVar13[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if (piVar11 != (int *)*piVar6) {
            piVar15 = (int *)piVar6[1];
            iVar12 = *piVar15;
            piVar6[1] = iVar12;
            if (iVar12 != 0) {
              *(int **)(iVar12 + 8) = piVar6;
              piVar13 = (int *)piVar6[2];
            }
            piVar15[2] = (int)piVar13;
            piVar11 = (int *)*piVar13;
            if (piVar6 == piVar11) {
              *piVar13 = (int)piVar15;
            }
            if (piVar6 != piVar11) {
              piVar13[1] = (int)piVar15;
            }
            *piVar15 = (int)piVar6;
            piVar6[2] = (int)piVar15;
            piVar13 = (int *)piVar15[2];
            piVar6 = piVar15;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar7 = *piVar13;
          *(undefined1 *)(piVar13 + 3) = 0;
          iVar12 = *(int *)(iVar7 + 4);
          *piVar13 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar13;
          }
          piVar6 = (int *)piVar13[2];
          *(int **)(iVar7 + 8) = piVar6;
          piVar15 = (int *)*piVar6;
          if (piVar15 == piVar13) {
            *piVar6 = iVar7;
          }
          if (piVar15 != piVar13) {
            piVar6[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar13;
          piVar13[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar15 = (int *)*piVar6;
        if (piVar11 == piVar15) {
          iVar12 = piVar15[1];
          *piVar6 = iVar12;
          if (iVar12 != 0) {
            *(int **)(iVar12 + 8) = piVar6;
            piVar13 = (int *)piVar6[2];
          }
          piVar15[2] = (int)piVar13;
          piVar11 = (int *)*piVar13;
          if (piVar6 == piVar11) {
            *piVar13 = (int)piVar15;
          }
          if (piVar6 != piVar11) {
            piVar13[1] = (int)piVar15;
          }
          piVar15[1] = (int)piVar6;
          piVar6[2] = (int)piVar15;
          piVar13 = (int *)piVar15[2];
          piVar6 = piVar15;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar15 = (int *)piVar13[1];
        *(undefined1 *)(piVar13 + 3) = 0;
        iVar12 = *piVar15;
        piVar13[1] = iVar12;
        if (iVar12 != 0) {
          *(int **)(iVar12 + 8) = piVar13;
        }
        puVar5 = (undefined4 *)piVar13[2];
        piVar15[2] = (int)puVar5;
        piVar6 = (int *)*puVar5;
        if (piVar6 == piVar13) {
          *puVar5 = piVar15;
        }
        if (piVar6 != piVar13) {
          puVar5[1] = piVar15;
        }
        *piVar15 = (int)piVar13;
        piVar13[2] = (int)piVar15;
        break;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar13 + 3) = piVar15 == piVar13;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar11 = piVar13;
    } while (piVar15 != piVar13);
  }
  *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) + 1;
LAB_0c5a9bbc:
  piVar10[1] = (int)puVar3;
  *(undefined1 *)(iVar2 + 0x5f4) = 1;
  return;
}


