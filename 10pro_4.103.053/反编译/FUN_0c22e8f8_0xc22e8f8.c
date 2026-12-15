// FUN_0c22e8f8 @ 0xc22e8f8  (thumb)

undefined4 FUN_0c22e8f8(int *param_1,undefined4 param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  
  iVar5 = param_1[5];
  if (iVar5 != 0) {
    FUN_0c214a60(*param_1);
    return 0xffffffff;
  }
  uVar1 = 0;
  if (param_4 == 0xfffffff9) {
    uVar2 = param_3[1] & 0x7fffffff;
    iVar6 = -7;
    if (uVar2 == 0) goto LAB_0c22e952;
LAB_0c22e91e:
    uVar7 = CONCAT44(iVar6,param_3);
    if (*(char *)((int)param_3 + 7) < '\0') {
      uVar1 = FUN_0c22e7bc(param_1,param_3,0,uVar2);
    }
    else {
      uVar1 = FUN_0c22e870(param_1,param_3 + 4);
      uVar7 = CONCAT44(iVar6,param_3);
    }
  }
  else {
    iVar3 = *param_1;
    uVar7 = FUN_0c21a550(iVar3);
    iVar6 = (int)(uVar7 >> 0x20);
    if ((0xfffffff4 < param_4) && (iVar4 = *param_3, *param_3 = iVar4 + -1, iVar4 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(iVar3 + 0x10),iVar6,param_3,param_4,iVar5);
    }
    if (iVar6 == 6) {
      (**(code **)(*(int *)(*param_1 + 0x10) + 4))(*(int *)(*param_1 + 0x10) + 0x10,param_1[1]);
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      param_1[5] = -1;
      return 0xffffffff;
    }
    uVar2 = ((int *)uVar7)[1] & 0x7fffffff;
    param_3 = (int *)uVar7;
    if (uVar2 != 0) goto LAB_0c22e91e;
  }
  iVar6 = (int)(uVar7 >> 0x20);
  param_3 = (int *)uVar7;
  if (uVar7 < 0xfffffff500000000) {
    return uVar1;
  }
LAB_0c22e952:
  iVar3 = *param_3;
  iVar5 = *param_1;
  *param_3 = iVar3 + -1;
  if (iVar3 + -1 < 1) {
    FUN_0c2149a4(*(undefined4 *)(iVar5 + 0x10),iVar5,param_3,iVar6);
    return uVar1;
  }
  return uVar1;
}


