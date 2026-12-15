// FUN_0c277688 @ 0xc277688  (thumb)

int FUN_0c277688(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_r4;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int iVar10;
  undefined4 unaff_r9;
  int iVar11;
  uint uVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar10 = param_1[2];
  iVar11 = param_2[2];
  if (iVar10 != iVar11) {
    iVar2 = FUN_0c277760();
    if (iVar2 == -1) {
      param_3[2] = iVar11;
      piVar9 = param_2;
    }
    else {
      param_3[2] = iVar10;
      piVar9 = param_1;
      param_1 = param_2;
    }
    iVar11 = *piVar9;
    iVar10 = *param_1;
    if ((param_3[1] < iVar11) &&
       (iVar2 = FUN_0c277e3c(param_3,iVar11,param_3,param_3[1],param_4,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8,unaff_r9), iVar2 != 0)) {
      return iVar2;
    }
    iVar2 = *param_3;
    *param_3 = iVar11;
    piVar9 = (int *)piVar9[3];
    puVar3 = (uint *)param_3[3];
    if (iVar10 < 1) {
      iVar10 = 0;
      uVar12 = 0;
    }
    else {
      iVar13 = 0;
      uVar12 = 0;
      piVar4 = piVar9;
      piVar5 = (int *)param_1[3];
      puVar8 = puVar3;
      do {
        iVar13 = iVar13 + 1;
        uVar12 = (*piVar4 - *piVar5) - uVar12;
        *puVar8 = uVar12 & 0xfffffff;
        uVar12 = uVar12 >> 0x1f;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar10 != iVar13);
      piVar9 = piVar9 + iVar10;
      puVar3 = puVar3 + iVar10;
    }
    iVar13 = iVar10;
    puVar8 = puVar3;
    if (iVar10 < iVar11) {
      do {
        iVar6 = *piVar9;
        iVar13 = iVar13 + 1;
        *puVar8 = iVar6 - uVar12 & 0xfffffff;
        uVar12 = iVar6 - uVar12 >> 0x1f;
        piVar9 = piVar9 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar11 != iVar13);
      puVar3 = puVar3 + (iVar11 - iVar10);
    }
    if (0 < iVar2 - *param_3) {
      func_0x0c596e18(puVar3,0,(iVar2 - *param_3) * 4);
    }
    FUN_0c2776dc(param_3);
    return 0;
  }
  param_3[2] = iVar10;
  iVar10 = *param_1;
  iVar11 = *param_2;
  piVar9 = param_2;
  if (iVar11 < iVar10) {
    iVar13 = param_3[1];
    iVar6 = iVar10 + 1;
    bVar1 = iVar10 < iVar13;
    iVar2 = iVar10;
    iVar10 = iVar11;
    piVar4 = param_1;
    if (bVar1) goto LAB_0c27832c;
  }
  else {
    iVar13 = param_3[1];
    iVar6 = iVar11 + 1;
    iVar2 = iVar11;
    piVar4 = param_2;
    if (iVar11 < iVar13) goto LAB_0c27832c;
  }
  uVar14 = FUN_0c277e3c(param_3,iVar6,param_3,iVar13,param_4);
  piVar9 = (int *)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 != 0) {
    return (int)uVar14;
  }
LAB_0c27832c:
  iVar11 = 0;
  iVar13 = *param_3;
  *param_3 = iVar6;
  if (iVar10 < 1) {
    piVar9 = (int *)0x0;
  }
  puVar3 = (uint *)param_3[3];
  if (0 < iVar10) {
    piVar9 = (int *)0x0;
    piVar5 = (int *)param_2[3];
    piVar7 = (int *)param_1[3];
    puVar8 = puVar3;
    do {
      iVar11 = iVar11 + 1;
      uVar12 = *piVar7 + *piVar5 + (int)piVar9;
      *puVar8 = uVar12 & 0xfffffff;
      piVar9 = (int *)(uVar12 >> 0x1c);
      piVar5 = piVar5 + 1;
      piVar7 = piVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar10 != iVar11);
    puVar3 = puVar3 + iVar10;
  }
  if ((iVar10 != iVar2) && (iVar10 = iVar11, puVar8 = puVar3, iVar11 < iVar2)) {
    do {
      iVar6 = iVar10 + 1;
      uVar12 = *(int *)(piVar4[3] + iVar10 * 4) + (int)piVar9;
      *puVar8 = uVar12 & 0xfffffff;
      piVar9 = (int *)(uVar12 >> 0x1c);
      iVar10 = iVar6;
      puVar8 = puVar8 + 1;
    } while (iVar2 != iVar6);
    puVar3 = puVar3 + (iVar2 - iVar11);
  }
  *puVar3 = (uint)piVar9;
  if (0 < iVar13 - *param_3) {
    func_0x0c596e18(puVar3 + 1,0,(iVar13 - *param_3) * 4);
  }
  FUN_0c2776dc(param_3);
  return 0;
}


