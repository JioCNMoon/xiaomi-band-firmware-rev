// FUN_0c361cdc @ 0xc361cdc  (thumb)

int FUN_0c361cdc(int *param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  byte *pbVar14;
  bool bVar15;
  
  piVar12 = (int *)param_1[0xd];
  if (param_1 + 0xe != piVar12) {
    iVar13 = 0;
    do {
      uVar1 = func_0x0c4c85b0(param_3);
      pbVar14 = (byte *)piVar12[4];
      if ((int)((uint)*pbVar14 << 0x1f) < 0) {
        uVar7 = *(uint *)(pbVar14 + 4);
      }
      else {
        uVar7 = (uint)(*pbVar14 >> 1);
      }
      if ((uVar1 == uVar7) &&
         (iVar10 = FUN_0c15da8c(pbVar14,0,0xffffffff,param_3,uVar1), iVar10 == 0)) {
        iVar13 = piVar12[4];
      }
      piVar8 = (int *)piVar12[1];
      if ((int *)piVar12[1] == (int *)0x0) {
        do {
          piVar8 = (int *)piVar12[2];
          bVar15 = piVar12 == (int *)*piVar8;
          piVar12 = piVar8;
          if (bVar15) break;
          piVar12 = (int *)piVar8[2];
        } while (piVar8 != (int *)*piVar12);
      }
      else {
        do {
          piVar12 = piVar8;
          piVar8 = (int *)*piVar12;
        } while (piVar8 != (int *)0x0);
      }
    } while (param_1 + 0xe != piVar12);
    if (iVar13 != 0) goto LAB_0c361d34;
  }
  iVar13 = (**(code **)(*param_1 + 0x54))(param_1,param_3);
  if (iVar13 == 0) {
    return 0;
  }
LAB_0c361d34:
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(iVar13 + 0xc);
  }
  piVar12 = (int *)(iVar13 + 0xa0);
  piVar8 = (int *)*piVar12;
  piVar4 = piVar12;
  if (piVar8 != (int *)0x0) {
    bVar15 = param_2 <= (uint)piVar8[4];
    if (!bVar15 || piVar8[4] == param_2) goto LAB_0c361d5c;
    while (piVar9 = (int *)*piVar8, piVar12 = piVar8, piVar4 = piVar8, piVar9 != (int *)0x0) {
      while (bVar15 = param_2 <= (uint)piVar9[4], piVar8 = piVar9, (uint)piVar9[4] <= param_2) {
LAB_0c361d5c:
        piVar12 = piVar8;
        if (bVar15) {
          if (*piVar4 == 0) goto LAB_0c361d68;
          piVar8 = (int *)(*piVar4 + 0x10);
          goto LAB_0c361e50;
        }
        piVar9 = (int *)piVar8[1];
        piVar4 = piVar8 + 1;
        if (piVar9 == (int *)0x0) {
          piVar4 = piVar8 + 1;
          goto LAB_0c361d68;
        }
      }
    }
  }
LAB_0c361d68:
  piVar9 = (int *)FUN_0c689664(0x18);
  piVar8 = piVar9 + 4;
  if (piVar8 != (int *)0x0) {
    piVar9[4] = param_2;
    piVar9[5] = 0;
  }
  *piVar9 = 0;
  piVar9[1] = 0;
  piVar9[2] = (int)piVar12;
  *piVar4 = (int)piVar9;
  iVar10 = **(int **)(iVar13 + 0x9c);
  if (iVar10 != 0) {
    *(int *)(iVar13 + 0x9c) = iVar10;
    piVar9 = (int *)*piVar4;
  }
  piVar12 = *(int **)(iVar13 + 0xa0);
  bVar15 = piVar12 == piVar9;
  if (bVar15) {
    iVar10 = 1;
  }
  uVar6 = (undefined1)iVar10;
  if (!bVar15) {
    uVar6 = 0;
  }
  *(undefined1 *)(piVar9 + 3) = uVar6;
  if (!bVar15) {
    do {
      piVar4 = (int *)piVar9[2];
      if ((char)piVar4[3] != '\0') break;
      piVar11 = (int *)piVar4[2];
      piVar2 = (int *)*piVar11;
      if (piVar4 == piVar2) {
        iVar10 = piVar11[1];
        if ((iVar10 == 0) || (*(char *)(iVar10 + 0xc) != '\0')) {
          if ((int *)*piVar4 != piVar9) {
            piVar12 = (int *)piVar4[1];
            iVar10 = *piVar12;
            piVar4[1] = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar12[2] = (int)piVar11;
            piVar9 = (int *)*piVar11;
            if (piVar4 == piVar9) {
              *piVar11 = (int)piVar12;
            }
            if (piVar4 != piVar9) {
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
        *(undefined1 *)(piVar4 + 3) = 1;
        *(bool *)(piVar11 + 3) = piVar12 == piVar11;
        *(undefined1 *)(iVar10 + 0xc) = 1;
      }
      else {
        if ((piVar2 == (int *)0x0) || ((char)piVar2[3] != '\0')) {
          if ((int *)*piVar4 == piVar9) {
            iVar10 = piVar9[1];
            *piVar4 = iVar10;
            if (iVar10 != 0) {
              *(int **)(iVar10 + 8) = piVar4;
              piVar11 = (int *)piVar4[2];
            }
            piVar9[2] = (int)piVar11;
            piVar12 = (int *)*piVar11;
            if (piVar4 == piVar12) {
              *piVar11 = (int)piVar9;
            }
            if (piVar4 != piVar12) {
              piVar11[1] = (int)piVar9;
            }
            piVar9[1] = (int)piVar4;
            piVar4[2] = (int)piVar9;
            piVar11 = (int *)piVar9[2];
            piVar4 = piVar9;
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
      }
      piVar9 = piVar11;
    } while (piVar12 != piVar11);
  }
  *(int *)(iVar13 + 0xa4) = *(int *)(iVar13 + 0xa4) + 1;
LAB_0c361e50:
  iVar10 = piVar8[1] + 1;
  iVar13 = iVar10;
  if (iVar10 != 0) {
    iVar13 = 1;
  }
  piVar8[1] = iVar10;
  return iVar13;
}


