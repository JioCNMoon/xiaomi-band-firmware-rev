// FUN_0c88eda0 @ 0xc88eda0  (thumb)

void FUN_0c88eda0(int *param_1,int param_2,int *param_3)

{
  undefined4 *puVar1;
  int *****pppppiVar2;
  int *piVar3;
  int ****ppppiVar4;
  int ****ppppiVar5;
  int iVar6;
  int ****ppppiVar7;
  int *piVar8;
  int *****pppppiVar9;
  int *****pppppiVar10;
  int *piVar11;
  undefined4 *puStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_38;
  int ****ppppiStack_34;
  int ****ppppiStack_30;
  int iStack_2c;
  
  FUN_0c129b1c(param_1 + 3);
  for (piVar8 = (int *)param_1[1]; param_1 != piVar8; piVar8 = (int *)piVar8[1]) {
    if (piVar8[2] == param_2) {
      if (param_1 != piVar8) {
        piVar3 = (int *)FUN_0c689664(0x20);
        piVar11 = (int *)param_3[4];
        *piVar3 = 0;
        if (piVar11 == (int *)0x0) {
          piVar3[6] = 0;
        }
        else if (piVar11 == param_3) {
          iVar6 = *param_3;
          piVar3[6] = (int)(piVar3 + 2);
          (**(code **)(iVar6 + 0xc))(param_3);
        }
        else {
          iVar6 = (**(code **)(*piVar11 + 8))(piVar11);
          piVar3[6] = iVar6;
        }
        piVar3[1] = (int)(piVar8 + 3);
        iVar6 = piVar8[3];
        *piVar3 = iVar6;
        *(int **)(iVar6 + 4) = piVar3;
        piVar8[3] = (int)piVar3;
        piVar8[5] = piVar8[5] + 1;
        goto LAB_0c88ee06;
      }
      break;
    }
  }
  iStack_40 = 0;
  puStack_48 = &puStack_48;
  piStack_44 = (int *)&puStack_48;
  puVar1 = (undefined4 *)FUN_0c689664(0x20);
  *puVar1 = 0;
  piVar8 = (int *)param_3[4];
  if (piVar8 != (int *)0x0) {
    if (piVar8 == param_3) {
      puVar1[6] = puVar1 + 2;
      (**(code **)(*param_3 + 0xc))(param_3);
      goto LAB_0c88ee46;
    }
    piVar8 = (int *)(**(code **)(*piVar8 + 8))();
  }
  puVar1[6] = piVar8;
LAB_0c88ee46:
  *puVar1 = puStack_48;
  puVar1[1] = &puStack_48;
  iStack_38 = param_2;
  puStack_48[1] = puVar1;
  iStack_40 = iStack_40 + 1;
  iStack_2c = 0;
  piVar8 = piStack_44;
  puStack_48 = puVar1;
  ppppiStack_34 = (int ****)&ppppiStack_34;
  ppppiStack_30 = (int ****)&ppppiStack_34;
  if ((undefined4 **)piStack_44 != &puStack_48) {
    do {
      pppppiVar10 = (int *****)FUN_0c689664(0x20);
      *pppppiVar10 = (int ****)0x0;
      ppppiVar7 = (int ****)piVar8[6];
      if (ppppiVar7 == (int ****)0x0) {
LAB_0c88ee76:
        pppppiVar10[6] = ppppiVar7;
      }
      else {
        if (ppppiVar7 != (int ****)(piVar8 + 2)) {
          ppppiVar7 = (int ****)(*(code *)(*ppppiVar7)[2])();
          goto LAB_0c88ee76;
        }
        pppppiVar10[6] = (int ****)(pppppiVar10 + 2);
        (*(code *)(*ppppiVar7)[3])();
      }
      *pppppiVar10 = ppppiStack_34;
      pppppiVar10[1] = (int ****)&ppppiStack_34;
      ppppiStack_34[1] = (int ***)pppppiVar10;
      iStack_2c = iStack_2c + 1;
      piVar8 = (int *)piVar8[1];
      ppppiStack_34 = (int ****)pppppiVar10;
    } while ((undefined4 **)piVar8 != &puStack_48);
  }
  piVar8 = (int *)FUN_0c689664(0x18);
  ppppiVar7 = ppppiStack_34;
  ppppiVar4 = (int ****)(piVar8 + 3);
  piVar8[2] = iStack_38;
  piVar8[3] = (int)ppppiVar4;
  piVar8[4] = (int)ppppiVar4;
  *piVar8 = 0;
  piVar8[5] = 0;
  if (iStack_2c != 0) {
    ppppiVar5 = (int ****)ppppiStack_34[1];
    (*ppppiStack_30)[1] = (int **)ppppiVar5;
    *ppppiVar5 = *ppppiStack_30;
    *(int *****)(piVar8[3] + 4) = ppppiStack_30;
    *ppppiStack_30 = (int ***)piVar8[3];
    piVar8[3] = (int)ppppiVar7;
    ppppiVar7[1] = (int ***)ppppiVar4;
    iVar6 = iStack_2c;
    iStack_2c = 0;
    piVar8[5] = piVar8[5] + iVar6;
  }
  iVar6 = *param_1;
  *piVar8 = iVar6;
  piVar8[1] = (int)param_1;
  *(int **)(iVar6 + 4) = piVar8;
  *param_1 = (int)piVar8;
  param_1[2] = param_1[2] + 1;
  if (iStack_2c != 0) {
    ppppiVar7 = (int ****)ppppiStack_34[1];
    (*ppppiStack_30)[1] = (int **)ppppiVar7;
    *ppppiVar7 = *ppppiStack_30;
    iStack_2c = 0;
    pppppiVar10 = (int *****)ppppiStack_30;
    while (pppppiVar9 = pppppiVar10, pppppiVar10 != &ppppiStack_34) {
      while( true ) {
        pppppiVar2 = (int *****)pppppiVar9[6];
        pppppiVar10 = (int *****)pppppiVar9[1];
        if (pppppiVar2 != pppppiVar9 + 2) break;
        (*(code *)(*pppppiVar2)[4])();
        FUN_0c688864(pppppiVar9,0x20);
        pppppiVar9 = pppppiVar10;
        if (pppppiVar10 == &ppppiStack_34) goto LAB_0c88ef5e;
      }
      if (pppppiVar2 != (int *****)0x0) {
        (*(code *)(*pppppiVar2)[5])();
      }
      FUN_0c688864(pppppiVar9,0x20);
    }
  }
LAB_0c88ef5e:
  if (iStack_40 != 0) {
    piVar8 = (int *)puStack_48[1];
    *(int **)(*piStack_44 + 4) = piVar8;
    *piVar8 = *piStack_44;
    iStack_40 = 0;
    piVar8 = piStack_44;
    if ((undefined4 **)piStack_44 != &puStack_48) {
      do {
        piVar3 = (int *)piVar8[6];
        piVar11 = (int *)piVar8[1];
        if (piVar3 == piVar8 + 2) {
          (**(code **)(*piVar3 + 0x10))();
        }
        else if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x14))();
        }
        FUN_0c688864(piVar8,0x20);
        piVar8 = piVar11;
      } while ((undefined4 **)piVar11 != &puStack_48);
    }
  }
LAB_0c88ee06:
  FUN_0c144f08(param_1 + 3);
  return;
}


