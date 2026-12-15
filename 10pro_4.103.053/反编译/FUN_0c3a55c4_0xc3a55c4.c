// FUN_0c3a55c4 @ 0xc3a55c4  (thumb)

undefined4
FUN_0c3a55c4(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (param_4 == 3) {
    FUN_0c3a540c(3,0x2cc0ba10,0x2cc0b9fc,0x1f);
    uVar6 = 0xffffffff;
  }
  else {
    if (param_4 < 0xfffffff5) {
      uVar6 = 0;
      uVar7 = 3;
      uVar4 = FUN_0c25c858();
      uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    }
    else {
      FUN_0c271450();
      uVar6 = 0;
      uVar7 = 3;
      *param_3 = *param_3 + 1;
      uVar5 = FUN_0c25c858(param_1,param_5,param_3,param_4,0,3,param_5,param_6);
      uVar2 = (uint)((ulonglong)uVar5 >> 0x20);
      FUN_0c271450(param_1,uVar2,param_3,param_4);
      uVar4 = CONCAT44(extraout_r1,(int)uVar5);
      iVar1 = *param_3;
      *param_3 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1,param_3,param_4);
        uVar4 = CONCAT44(extraout_r1_00,(int)uVar5);
      }
    }
    piVar3 = (int *)uVar4;
    if (0xfffffff4 < uVar2) {
      FUN_0c271450(param_1,(int)((ulonglong)uVar4 >> 0x20),piVar3,uVar2,uVar6,uVar7,param_5,param_6)
      ;
      iVar1 = *piVar3;
      *piVar3 = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        FUN_0c217620(param_1,extraout_r1_01,piVar3,uVar2);
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}


