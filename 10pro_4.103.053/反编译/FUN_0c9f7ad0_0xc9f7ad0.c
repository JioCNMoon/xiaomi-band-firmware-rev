// FUN_0c9f7ad0 @ 0xc9f7ad0  (thumb)

int FUN_0c9f7ad0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint *puVar5;
  bool bVar6;
  
  puVar5 = (uint *)(param_1 + 0x50);
  bVar6 = *puVar5 == 0x7fffffff;
  iVar3 = param_2;
  if (bVar6) {
    bVar1 = (bool)hasExclusiveAccess(puVar5);
    iVar3 = 1;
    if (bVar1) {
      iVar3 = 0;
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  if (bVar6) {
    bVar6 = iVar3 == 0;
  }
  while ((!bVar6 && (iVar3 = FUN_0ca67ca8(puVar5), iVar3 < 0))) {
    if ((iVar3 != -4) && (iVar3 != -0x7d)) goto LAB_0c9f7b2e;
    bVar6 = *puVar5 == 0x7fffffff;
    if ((bVar6) && (bVar6 = (bool)hasExclusiveAccess(puVar5), bVar6)) {
      *puVar5 = *(uint *)(iRam200b8060 + 0x34);
    }
  }
  pcVar4 = *(code **)(*(int *)(param_1 + 0xb0) + 0x10);
  iVar3 = (*pcVar4)(param_2,0x10f,0,pcVar4,param_4);
  if (-1 < iVar3) {
    if (param_3 == 0) {
      param_3 = 400000;
    }
    else {
      param_3 = param_3 * 1000;
    }
    FUN_0ca6a218(param_3);
    iVar3 = (**(code **)(*(int *)(param_1 + 0xb0) + 0x10))(param_2,0x110,0);
  }
LAB_0c9f7b2e:
  ExclusiveAccess(puVar5);
  bVar6 = *puVar5 != (*puVar5 & 0x7fffffff);
  iVar2 = iVar3;
  if (!bVar6) {
    *puVar5 = 0x7fffffff;
    iVar2 = 0;
  }
  if (bVar6 || iVar2 != 0) {
    FUN_0ca67ffc(puVar5);
  }
  return iVar3;
}


