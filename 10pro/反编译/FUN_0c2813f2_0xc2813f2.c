// FUN_0c2813f2 @ 0xc2813f2  (thumb)

int FUN_0c2813f2(undefined4 *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int aiStack_2c [2];
  
  if (param_1 == (undefined4 *)0x0) {
    return 0x21;
  }
  if ((param_2 == (int *)0x0) || (param_3 == (int *)0x0)) {
    return 6;
  }
  if (param_2 == param_3) {
    return 0;
  }
  uVar4 = param_2[2];
  iVar1 = param_3[2];
  if ((int)uVar4 < 0) {
    iVar8 = -1;
  }
  else {
    iVar8 = 1;
  }
  if (iVar1 < 0) {
    iVar7 = -1;
  }
  else {
    iVar7 = 1;
  }
  if (param_2[3] == 0) {
    iVar1 = param_2[1];
    iVar5 = param_2[2];
    iVar6 = param_2[3];
    *param_3 = *param_2;
    param_3[1] = iVar1;
    param_3[2] = iVar5;
    param_3[3] = iVar6;
    iVar1 = param_2[5];
    param_3[4] = param_2[4];
    param_3[5] = iVar1;
    if (iVar8 == iVar7) {
      return 0;
    }
    param_3[2] = -uVar4;
    return 0;
  }
  iVar6 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  iVar5 = param_3[3];
  iVar9 = *param_2 * iVar6;
  aiStack_2c[0] = param_4;
  if (iVar5 == 0) {
    iVar5 = FUN_0c280dd4(*param_1,iVar9,aiStack_2c);
  }
  else {
    if (iVar1 < 0) {
      iVar1 = -iVar1;
    }
    if (iVar9 - *param_3 * iVar1 == 0) goto LAB_0c281458;
    iVar5 = FUN_0c281254(*param_1,1,*param_3 * iVar1,iVar9,iVar5,aiStack_2c);
  }
  param_3[3] = iVar5;
  if (aiStack_2c[0] != 0) {
    return aiStack_2c[0];
  }
LAB_0c281458:
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  iVar3 = param_2[3];
  *param_3 = *param_2;
  param_3[1] = iVar1;
  param_3[2] = iVar2;
  param_3[3] = iVar3;
  iVar1 = param_2[5];
  param_3[4] = param_2[4];
  param_3[5] = iVar1;
  param_3[3] = iVar5;
  if (iVar8 == iVar7) {
    func_0x0c4c8db0(iVar5,param_2[3],iVar9);
    iVar1 = aiStack_2c[0];
  }
  else {
    iVar1 = *param_3;
    iVar8 = param_2[3];
    iVar7 = iVar1 + -1;
    iVar5 = iVar6 * iVar7 + iVar5;
    if (iVar1 != 0) {
      while( true ) {
        iVar5 = func_0x0c4c8db0(iVar5,iVar8,iVar6);
        iVar8 = iVar8 + iVar6;
        iVar5 = iVar5 - iVar6;
        iVar1 = aiStack_2c[0];
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
      }
    }
  }
  return iVar1;
}


