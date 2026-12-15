// FUN_0c278200 @ 0xc278200  (thumb)

int FUN_0c278200(int *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  int *piVar9;
  uint *puVar10;
  undefined4 unaff_r5;
  int iVar11;
  undefined4 unaff_r6;
  int iVar12;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar13;
  int iVar14;
  undefined8 uVar15;
  
  uVar13 = param_1[2];
  uVar7 = param_2[2];
  if (uVar13 == uVar7) {
    iVar12 = FUN_0c277760();
    if (iVar12 == -1) {
      uVar7 = (uint)(uVar13 == 0);
      param_3[2] = uVar7;
      piVar3 = param_2;
    }
    else {
      param_3[2] = uVar13;
      piVar3 = param_1;
      param_1 = param_2;
    }
    iVar11 = *piVar3;
    iVar12 = *param_1;
    if ((param_3[1] < iVar11) &&
       (iVar6 = FUN_0c277e3c(param_3,iVar11,param_3,param_3[1],uVar7,unaff_r4,unaff_r5,unaff_r6,
                             unaff_r7,unaff_r8), iVar6 != 0)) {
      return iVar6;
    }
    iVar6 = *param_3;
    *param_3 = iVar11;
    piVar3 = (int *)piVar3[3];
    puVar2 = (uint *)param_3[3];
    if (iVar12 < 1) {
      iVar12 = 0;
      uVar7 = 0;
    }
    else {
      iVar8 = 0;
      uVar7 = 0;
      piVar4 = piVar3;
      piVar5 = (int *)param_1[3];
      puVar10 = puVar2;
      do {
        iVar8 = iVar8 + 1;
        uVar7 = (*piVar4 - *piVar5) - uVar7;
        *puVar10 = uVar7 & 0xfffffff;
        uVar7 = uVar7 >> 0x1f;
        piVar4 = piVar4 + 1;
        piVar5 = piVar5 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar12 != iVar8);
      piVar3 = piVar3 + iVar12;
      puVar2 = puVar2 + iVar12;
    }
    iVar8 = iVar12;
    puVar10 = puVar2;
    if (iVar12 < iVar11) {
      do {
        iVar14 = *piVar3;
        iVar8 = iVar8 + 1;
        *puVar10 = iVar14 - uVar7 & 0xfffffff;
        uVar7 = iVar14 - uVar7 >> 0x1f;
        piVar3 = piVar3 + 1;
        puVar10 = puVar10 + 1;
      } while (iVar11 != iVar8);
      puVar2 = puVar2 + (iVar11 - iVar12);
    }
    if (0 < iVar6 - *param_3) {
      func_0x0c596e18(puVar2,0,(iVar6 - *param_3) * 4);
    }
    FUN_0c2776dc(param_3);
    return 0;
  }
  param_3[2] = uVar13;
  iVar12 = *param_1;
  iVar11 = *param_2;
  piVar3 = param_2;
  if (iVar11 < iVar12) {
    iVar8 = param_3[1];
    iVar14 = iVar12 + 1;
    bVar1 = iVar12 < iVar8;
    iVar6 = iVar12;
    iVar12 = iVar11;
    piVar4 = param_1;
    if (bVar1) goto LAB_0c27832c;
  }
  else {
    iVar8 = param_3[1];
    iVar14 = iVar11 + 1;
    iVar6 = iVar11;
    piVar4 = param_2;
    if (iVar11 < iVar8) goto LAB_0c27832c;
  }
  uVar15 = FUN_0c277e3c(param_3,iVar14,param_3,iVar8,uVar7);
  piVar3 = (int *)((ulonglong)uVar15 >> 0x20);
  if ((int)uVar15 != 0) {
    return (int)uVar15;
  }
LAB_0c27832c:
  iVar11 = 0;
  iVar8 = *param_3;
  *param_3 = iVar14;
  if (iVar12 < 1) {
    piVar3 = (int *)0x0;
  }
  puVar2 = (uint *)param_3[3];
  if (0 < iVar12) {
    piVar3 = (int *)0x0;
    piVar5 = (int *)param_2[3];
    piVar9 = (int *)param_1[3];
    puVar10 = puVar2;
    do {
      iVar11 = iVar11 + 1;
      uVar7 = *piVar9 + *piVar5 + (int)piVar3;
      *puVar10 = uVar7 & 0xfffffff;
      piVar3 = (int *)(uVar7 >> 0x1c);
      piVar5 = piVar5 + 1;
      piVar9 = piVar9 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar12 != iVar11);
    puVar2 = puVar2 + iVar12;
  }
  if ((iVar12 != iVar6) && (iVar12 = iVar11, puVar10 = puVar2, iVar11 < iVar6)) {
    do {
      iVar14 = iVar12 + 1;
      uVar7 = *(int *)(piVar4[3] + iVar12 * 4) + (int)piVar3;
      *puVar10 = uVar7 & 0xfffffff;
      piVar3 = (int *)(uVar7 >> 0x1c);
      iVar12 = iVar14;
      puVar10 = puVar10 + 1;
    } while (iVar6 != iVar14);
    puVar2 = puVar2 + (iVar6 - iVar11);
  }
  *puVar2 = (uint)piVar3;
  if (0 < iVar8 - *param_3) {
    func_0x0c596e18(puVar2 + 1,0,(iVar8 - *param_3) * 4);
  }
  FUN_0c2776dc(param_3);
  return 0;
}


