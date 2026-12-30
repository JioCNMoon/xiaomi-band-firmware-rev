// FUN_0c620b04 @ 0xc620b04  (thumb)

undefined8
FUN_0c620b04(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
            uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int *piVar7;
  int iStack_18;
  
  piVar7 = &iStack_18;
  uVar4 = param_6 + (0xfffffffe < param_5);
  iStack_18 = param_4;
  if (uVar4 != 0 || uVar4 < (1 < param_5 + 1)) {
    uVar4 = param_5;
    uVar2 = param_6;
    FUN_0c67e758(param_3,param_4);
    if ((uVar2 != 0 || uVar4 != 0) && ((int)(param_6 ^ uVar2) < 0)) {
      return CONCAT44(param_6 + uVar2 + CARRY4(param_5,uVar4),param_5 + uVar4);
    }
    return CONCAT44(uVar2,uVar4);
  }
  param_5 = param_5 | param_6;
  if (param_5 != 0) {
    return 0;
  }
  FUN_0c611ff0(param_1,0x2cc056e8);
  uVar6 = FUN_0c6813f8((int)*(char *)(param_6 + param_4));
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar5 = (undefined4)uVar6;
  iVar1 = FUN_0c67e3cc(uVar5,uVar3,0,0,param_5,param_6,piVar7);
  if (iVar1 == 0) {
    uVar6 = FUN_0c67e390(uVar5,uVar3,0,0);
    if ((int)uVar6 == 0) {
      return uVar6;
    }
    uVar6 = FUN_0c67e3cc(extraout_s2,extraout_s3,0,0,param_5,param_6,piVar7);
  }
  else {
    uVar6 = FUN_0c67e390(extraout_s2,extraout_s3,0,0);
  }
  if ((int)uVar6 == 0) {
    return uVar6;
  }
  uVar6 = fusion_center_subscribe_all(uVar5,uVar3,extraout_s2,extraout_s3);
  return uVar6;
}


