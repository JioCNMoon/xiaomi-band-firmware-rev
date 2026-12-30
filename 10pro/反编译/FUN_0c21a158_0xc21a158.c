// FUN_0c21a158 @ 0xc21a158  (thumb)

undefined4 FUN_0c21a158(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = param_1[1];
  uVar3 = iVar4 + param_3;
  if ((uint)param_1[2] < uVar3) {
    if (param_1[3] == 0) {
      uVar5 = (uint)(param_1[2] * 3) >> 1;
      if (uVar5 < uVar3) {
        uVar5 = uVar3;
      }
      iVar1 = (*(code *)param_1[4])(param_1[5],*param_1,uVar5);
      if (iVar1 != 0) {
        iVar4 = param_1[1];
        *param_1 = iVar1;
        param_1[2] = uVar5;
        goto LAB_0c21a170;
      }
      param_1[3] = 1;
    }
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = *param_1;
LAB_0c21a170:
    if (param_3 != 0) {
      func_0x0c4c8db0(iVar1 + iVar4,param_2,param_3);
      iVar4 = param_1[1];
    }
    uVar2 = 0;
    param_1[1] = param_3 + iVar4;
  }
  return uVar2;
}


