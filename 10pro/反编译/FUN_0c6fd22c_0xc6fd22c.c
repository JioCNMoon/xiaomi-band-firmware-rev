// FUN_0c6fd22c @ 0xc6fd22c  (thumb)

int FUN_0c6fd22c(uint *param_1,byte *param_2,uint param_3,int param_4,uint *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = (param_3 - 1) - *param_5 * ((param_3 - 1) / *param_5);
  uVar3 = (uint)*param_2;
  uVar7 = iVar4 + 1;
  pbVar5 = param_2 + iVar4;
  while (param_2 != pbVar5) {
    param_2 = param_2 + 1;
    uVar3 = param_4 * uVar3 + (uint)*param_2;
  }
  *param_1 = uVar3;
  iVar4 = 1;
  while (uVar7 < param_3) {
    uVar6 = *param_5;
    for (uVar3 = 1; uVar3 < uVar6; uVar3 = uVar3 + 1) {
    }
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    uVar7 = uVar7 + uVar6;
    iVar1 = FUN_0c6fd1d4(param_1,param_1);
    iVar2 = FUN_0c6fce68(param_1);
    if (iVar1 + iVar2 != 0) {
      param_1[iVar4] = iVar1 + iVar2;
      iVar4 = iVar4 + 1;
    }
  }
  return iVar4;
}


