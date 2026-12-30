// FUN_0c0b6cf8 @ 0xc0b6cf8  (thumb)

int FUN_0c0b6cf8(int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = param_1[1];
  if (param_1[5] == 0) {
    uVar3 = param_1[2];
    if (uVar2 <= uVar3) {
      return 0x55;
    }
    if (uVar2 - uVar3 < param_2) {
      return 0x55;
    }
    param_1[8] = *param_1 + uVar3;
    param_1[9] = *param_1 + uVar3 + param_2;
    iVar5 = uVar3 + param_2;
    iVar4 = 0;
  }
  else {
    if (uVar2 < param_2) {
      return 0x55;
    }
    iVar5 = param_1[7];
    if ((int)param_2 < 1) {
      if (param_2 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = 6;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(iVar5 + 4))(iVar5);
      iVar4 = (uint)(iVar1 == 0) << 6;
    }
    *param_1 = iVar1;
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar2 = (*(code *)param_1[5])(param_1,param_1[2],iVar1,param_2,param_4);
    iVar4 = 0;
    if (uVar2 < param_2) {
      FUN_0c0b66ba(iVar5,*param_1);
      *param_1 = 0;
      iVar4 = 0x55;
    }
    iVar5 = *param_1;
    param_1[8] = iVar5;
    if (iVar5 != 0) {
      iVar5 = iVar5 + param_2;
    }
    param_1[9] = iVar5;
    iVar5 = param_1[2] + uVar2;
  }
  param_1[2] = iVar5;
  return iVar4;
}


