// FUN_0c7d7ff8 @ 0xc7d7ff8  (thumb)

undefined8
FUN_0c7d7ff8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  if (param_5 < 2) {
    return 0x300000000;
  }
  uVar2 = FUN_0c7d6d04(param_1,param_2,*param_6,param_6[1]);
  iStack_38 = -1;
  uVar8 = FUN_0c7d62ec(param_6[2],param_6[3]);
  uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
  if ((int)uVar8 != 0) {
    free_watchface_resource(param_1,&iStack_38,param_6[2],param_6[3]);
    uVar7 = extraout_r1_00;
  }
  if (iStack_38 < 0) {
    FUN_0c85475c(3,0x2cc95fd0,0x2cc95fc0,0x35);
    return 0x300000000;
  }
  uVar8 = FUN_0c7d7130(param_1,uVar7,param_6[4],param_6[5],0x2cc96004);
  if ((int)uVar8 == 0) {
LAB_0c7d804e:
    uVar10 = 0x300000000;
    uVar8 = 0x300000000;
    iStack_40 = 0;
    uVar9 = 0x300000000;
  }
  else {
    uVar8 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar8 >> 0x20),param_6[4],param_6[5],0x2cc9600c);
    if ((int)uVar8 == 0) goto LAB_0c7d804e;
    uVar8 = FUN_0c7d7130(param_1,(int)((ulonglong)uVar8 >> 0x20),param_6[4],param_6[5],0x2cc96018);
    iStack_40 = (int)uVar8;
    if (iStack_40 == 0) goto LAB_0c7d804e;
    uVar8 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar8 >> 0x20),param_6[4],param_6[5],0x2cc96004);
    uVar9 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar8 >> 0x20),param_6[4],param_6[5],0x2cc96018);
    uVar10 = FUN_0c7d6a38(param_1,(int)((ulonglong)uVar9 >> 0x20),param_6[4],param_6[5],0x2cc9600c);
  }
  iVar1 = iStack_38;
  uStack_3c = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar7 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar3 = func_0x0c4c85b0(uVar2);
  if (uVar3 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar3 << 1));
    iVar4 = (int)&uStack_34 + 1;
    if (uVar3 == 0) goto LAB_0c7d807a;
  }
  else {
    uVar6 = uVar3 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar6);
    uStack_34 = uVar6 | 1;
    uStack_30 = uVar3;
    iStack_2c = iVar4;
  }
  iVar4 = func_0x0c4c7d80(iVar4,uVar2);
LAB_0c7d807a:
  *(undefined1 *)(iVar4 + uVar3) = 0;
  FUN_0c808cf8(param_1,0,(int)uVar8,uVar7,iVar1);
  uVar5 = extraout_r1;
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
    uVar5 = extraout_r1_03;
  }
  if (iStack_40 != 0) {
    FUN_0c7d63f8(param_1,uVar5,(int)uVar8,uVar7);
    FUN_0c7d63f8(param_1,extraout_r1_01,(int)uVar9,uStack_3c);
    FUN_0c7d63f8(param_1,extraout_r1_02,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  }
  detail_refresh(param_1,uVar2);
  return 0x300000000;
}


