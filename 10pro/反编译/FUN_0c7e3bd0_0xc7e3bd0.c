// FUN_0c7e3bd0 @ 0xc7e3bd0  (thumb)

undefined4 FUN_0c7e3bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  uVar7 = FUN_0c7d63b8(param_2);
  if ((int)uVar7 == 0) {
    uVar7 = common_settings_ecb(param_2,(int)((ulonglong)uVar7 >> 0x20),param_3,param_4);
    uVar8 = FUN_0c7d62d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  else {
    uVar7 = app_signal(param_2,0,param_3,param_4,0,3,0,0);
    iVar2 = FUN_0c7d6290();
    if (iVar2 != 0) {
      FUN_0c85475c(3,0x2cc9855c,0x2cc98540,0x14a);
    }
    uVar8 = FUN_0c7d62d8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  }
  uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
  uVar1 = (undefined4)((ulonglong)uVar7 >> 0x20);
  if ((int)uVar8 == 0) {
    uVar5 = 0;
    goto LAB_0c7e3c58;
  }
  uVar3 = FUN_0c7d6d04(param_2,uVar3,(int)uVar7,uVar1);
  uVar4 = func_0x0c4c85b0();
  if (uVar4 < 0xb) {
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)(uVar4 << 1));
    iVar2 = (int)&uStack_34 + 1;
    if (uVar4 != 0) goto LAB_0c7e3ca4;
  }
  else {
    uVar6 = uVar4 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar6);
    uStack_34 = uVar6 | 1;
    uStack_30 = uVar4;
    iStack_2c = iVar2;
LAB_0c7e3ca4:
    iVar2 = func_0x0c4c7d80(iVar2,uVar3,uVar4);
  }
  *(undefined1 *)(iVar2 + uVar4) = 0;
  uVar5 = FUN_0c7e3b0c(param_1,&uStack_34);
  if ((int)(uStack_34 << 0x1f) < 0) {
    FUN_0c688864(iStack_2c,uStack_34 & 0xfffffffe);
  }
  detail_refresh(param_2,uVar3);
  uVar3 = extraout_r1;
LAB_0c7e3c58:
  FUN_0c7d63f8(param_2,uVar3,(int)uVar7,uVar1);
  return uVar5;
}


