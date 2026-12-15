// FUN_0c278304 @ 0xc278304  (thumb)

int FUN_0c278304(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar11 = *param_1;
  iVar9 = *param_2;
  piVar3 = param_2;
  if (iVar9 < iVar11) {
    iVar5 = param_3[1];
    iVar13 = iVar11 + 1;
    bVar1 = iVar11 < iVar5;
    iVar10 = iVar11;
    iVar11 = iVar9;
    piVar12 = param_1;
    if (bVar1) goto LAB_0c27832c;
  }
  else {
    iVar5 = param_3[1];
    iVar13 = iVar9 + 1;
    iVar10 = iVar9;
    piVar12 = param_2;
    if (iVar9 < iVar5) goto LAB_0c27832c;
  }
  uVar14 = FUN_0c277e3c(param_3,iVar13,param_3,iVar5,param_4);
  piVar3 = (int *)((ulonglong)uVar14 >> 0x20);
  if ((int)uVar14 != 0) {
    return (int)uVar14;
  }
LAB_0c27832c:
  iVar9 = 0;
  iVar5 = *param_3;
  *param_3 = iVar13;
  if (iVar11 < 1) {
    piVar3 = (int *)0x0;
  }
  puVar2 = (uint *)param_3[3];
  if (0 < iVar11) {
    piVar3 = (int *)0x0;
    piVar4 = (int *)param_2[3];
    piVar7 = (int *)param_1[3];
    puVar8 = puVar2;
    do {
      iVar9 = iVar9 + 1;
      uVar6 = *piVar7 + *piVar4 + (int)piVar3;
      *puVar8 = uVar6 & 0xfffffff;
      piVar3 = (int *)(uVar6 >> 0x1c);
      piVar4 = piVar4 + 1;
      piVar7 = piVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar11 != iVar9);
    puVar2 = puVar2 + iVar11;
  }
  if ((iVar11 != iVar10) && (iVar11 = iVar9, puVar8 = puVar2, iVar9 < iVar10)) {
    do {
      iVar13 = iVar11 + 1;
      uVar6 = *(int *)(piVar12[3] + iVar11 * 4) + (int)piVar3;
      *puVar8 = uVar6 & 0xfffffff;
      piVar3 = (int *)(uVar6 >> 0x1c);
      iVar11 = iVar13;
      puVar8 = puVar8 + 1;
    } while (iVar10 != iVar13);
    puVar2 = puVar2 + (iVar10 - iVar9);
  }
  *puVar2 = (uint)piVar3;
  if (0 < iVar5 - *param_3) {
    func_0x0c596e18(puVar2 + 1,0,(iVar5 - *param_3) * 4);
  }
  FUN_0c2776dc(param_3);
  return 0;
}


