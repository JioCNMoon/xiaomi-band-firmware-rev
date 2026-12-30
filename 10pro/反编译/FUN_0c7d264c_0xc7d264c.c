// FUN_0c7d264c @ 0xc7d264c  (thumb)

int FUN_0c7d264c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  bool bVar12;
  
  iVar1 = FUN_0c130c48(param_3,0x2cc94c30,0xc);
  if (iVar1 == 0) {
    uVar2 = FUN_0c7cebdc(param_3);
  }
  else {
    uVar2 = FUN_0c7cec2c();
  }
  if (uVar2 == 0) {
    FUN_0c7ceee0(3,0x2cc94db4,0x2cc94da4,0x179,param_3);
    return -1;
  }
  if (param_1[2] == 0) {
LAB_0c7d26cc:
    iVar1 = FUN_0c7d2444(param_1,param_2,uVar2);
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar8 = param_1 + 1;
    piVar10 = (int *)*piVar8;
    piVar3 = piVar8;
    if (piVar10 == (int *)0x0) goto LAB_0c7d26e6;
  }
  else {
    piVar8 = param_1 + 1;
    piVar10 = (int *)*piVar8;
    piVar3 = piVar8;
    piVar5 = piVar10;
    if (piVar10 == (int *)0x0) goto LAB_0c7d26cc;
    do {
      if ((uint)piVar5[4] < uVar2) {
        piVar11 = (int *)piVar5[1];
      }
      else {
        piVar11 = (int *)*piVar5;
        piVar3 = piVar5;
      }
      piVar5 = piVar11;
    } while (piVar11 != (int *)0x0);
    if ((piVar8 == piVar3) || (uVar2 < (uint)piVar3[4])) goto LAB_0c7d26cc;
  }
  piVar8 = param_1 + 1;
  bVar12 = uVar2 <= (uint)piVar10[4];
  if (!bVar12 || piVar10[4] == uVar2) goto LAB_0c7d26bc;
  while (piVar8 = piVar10, piVar5 = (int *)*piVar8, piVar3 = piVar8, piVar5 != (int *)0x0) {
    while (bVar12 = uVar2 <= (uint)piVar5[4], piVar10 = piVar5, (uint)piVar5[4] <= uVar2) {
LAB_0c7d26bc:
      piVar3 = piVar10;
      if (bVar12) {
        if (*piVar8 != 0) {
          iVar1 = FUN_0c7d1ec4(*(undefined4 *)(*piVar8 + 0x14),param_2,param_3,param_4);
          return iVar1;
        }
        goto LAB_0c7d26e6;
      }
      piVar5 = (int *)piVar10[1];
      piVar8 = piVar10 + 1;
      if (piVar5 == (int *)0x0) {
        piVar8 = piVar10 + 1;
        goto LAB_0c7d26e6;
      }
    }
  }
LAB_0c7d26e6:
  piVar10 = (int *)FUN_0c689664(0x18);
  if (piVar10 != (int *)0xfffffff0) {
    piVar10[4] = uVar2;
    piVar10[5] = 0;
  }
  piVar10[2] = (int)piVar3;
  *piVar10 = 0;
  piVar10[1] = 0;
  *piVar8 = (int)piVar10;
  piVar3 = piVar10;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar3 = (int *)*piVar8;
  }
  piVar5 = (int *)param_1[1];
  bVar12 = piVar5 == piVar3;
  if (bVar12) {
    piVar8 = (int *)0x1;
  }
  uVar7 = SUB41(piVar8,0);
  if (!bVar12) {
    uVar7 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar7;
  if (!bVar12) {
    do {
      piVar8 = (int *)piVar3[2];
      if ((char)piVar8[3] != '\0') break;
      piVar9 = (int *)piVar8[2];
      piVar11 = (int *)*piVar9;
      if (piVar8 == piVar11) {
        piVar11 = (int *)piVar9[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if (piVar3 != (int *)*piVar8) {
            piVar3 = (int *)piVar8[1];
            iVar1 = *piVar3;
            piVar8[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar8;
              piVar9 = (int *)piVar8[2];
            }
            piVar3[2] = (int)piVar9;
            piVar5 = (int *)*piVar9;
            if (piVar8 == piVar5) {
              *piVar9 = (int)piVar3;
            }
            if (piVar8 != piVar5) {
              piVar9[1] = (int)piVar3;
            }
            *piVar3 = (int)piVar8;
            piVar8[2] = (int)piVar3;
            piVar9 = (int *)piVar3[2];
            piVar8 = piVar3;
          }
          *(undefined1 *)(piVar8 + 3) = 1;
          iVar1 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar6 = *(int *)(iVar1 + 4);
          *piVar9 = iVar6;
          if (iVar6 != 0) {
            *(int **)(iVar6 + 8) = piVar9;
          }
          piVar8 = (int *)piVar9[2];
          *(int **)(iVar1 + 8) = piVar8;
          piVar3 = (int *)*piVar8;
          if (piVar3 == piVar9) {
            *piVar8 = iVar1;
          }
          if (piVar3 != piVar9) {
            piVar8[1] = iVar1;
          }
          *(int **)(iVar1 + 4) = piVar9;
          piVar9[2] = iVar1;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        piVar5 = (int *)*piVar8;
        if (piVar3 == piVar5) {
          iVar1 = piVar5[1];
          *piVar8 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar8;
            piVar9 = (int *)piVar8[2];
          }
          piVar5[2] = (int)piVar9;
          piVar3 = (int *)*piVar9;
          if (piVar8 == piVar3) {
            *piVar9 = (int)piVar5;
          }
          if (piVar8 != piVar3) {
            piVar9[1] = (int)piVar5;
          }
          piVar5[1] = (int)piVar8;
          piVar8[2] = (int)piVar5;
          piVar9 = (int *)piVar5[2];
          piVar8 = piVar5;
        }
        *(undefined1 *)(piVar8 + 3) = 1;
        piVar8 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar1 = *piVar8;
        piVar9[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar9;
        }
        puVar4 = (undefined4 *)piVar9[2];
        piVar8[2] = (int)puVar4;
        piVar3 = (int *)*puVar4;
        if (piVar3 == piVar9) {
          *puVar4 = piVar8;
        }
        if (piVar3 != piVar9) {
          puVar4[1] = piVar8;
        }
        *piVar8 = (int)piVar9;
        piVar9[2] = (int)piVar8;
        break;
      }
      *(undefined1 *)(piVar8 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar5 == piVar9;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar3 = piVar9;
    } while (piVar5 != piVar9);
  }
  param_1[2] = param_1[2] + 1;
  iVar1 = FUN_0c7d1ec4(piVar10[5],param_2,param_3,param_4);
  return iVar1;
}


