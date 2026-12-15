// FUN_0c67e018 @ 0xc67e018  (thumb)

void FUN_0c67e018(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  char cVar13;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0ca4ef40(6,0,0x2cc5f5d0,0x2cc5eb3c,0x2cdcd52c);
  piVar11 = *(int **)(param_1 + 0x48);
  if ((((piVar11 == (int *)0x0) || (*piVar11 == 0)) || (piVar11[1] == 0)) || (piVar11[2] == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5f5f0,0x2cc5eb3c,0x2cdcd52c);
    return;
  }
  iVar1 = func_0x0c597210(param_2,2);
  iVar2 = func_0x0c597210(param_2,3);
  iVar3 = func_0x0c597210(param_2,4);
  iVar4 = func_0x0c597210(param_2,5);
  iVar5 = func_0x0c597210(param_2,6);
  iVar6 = func_0x0c597210(param_2,7);
  if ((((iVar1 == 0) || (iVar3 == 0)) || ((iVar4 == 0 || ((iVar5 == 0 || (iVar6 == 0)))))) ||
     (iVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc5f610,0x2cc5eb3c,0x2cdcd52c);
    return;
  }
  piVar9 = (int *)piVar11[1];
  if (piVar9 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc5f628,0x2cc5eb3c,0x2cdcd52c);
    return;
  }
  iVar7 = piVar11[5];
  if (piVar9[1] == 0) {
    if (iVar7 == 0) {
      if ((*piVar9 == piVar11[7]) && (*(char *)((int)piVar11 + 0x2a) == '\0')) {
        iVar8 = piVar11[2];
        cVar13 = '\0';
        if ((*(int *)(iVar8 + 4) == piVar11[0xb]) && (*(int *)(iVar8 + 8) == piVar11[0xc]))
        goto LAB_0c67e27a;
      }
      else {
        cVar13 = '\0';
      }
    }
    else {
      cVar13 = '\0';
    }
  }
  else {
    cVar13 = '\0';
    iVar12 = 0;
    piVar10 = (int *)(piVar9[2] + -4);
    do {
      piVar10 = piVar10 + 1;
      iVar8 = *piVar10;
      if (iVar8 != 0) {
        iVar12 = iVar12 + *(uint *)(iVar8 + 4);
        if ((*(char *)(iVar8 + 0x155) != '\0') && (0x2a2f < *(uint *)(iVar8 + 4))) {
          cVar13 = *(char *)(iVar8 + 0x155);
        }
      }
    } while ((int *)(piVar9[2] + piVar9[1] * 4 + -4) != piVar10);
    if ((((iVar12 == iVar7) && (*piVar9 == piVar11[7])) &&
        (*(char *)((int)piVar11 + 0x2a) == cVar13)) &&
       ((iVar8 = piVar11[2], *(int *)(iVar8 + 4) == piVar11[0xb] &&
        (*(int *)(iVar8 + 8) == piVar11[0xc])))) {
LAB_0c67e27a:
      iVar12 = iVar7;
      if (*(int *)(iVar8 + 0xc) == piVar11[0xd]) {
        FUN_0ca4ef40(6,0,0x2cc59b9c,0x2cc5eb3c,0x2cdcd52c);
        return;
      }
    }
    if (iVar12 != 0) {
      FUN_0ca4ef40(6,0,0x2cc5f664,0x2cc5eb3c,0x2cdcd52c,cVar13);
      if (cVar13 == '\0') {
        FUN_0c5f6660(iVar2,1,0x2cbd9654);
      }
      else {
        FUN_0c5f6660(iVar2,1,0x2cc8e008,cVar13);
      }
      FUN_0c68131c(iVar1,iVar12);
      func_0x0c596cf0(iVar3,1);
      func_0x0c5964b8(iVar4,1);
      FUN_0c682ad4(iVar4,piVar11[2]);
      uStack_30 = *(undefined4 *)(piVar11[2] + 4);
      uStack_2c = 0;
      iVar1 = FUN_0ca52fa8(&uStack_30);
      if (iVar1 == 0) {
LAB_0c67e2a2:
        FUN_0ca4ef40(3,0,0x2cc5f68c,0x2cc5eb3c,0x2cdcd52c);
        return;
      }
      func_0x0c5964b8(iVar5,1);
      func_0x0c5973b8(iVar5,0x2cc651a8,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      uStack_30 = *(undefined4 *)(piVar11[2] + 8);
      uStack_2c = 0;
      iVar1 = FUN_0ca52fa8(&uStack_30);
      if (iVar1 == 0) goto LAB_0c67e2a2;
      func_0x0c5964b8(iVar6,1);
      func_0x0c5973b8(iVar6,0x2cc651a8,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
      goto LAB_0c67e22c;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc5f650,0x2cc5eb3c,0x2cdcd52c);
  func_0x0c596cf0(iVar4,1);
  func_0x0c596cf0(iVar5,1);
  func_0x0c596cf0(iVar6,1);
  func_0x0c5964b8(iVar3,1);
  FUN_0c5f6660(iVar2,1,0x2cbd9654);
  FUN_0c68131c(iVar1,0);
  iVar12 = 0;
LAB_0c67e22c:
  piVar11[5] = iVar12;
  iVar1 = piVar11[2];
  piVar11[7] = *piVar9;
  *(char *)((int)piVar11 + 0x2a) = cVar13;
  piVar11[0xb] = *(int *)(iVar1 + 4);
  piVar11[0xc] = *(int *)(iVar1 + 8);
  piVar11[0xd] = *(int *)(iVar1 + 0xc);
  return;
}


