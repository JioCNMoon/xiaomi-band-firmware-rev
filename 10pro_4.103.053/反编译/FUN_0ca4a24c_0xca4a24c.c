// FUN_0ca4a24c @ 0xca4a24c  (thumb)

longlong FUN_0ca4a24c(uint *param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  if (param_5 == 1) {
    bVar6 = CARRY4(param_3,*param_1);
    param_3 = param_3 + *param_1;
    param_4 = param_4 + param_1[1] + (uint)bVar6;
    uVar2 = param_1[8];
    uVar4 = param_1[9];
  }
  else if (param_5 == 2) {
    uVar2 = param_1[8];
    uVar4 = param_1[9];
    bVar6 = CARRY4(uVar2,param_3);
    param_3 = uVar2 + param_3;
    param_4 = uVar4 + param_4 + (uint)bVar6;
  }
  else {
    if (param_5 != 0) {
      return -0x16;
    }
    uVar2 = param_1[8];
    uVar4 = param_1[9];
  }
  uVar3 = uVar2;
  uVar5 = uVar4;
  FUN_0ca9dcb8(param_3,param_4);
  if ((int)uVar5 < 0) {
    bVar6 = CARRY4(uVar3,uVar2);
    uVar3 = uVar3 + uVar2;
    uVar5 = uVar4 + uVar5 + bVar6;
  }
  pcVar1 = *(code **)(param_1[6] + 0x10);
  lVar7 = (*pcVar1)(param_1[6],pcVar1,uVar3,uVar5,0);
  if (-1 < lVar7) {
    *param_1 = uVar3;
    param_1[1] = uVar5;
    return CONCAT44(uVar5,uVar3);
  }
  return lVar7;
}


