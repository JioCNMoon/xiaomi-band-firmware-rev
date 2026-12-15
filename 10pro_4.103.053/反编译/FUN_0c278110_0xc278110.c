// FUN_0c278110 @ 0xc278110  (thumb)

int FUN_0c278110(int *param_1,uint param_2,int *param_3,undefined4 param_4)

{
  longlong lVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_3[1] <= *param_1) &&
     (iVar6 = FUN_0c277e3c(param_3,*param_1 + 1,param_3,param_3[1],param_4), iVar6 != 0)) {
    return iVar6;
  }
  iVar6 = *param_3;
  param_3[2] = param_1[2];
  puVar2 = (uint *)param_3[3];
  if (*param_1 < 1) {
    iVar8 = 1;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar3 = puVar2;
    puVar4 = (uint *)param_1[3];
    iVar7 = 0;
    do {
      iVar8 = iVar7;
      lVar1 = (ulonglong)*puVar4 * (ulonglong)param_2 + (ulonglong)uVar5;
      uVar5 = (uint)lVar1;
      puVar2 = puVar3 + 1;
      *puVar3 = uVar5 & 0xfffffff;
      iVar7 = iVar8 + 1;
      uVar5 = uVar5 >> 0x1c | (int)((ulonglong)lVar1 >> 0x20) << 4;
      puVar3 = puVar2;
      puVar4 = puVar4 + 1;
    } while (iVar7 < *param_1);
    iVar8 = iVar8 + 2;
  }
  *puVar2 = uVar5;
  if (0 < iVar6 - iVar8) {
    func_0x0c596e18(puVar2 + 1,0,(iVar6 - iVar8) * 4);
  }
  *param_3 = *param_1 + 1;
  FUN_0c2776dc(param_3);
  return 0;
}


