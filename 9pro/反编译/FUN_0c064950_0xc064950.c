// FUN_0c064950 @ 0xc064950  (thumb)

void FUN_0c064950(uint *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar4 = *param_1;
  uVar6 = param_1[1];
  uVar8 = *param_2;
  uVar9 = param_2[1];
  if ((int)((uVar6 - uVar9) - (uint)(uVar4 < uVar8)) < 0 ==
      (SBORROW4(uVar6,uVar9) != SBORROW4(uVar6 - uVar9,(uint)(uVar4 < uVar8)))) {
    uVar7 = param_1[2];
    uVar2 = param_2[2];
    if ((uVar6 != uVar9 || uVar4 != uVar8) || ((int)uVar2 < (int)uVar7)) {
      iVar5 = uVar4 - uVar8;
      iVar1 = (uVar6 - uVar9) - (uint)(uVar4 < uVar8);
      if ((int)uVar7 < (int)uVar2) {
        iVar1 = iVar1 - (uint)(iVar5 == 0);
        iVar3 = (uVar7 + 1000000000) - uVar2;
        iVar5 = iVar5 + -1;
      }
      else {
        iVar3 = uVar7 - uVar2;
      }
      goto LAB_0c06498c;
    }
  }
  iVar1 = 0;
  iVar3 = iVar1;
  iVar5 = iVar1;
LAB_0c06498c:
  *param_3 = iVar5;
  param_3[1] = iVar1;
  param_3[2] = iVar3;
  return;
}


