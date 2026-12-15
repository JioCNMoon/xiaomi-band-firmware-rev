// FUN_0c2ddca8 @ 0xc2ddca8  (thumb)

undefined4 FUN_0c2ddca8(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_1[1];
  if ((code *)param_1[5] == (code *)0x0) {
    uVar3 = param_1[2];
    if ((uVar3 < uVar4) && (param_2 <= uVar4 - uVar3)) {
      param_1[8] = *param_1 + uVar3;
      param_1[9] = *param_1 + uVar3 + param_2;
      param_1[2] = uVar3 + param_2;
      return 0;
    }
    return 0x55;
  }
  if (uVar4 < param_2) {
    return 0x55;
  }
  iVar5 = param_1[7];
  if ((int)param_2 < 1) {
    if (param_2 != 0) {
      *param_1 = 0;
      return 6;
    }
    *param_1 = 0;
    uVar4 = (*(code *)param_1[5])(param_1,param_1[2],0,0);
  }
  else {
    iVar1 = (**(code **)(iVar5 + 4))(iVar5);
    if (iVar1 == 0) {
      *param_1 = 0;
      return 0x40;
    }
    *param_1 = iVar1;
    uVar4 = (*(code *)param_1[5])(param_1,param_1[2],iVar1,param_2);
    if (uVar4 < param_2) {
      if (*param_1 != 0) {
        (**(code **)(iVar5 + 8))(iVar5);
      }
      uVar2 = 0x55;
      iVar5 = 0;
      iVar1 = 0;
      *param_1 = 0;
      goto LAB_0c2ddd1e;
    }
  }
  iVar5 = *param_1;
  if (iVar5 == 0) {
    uVar2 = 0;
    iVar1 = 0;
  }
  else {
    uVar2 = 0;
    iVar1 = param_2 + iVar5;
  }
LAB_0c2ddd1e:
  param_1[8] = iVar5;
  param_1[9] = iVar1;
  param_1[2] = param_1[2] + uVar4;
  return uVar2;
}


