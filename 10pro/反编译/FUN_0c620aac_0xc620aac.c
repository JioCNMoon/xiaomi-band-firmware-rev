// FUN_0c620aac @ 0xc620aac  (thumb)

uint FUN_0c620aac(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_r4;
  uint unaff_r5;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 uVar7;
  uint *puVar8;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  
  uVar3 = param_6 + (0xfffffffe < param_5);
  if (uVar3 != 0 || uVar3 < (1 < param_5 + 1)) {
    uVar3 = param_6;
    uVar1 = FUN_0c67e758(param_3,param_4);
    if (((int)(param_6 ^ param_4) < 0) && (param_5 != 0 || uVar3 != 0)) {
      return uVar1 - 1;
    }
    return uVar1;
  }
  param_5 = param_5 | param_6;
  if (param_5 != 0) {
    return -param_3;
  }
  uVar3 = param_4;
  uVar7 = FUN_0c611ff0(param_1,0x2cc056cc);
  iStack_24 = (int)*(char *)((int)((ulonglong)uVar7 >> 0x20) + uVar3);
  puVar8 = &uStack_28;
  uVar1 = unaff_r5 + (0xfffffffe < unaff_r4);
  uStack_28 = uVar3;
  uStack_20 = param_4;
  if (uVar1 == 0 && (1 < unaff_r4 + 1) <= uVar1) {
    uVar1 = unaff_r4 | unaff_r5;
    if (uVar1 != 0) {
      return 0;
    }
    FUN_0c611ff0((int)uVar7,0x2cc056e8);
    uVar7 = FUN_0c6813f8((int)*(char *)(unaff_r5 + uVar3));
    uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
    uVar6 = (undefined4)uVar7;
    iVar2 = FUN_0c67e3cc(uVar6,uVar5,0,0,uVar1,unaff_r5,puVar8);
    if (iVar2 == 0) {
      iVar2 = FUN_0c67e390(uVar6,uVar5,0,0);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_0c67e3cc(extraout_s2,extraout_s3,0,0,uVar1,unaff_r5,puVar8);
    }
    else {
      iVar2 = FUN_0c67e390(extraout_s2,extraout_s3,0,0);
    }
    if (iVar2 == 0) {
      return 0;
    }
    uVar3 = fusion_center_subscribe_all(uVar6,uVar5,extraout_s2,extraout_s3);
    return uVar3;
  }
  uVar1 = unaff_r4;
  uVar4 = unaff_r5;
  FUN_0c67e758(param_5,uVar3);
  if ((uVar4 != 0 || uVar1 != 0) && ((int)(unaff_r5 ^ uVar4) < 0)) {
    return unaff_r4 + uVar1;
  }
  return uVar1;
}


