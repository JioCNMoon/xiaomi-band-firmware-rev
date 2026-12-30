// FUN_0c7f4fe8 @ 0xc7f4fe8  (thumb)

undefined8 FUN_0c7f4fe8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uStack_28;
  
  FUN_0c85475c(1,0x2cc99520,0x2cc9950c,0x3b4);
  uVar7 = execute_scene(param_1,uRam2013ceb4,param_3,param_4,uRam2013ceb4);
  iVar3 = (int)uVar7;
  uVar6 = *(undefined4 *)(iVar3 + 0x78);
  uVar5 = *(undefined4 *)(iVar3 + 0x7c);
  uVar8 = *(undefined8 *)(iVar3 + 0x78);
  common_settings_ecb(param_1,(int)((ulonglong)uVar7 >> 0x20),uVar6,uVar5);
  iVar1 = FUN_0c7d63b8(param_1,extraout_r1,uVar6,uVar5);
  if (iVar1 != 0) {
    FUN_0c7f833c(iVar3);
    iVar1 = FUN_0c7e3d34();
    if (iVar1 != 0) {
      FUN_0c7f833c(iVar3);
      piVar2 = (int *)FUN_0c7e3d34();
      uVar8 = (**(code **)(*piVar2 + 0x18))();
      uStack_28 = FUN_0c7d6b50(param_1,0);
      uVar8 = app_signal(param_1,1,uVar6,uVar5,uVar8,1,&uStack_28);
      uVar9 = FUN_0c7d6290();
      uVar4 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar7 = uStack_28;
      if ((int)uVar9 != 0) {
        goto_sport_waiting_page(param_1);
        uVar4 = extraout_r1_01;
        uVar7 = uStack_28;
      }
      uStack_28._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
      uStack_28._0_4_ = (undefined4)uVar7;
      FUN_0c7d63f8(param_1,uVar4,(undefined4)uStack_28,uStack_28._4_4_);
      uStack_28 = uVar7;
      FUN_0c7d63f8(param_1,extraout_r1_00,uVar6,uVar5);
    }
    iVar3 = FUN_0c7d6290((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    if (iVar3 != 0) {
      FUN_0c85475c(3,0x2cc99544,0x2cc9950c,0x3c1);
      goto_sport_waiting_page(param_1);
      uVar8 = 0x200000000;
    }
  }
  return uVar8;
}


