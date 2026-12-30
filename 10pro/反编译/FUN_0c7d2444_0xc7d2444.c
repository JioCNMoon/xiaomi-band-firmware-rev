// FUN_0c7d2444 @ 0xc7d2444  (thumb)

int FUN_0c7d2444(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  bool bVar13;
  
  puVar1 = (undefined4 *)FUN_0c689664(0xbc);
  if (puVar1 != (undefined4 *)0x0) {
    uVar6 = *param_3;
    puVar1[0x2d] = 0;
    puVar1[0x2e] = 0;
    *puVar1 = uVar6;
    puVar1[0x2c] = puVar1 + 0x2d;
    puVar1[1] = 0;
  }
  enable_charger(param_2);
  uVar6 = get_adapter_type_by_charger();
  puVar1[2] = puVar1;
  iVar2 = FUN_0c2265f8(uVar6,puVar1 + 2,*puVar1,&UNK_0c892305);
  if (iVar2 < 0) {
    FUN_0c7ceee0(3,0x2cc94d7c,0x2cc94d68,0x15e,*param_3);
    if (puVar1[0x2d] != 0) {
      FUN_0c7cf224();
    }
    FUN_0c688864(puVar1,0xbc);
    return iVar2;
  }
  piVar12 = param_1 + 1;
  piVar11 = (int *)*piVar12;
  piVar4 = piVar12;
  if (piVar11 != (int *)0x0) {
    bVar13 = param_3 <= (undefined4 *)piVar11[4];
    if (!bVar13 || (undefined4 *)piVar11[4] == param_3) goto LAB_0c7d24ae;
    while (piVar9 = (int *)*piVar11, piVar12 = piVar11, piVar4 = piVar11, piVar9 != (int *)0x0) {
      while (bVar13 = param_3 <= (undefined4 *)piVar9[4], piVar11 = piVar9,
            (undefined4 *)piVar9[4] <= param_3) {
LAB_0c7d24ae:
        piVar12 = piVar11;
        if (bVar13) {
          if (*piVar4 == 0) goto LAB_0c7d2598;
          piVar9 = (int *)(*piVar4 + 0x10);
          goto LAB_0c7d25b2;
        }
        piVar9 = (int *)piVar11[1];
        piVar4 = piVar11 + 1;
        if (piVar9 == (int *)0x0) {
          piVar3 = (int *)FUN_0c689664(0x18);
          piVar9 = piVar3 + 4;
          piVar4 = piVar11 + 1;
          if (piVar9 == (int *)0x0) goto LAB_0c7d24d2;
          goto LAB_0c7d24ca;
        }
      }
    }
  }
LAB_0c7d2598:
  piVar3 = (int *)FUN_0c689664(0x18);
  piVar9 = piVar3 + 4;
  if (piVar9 != (int *)0x0) {
LAB_0c7d24ca:
    piVar3[4] = (int)param_3;
    piVar9[1] = 0;
  }
LAB_0c7d24d2:
  piVar3[2] = (int)piVar12;
  *piVar3 = 0;
  piVar3[1] = 0;
  *piVar4 = (int)piVar3;
  iVar2 = *(int *)*param_1;
  if (iVar2 != 0) {
    *param_1 = iVar2;
    piVar3 = (int *)*piVar4;
  }
  piVar12 = (int *)param_1[1];
  bVar13 = piVar12 == piVar3;
  if (bVar13) {
    iVar2 = 1;
  }
  uVar8 = (undefined1)iVar2;
  if (!bVar13) {
    uVar8 = 0;
  }
  *(undefined1 *)(piVar3 + 3) = uVar8;
  if (!bVar13) {
    do {
      piVar11 = (int *)piVar3[2];
      if ((char)piVar11[3] != '\0') break;
      piVar10 = (int *)piVar11[2];
      piVar4 = (int *)*piVar10;
      if (piVar11 == piVar4) {
        piVar4 = (int *)piVar10[1];
        if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
          if (piVar3 != (int *)*piVar11) {
            piVar12 = (int *)piVar11[1];
            iVar2 = *piVar12;
            piVar11[1] = iVar2;
            if (iVar2 != 0) {
              *(int **)(iVar2 + 8) = piVar11;
              piVar10 = (int *)piVar11[2];
            }
            piVar12[2] = (int)piVar10;
            piVar4 = (int *)*piVar10;
            if (piVar11 == piVar4) {
              *piVar10 = (int)piVar12;
            }
            if (piVar11 != piVar4) {
              piVar10[1] = (int)piVar12;
            }
            *piVar12 = (int)piVar11;
            piVar11[2] = (int)piVar12;
            piVar10 = (int *)piVar12[2];
            piVar11 = piVar12;
          }
          *(undefined1 *)(piVar11 + 3) = 1;
          iVar7 = *piVar10;
          *(undefined1 *)(piVar10 + 3) = 0;
          iVar2 = *(int *)(iVar7 + 4);
          *piVar10 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar10;
          }
          piVar11 = (int *)piVar10[2];
          *(int **)(iVar7 + 8) = piVar11;
          piVar12 = (int *)*piVar11;
          if (piVar12 == piVar10) {
            *piVar11 = iVar7;
          }
          if (piVar12 != piVar10) {
            piVar11[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar10;
          piVar10[2] = iVar7;
          break;
        }
      }
      else if ((piVar4 == (int *)0x0) || ((char)piVar4[3] != '\0')) {
        piVar12 = (int *)*piVar11;
        if (piVar3 == piVar12) {
          iVar2 = piVar12[1];
          *piVar11 = iVar2;
          if (iVar2 != 0) {
            *(int **)(iVar2 + 8) = piVar11;
            piVar10 = (int *)piVar11[2];
          }
          piVar12[2] = (int)piVar10;
          piVar4 = (int *)*piVar10;
          if (piVar11 == piVar4) {
            *piVar10 = (int)piVar12;
          }
          if (piVar11 != piVar4) {
            piVar10[1] = (int)piVar12;
          }
          piVar12[1] = (int)piVar11;
          piVar11[2] = (int)piVar12;
          piVar10 = (int *)piVar12[2];
          piVar11 = piVar12;
        }
        *(undefined1 *)(piVar11 + 3) = 1;
        piVar12 = (int *)piVar10[1];
        *(undefined1 *)(piVar10 + 3) = 0;
        iVar2 = *piVar12;
        piVar10[1] = iVar2;
        if (iVar2 != 0) {
          *(int **)(iVar2 + 8) = piVar10;
        }
        puVar5 = (undefined4 *)piVar10[2];
        piVar12[2] = (int)puVar5;
        piVar11 = (int *)*puVar5;
        if (piVar11 == piVar10) {
          *puVar5 = piVar12;
        }
        if (piVar11 != piVar10) {
          puVar5[1] = piVar12;
        }
        *piVar12 = (int)piVar10;
        piVar10[2] = (int)piVar12;
        break;
      }
      *(undefined1 *)(piVar11 + 3) = 1;
      *(bool *)(piVar10 + 3) = piVar12 == piVar10;
      *(undefined1 *)(piVar4 + 3) = 1;
      piVar3 = piVar10;
    } while (piVar12 != piVar10);
  }
  param_1[2] = param_1[2] + 1;
LAB_0c7d25b2:
  piVar9[1] = (int)puVar1;
  return 0;
}


