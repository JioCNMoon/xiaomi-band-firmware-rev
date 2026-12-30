// FUN_0c355d14 @ 0xc355d14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c355d14(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar2;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  param_1 = (undefined4 *)*param_1;
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a16c,0x5d,0x2c70a1a2,0x2c70a17a,0x2c5e8ede,_FUN_0c355e9c);
    param_3 = param_1;
    FUN_0c064b8a(0x2c70a15d,0x5d);
  }
  FUN_0c3600a0(*param_1);
  piVar7 = (int *)param_1[0x1e];
  uVar3 = param_1[0x1f];
  if (0xfffffff4 < uVar3) {
    param_3 = (undefined4 *)*piVar7;
  }
  uVar5 = *param_1;
  if (0xfffffff4 < uVar3) {
    *piVar7 = (int)param_3 + 1;
  }
  uVar8 = sport_set_algo_stop_args(uVar5,3,piVar7,uVar3,0,3,param_1[0x20],param_1 + 0x22);
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  FUN_0c35baf8(uVar5,iVar1,piVar7,uVar3);
  uVar4 = extraout_r1;
  if (iVar1 == 6) {
    FUN_0c35f0d4(uVar5);
    uVar4 = extraout_r1_00;
  }
  FUN_0c35baf8(uVar5,uVar4,(int)uVar8,iVar1);
  if (param_1[0x18] != 0) {
    return;
  }
  if (param_1[0x1d] == -1) {
    *(undefined4 *)(param_1[0x1c] + 0x28) = 0;
  }
  if (param_1[0x19] != 1) {
    FUN_0c0961e8(param_1 + 2,_FUN_0c355eb8);
    param_1[0x19] = 1;
  }
  uVar8 = FUN_0c14bbb4(*param_1);
  uVar5 = 0x2c70a211;
  uVar9 = FUN_0c1520f8(*param_1);
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  FUN_0c35baf8(*param_1,iVar1,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20),uVar5);
  if (iVar1 != 3) {
    uVar8 = FUN_0c1520f8(*param_1,extraout_r1_01,(int)uVar9,iVar1,0x2c70a1b4);
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar4 = (undefined4)uVar8;
    FUN_0c35baf8(*param_1,uVar2,(int)uVar9,iVar1);
    uVar6 = *param_1;
    uVar9 = FUN_0c35c476(uVar6,extraout_r1_02,uVar4,uVar2);
    uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
    if ((int)uVar9 != 0) {
      uVar8 = sport_set_algo_stop_args(uVar6,uVar5,uVar4,uVar2,0,3,1,param_1 + 0x1c);
      iVar1 = (int)((ulonglong)uVar8 >> 0x20);
      FUN_0c35baf8(*param_1,iVar1,uVar4,uVar2);
      if (iVar1 != 6) {
        FUN_0c35baf8(*param_1,extraout_r1_03,(int)uVar8,iVar1);
        uVar5 = param_1[0x1c];
        uVar4 = param_1[0x1d];
        param_1[0x1c] = 0;
        param_1[0x1d] = 3;
        FUN_0c35baf8(*param_1,extraout_r1_05,uVar5,uVar4);
        goto LAB_0c355e8c;
      }
      FUN_0c35f07c();
      uVar6 = *param_1;
      uVar8 = CONCAT44(6,(int)uVar8);
      uVar5 = extraout_r1_04;
    }
    FUN_0c35baf8(uVar6,uVar5,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
  }
  FUN_0c35e5e0(2,0x2c70a1c5,0x2c70a16c,0x6c,0x2c70a16c);
LAB_0c355e8c:
  FUN_0c353038(param_1);
  return;
}


