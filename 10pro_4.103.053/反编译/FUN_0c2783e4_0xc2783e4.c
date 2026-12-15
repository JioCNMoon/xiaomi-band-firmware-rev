// FUN_0c2783e4 @ 0xc2783e4  (thumb)

int FUN_0c2783e4(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar9 = *param_1;
  iVar8 = *param_2;
  if ((param_3[1] < iVar9) &&
     (iVar3 = FUN_0c277e3c(param_3,iVar9,param_3,param_3[1],param_4), iVar3 != 0)) {
    return iVar3;
  }
  iVar3 = *param_3;
  *param_3 = iVar9;
  piVar5 = (int *)param_1[3];
  puVar1 = (uint *)param_3[3];
  if (iVar8 < 1) {
    iVar8 = 0;
    uVar10 = 0;
  }
  else {
    iVar11 = 0;
    uVar10 = 0;
    piVar2 = piVar5;
    piVar6 = (int *)param_2[3];
    puVar7 = puVar1;
    do {
      iVar11 = iVar11 + 1;
      uVar10 = (*piVar2 - *piVar6) - uVar10;
      *puVar7 = uVar10 & 0xfffffff;
      uVar10 = uVar10 >> 0x1f;
      piVar2 = piVar2 + 1;
      piVar6 = piVar6 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar8 != iVar11);
    piVar5 = piVar5 + iVar8;
    puVar1 = puVar1 + iVar8;
  }
  iVar11 = iVar8;
  puVar7 = puVar1;
  if (iVar8 < iVar9) {
    do {
      iVar4 = *piVar5;
      iVar11 = iVar11 + 1;
      *puVar7 = iVar4 - uVar10 & 0xfffffff;
      uVar10 = iVar4 - uVar10 >> 0x1f;
      piVar5 = piVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar9 != iVar11);
    puVar1 = puVar1 + (iVar9 - iVar8);
  }
  if (0 < iVar3 - *param_3) {
    func_0x0c596e18(puVar1,0,(iVar3 - *param_3) * 4);
  }
  FUN_0c2776dc(param_3);
  return 0;
}


