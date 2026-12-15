// FUN_0c402560 @ 0xc402560  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4591a) */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c402560(int *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *******pppppppiVar3;
  int *piVar4;
  code *extraout_r1;
  int ******ppppppiVar5;
  int iVar6;
  int ******ppppppiVar7;
  int *piVar8;
  uint uVar9;
  int unaff_r4;
  int *piVar10;
  int *******pppppppiVar11;
  int *******pppppppiVar12;
  int *piVar13;
  undefined4 *unaff_r6;
  undefined4 *puStack_48;
  int *piStack_44;
  int iStack_40;
  int iStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int iStack_2c;
  
  piVar4 = param_1 + 3;
  FUN_0ca4584c(piVar4);
  for (piVar10 = (int *)param_1[1]; param_1 != piVar10; piVar10 = (int *)piVar10[1]) {
    if (piVar10[2] == param_2) {
      if (param_1 != piVar10) {
        piVar8 = (int *)FUN_0c9c1e5c(0x20);
        piVar13 = (int *)param_3[4];
        *piVar8 = 0;
        if (piVar13 == (int *)0x0) {
          piVar8[6] = 0;
        }
        else if (piVar13 == param_3) {
          iVar6 = *param_3;
          piVar8[6] = (int)(piVar8 + 2);
          (**(code **)(iVar6 + 0xc))(param_3);
        }
        else {
          iVar6 = (**(code **)(*piVar13 + 8))(piVar13);
          piVar8[6] = iVar6;
        }
        piVar8[1] = (int)(piVar10 + 3);
        iVar6 = piVar10[3];
        *piVar8 = iVar6;
        *(int **)(iVar6 + 4) = piVar8;
        piVar10[3] = (int)piVar8;
        piVar10[5] = piVar10[5] + 1;
        goto LAB_0c4025c6;
      }
      break;
    }
  }
  iStack_40 = 0;
  puStack_48 = &puStack_48;
  piStack_44 = (int *)&puStack_48;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x20);
  *puVar2 = 0;
  piVar10 = (int *)param_3[4];
  if (piVar10 == (int *)0x0) {
LAB_0c402604:
    puVar2[6] = piVar10;
  }
  else {
    if (piVar10 != param_3) {
      piVar10 = (int *)(**(code **)(*piVar10 + 8))();
      goto LAB_0c402604;
    }
    puVar2[6] = puVar2 + 2;
    (**(code **)(*param_3 + 0xc))(param_3);
  }
  *puVar2 = puStack_48;
  puVar2[1] = &puStack_48;
  iStack_38 = param_2;
  puStack_48[1] = puVar2;
  iStack_40 = iStack_40 + 1;
  iStack_2c = 0;
  piVar10 = piStack_44;
  puStack_48 = puVar2;
  pppppppiStack_34 = (int *******)&pppppppiStack_34;
  pppppppiStack_30 = (int *******)&pppppppiStack_34;
  if ((undefined4 **)piStack_44 != &puStack_48) {
    do {
      pppppppiVar12 = (int *******)FUN_0c9c1e5c(0x20);
      *pppppppiVar12 = (int ******)0x0;
      ppppppiVar7 = (int ******)piVar10[6];
      if (ppppppiVar7 == (int ******)0x0) {
LAB_0c402636:
        pppppppiVar12[6] = ppppppiVar7;
      }
      else {
        if (ppppppiVar7 != (int ******)(piVar10 + 2)) {
          ppppppiVar7 = (int ******)(*(code *)(*ppppppiVar7)[2])();
          goto LAB_0c402636;
        }
        pppppppiVar12[6] = (int ******)(pppppppiVar12 + 2);
        (*(code *)(*ppppppiVar7)[3])();
      }
      *pppppppiVar12 = (int ******)pppppppiStack_34;
      pppppppiVar12[1] = (int ******)&pppppppiStack_34;
      pppppppiStack_34[1] = (int ******)pppppppiVar12;
      iStack_2c = iStack_2c + 1;
      piVar10 = (int *)piVar10[1];
      pppppppiStack_34 = pppppppiVar12;
    } while ((undefined4 **)piVar10 != &puStack_48);
  }
  piVar10 = (int *)FUN_0c9c1e5c(0x18);
  pppppppiVar12 = pppppppiStack_34;
  ppppppiVar7 = (int ******)(piVar10 + 3);
  piVar10[2] = iStack_38;
  piVar10[3] = (int)ppppppiVar7;
  piVar10[4] = (int)ppppppiVar7;
  *piVar10 = 0;
  piVar10[5] = 0;
  if (iStack_2c != 0) {
    ppppppiVar5 = pppppppiStack_34[1];
    (*pppppppiStack_30)[1] = (int *****)ppppppiVar5;
    *ppppppiVar5 = (int *****)*pppppppiStack_30;
    *(int ********)(piVar10[3] + 4) = pppppppiStack_30;
    *pppppppiStack_30 = (int ******)piVar10[3];
    piVar10[3] = (int)pppppppiVar12;
    pppppppiVar12[1] = ppppppiVar7;
    iVar6 = iStack_2c;
    iStack_2c = 0;
    piVar10[5] = piVar10[5] + iVar6;
  }
  iVar6 = *param_1;
  *piVar10 = iVar6;
  piVar10[1] = (int)param_1;
  *(int **)(iVar6 + 4) = piVar10;
  *param_1 = (int)piVar10;
  param_1[2] = param_1[2] + 1;
  if (iStack_2c != 0) {
    ppppppiVar7 = pppppppiStack_34[1];
    (*pppppppiStack_30)[1] = (int *****)ppppppiVar7;
    *ppppppiVar7 = (int *****)*pppppppiStack_30;
    iStack_2c = 0;
    pppppppiVar12 = pppppppiStack_30;
    while (pppppppiVar11 = pppppppiVar12, (int ********)pppppppiVar12 != &pppppppiStack_34) {
      while( true ) {
        pppppppiVar3 = (int *******)pppppppiVar11[6];
        pppppppiVar12 = (int *******)pppppppiVar11[1];
        if (pppppppiVar3 != pppppppiVar11 + 2) break;
        (*(code *)(*pppppppiVar3)[4])();
        FUN_0c9c1eac(pppppppiVar11,0x20);
        pppppppiVar11 = pppppppiVar12;
        if ((int ********)pppppppiVar12 == &pppppppiStack_34) goto LAB_0c40271e;
      }
      if (pppppppiVar3 != (int *******)0x0) {
        (*(code *)(*pppppppiVar3)[5])();
      }
      FUN_0c9c1eac(pppppppiVar11,0x20);
    }
  }
LAB_0c40271e:
  if (iStack_40 != 0) {
    piVar10 = (int *)puStack_48[1];
    *(int **)(*piStack_44 + 4) = piVar10;
    *piVar10 = *piStack_44;
    iStack_40 = 0;
    piVar10 = piStack_44;
    if ((undefined4 **)piStack_44 != &puStack_48) {
      do {
        piVar8 = (int *)piVar10[6];
        piVar13 = (int *)piVar10[1];
        if (piVar8 == piVar10 + 2) {
          (**(code **)(*piVar8 + 0x10))();
        }
        else if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 0x14))();
        }
        FUN_0c9c1eac(piVar10,0x20);
        piVar10 = piVar13;
      } while ((undefined4 **)piVar13 != &puStack_48);
    }
  }
LAB_0c4025c6:
  if (piVar4 == (int *)0x0) {
    uVar1 = FUN_0ca3dfe4(0x2ccfceb4,0x4e,0);
    *(undefined2 *)(unaff_r4 + 2) = uVar1;
    if (extraout_r1 != (code *)0x0) {
      if (cRam0000000b == '\0') {
        FUN_0ca4584c(0xf,extraout_r1,*unaff_r6);
        if (cRam0000000b == '\0') {
          (*extraout_r1)();
          cRam0000000b = '\x01';
        }
        FUN_0ca458a8(0xf);
      }
      return 0;
    }
    return 0x16;
  }
  if ((param_1[5] & 0x7fffffffU) == 0x7fffffff) {
    return 1;
  }
  uVar9 = param_1[5] & 0x7fffffff;
  if (uVar9 == 0x7fffffff) {
    uVar9 = 0xffffffff;
  }
  if (*(uint *)(iRam200b8060 + 0x34) != uVar9) {
    return 1;
  }
  if (piVar4 == (int *)0x0) {
    piVar10 = piVar4;
    piVar4 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x122);
LAB_0ca456ce:
    piVar10[0x12] = *piVar4;
  }
  else {
    if ((1 < (uint)param_1[9]) || (-1 < (int)((uint)*(byte *)(param_1 + 4) << 0x1f)))
    goto LAB_0ca456b8;
    piVar10 = *(int **)(iRam200b8060 + 0x74);
    piVar8 = (int *)piVar10[0x12];
    if (piVar8 == (int *)0x0) {
LAB_0ca456a6:
      piVar10 = (int *)0x0;
      piVar4 = (int *)FUN_0ca3dfe4(0x2ccfce14,0x71);
    }
    else {
      if (piVar8 == piVar4) goto LAB_0ca456ce;
      do {
        piVar10 = piVar8;
        piVar8 = (int *)*piVar10;
        if (piVar8 == (int *)0x0) goto LAB_0ca456a6;
      } while (piVar4 != piVar8);
    }
    *piVar10 = *piVar4;
  }
  *piVar4 = 0;
LAB_0ca456b8:
  iVar6 = FUN_0ca42720(piVar4 + 2);
  return -iVar6;
}


