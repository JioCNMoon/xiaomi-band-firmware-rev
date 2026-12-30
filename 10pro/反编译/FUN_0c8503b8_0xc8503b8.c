// FUN_0c8503b8 @ 0xc8503b8  (thumb)

undefined4
FUN_0c8503b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,char param_5,
            undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uStack_464;
  undefined1 auStack_460 [256];
  undefined1 auStack_360 [256];
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined1 auStack_150 [48];
  undefined4 uStack_120;
  
  if ((param_4 + 0xbU < 0x12) && (param_4 == -3)) {
    uVar1 = app_mijia_stop_timer(param_1,param_3);
    iVar2 = app_mijia_start_timer(param_1,uVar1);
    bt_service_cleanup(param_1,uVar1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    iVar3 = FUN_0c130bb0(iVar2,0x3a);
    if (iVar3 == 0) {
      uStack_260 = uRam2cc18cc0;
      uStack_25c = uRam2cc18cc4;
      if (param_5 != '\0') {
        iVar3 = FUN_0c223230(0,auStack_150,iVar2,0);
        if (iVar3 == 0) {
          cz0J(&uStack_260,uStack_120);
          FUN_0c221d24(auStack_150);
          puVar7 = auStack_460;
          uStack_464 = 0x100;
          iVar3 = FUN_0c8501ec((int)&uStack_25c + 3,puVar7,&uStack_464);
          if (iVar3 != 0) {
            puVar7 = (undefined1 *)0x0;
          }
          uStack_464 = 0x100;
          iVar3 = FUN_0c8502bc(&uStack_260,auStack_360,&uStack_464);
          puVar6 = (undefined1 *)0x0;
          if (iVar3 == 0) {
            puVar6 = auStack_360;
          }
          detail_refresh(param_1,iVar2);
          uVar8 = FUN_0c7d6aac(param_1,param_3);
          uVar5 = (undefined4)((ulonglong)uVar8 >> 0x20);
          uVar1 = (undefined4)uVar8;
          iVar2 = FUN_0c7d6290();
          if (iVar2 != 0) {
            return 0xffffffff;
          }
          heartrate_measure_cb(param_1,&uStack_260);
          FUN_0c7d6a4c(param_1,extraout_r1_02,uVar1,uVar5,0x2cc8d068);
          FUN_0c7d6b40(param_1,param_6);
          FUN_0c7d6a4c(param_1,extraout_r1_03,uVar1,uVar5,0x2cb681bc);
          uVar4 = extraout_r1_04;
          if (puVar7 != (undefined1 *)0x0) {
            heartrate_measure_cb(param_1,puVar7);
            FUN_0c7d6a4c(param_1,extraout_r1_05,uVar1,uVar5,0x2cb2d6e4);
            uVar4 = extraout_r1_06;
          }
          if (puVar6 != (undefined1 *)0x0) {
            heartrate_measure_cb(param_1,puVar6);
            FUN_0c7d6a4c(param_1,7,uVar1,uVar5,0x2cb2d648);
            uVar4 = extraout_r1_07;
          }
          goto LAB_0c850470;
        }
        goto LAB_0c8505de;
      }
      func_0x0c4c7f10((int)&uStack_25c + 3,iVar2);
    }
    else {
      func_0x0c4c7f10(&uStack_260,iVar2);
    }
    detail_refresh(param_1,iVar2);
    uVar8 = FUN_0c7d6aac(param_1,param_3);
    uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
    iVar2 = FUN_0c7d6290();
    if (iVar2 == 0) {
      heartrate_measure_cb(param_1,&uStack_260);
      FUN_0c7d6a4c(param_1,extraout_r1,(int)uVar8,uVar1,0x2cc8d068);
      FUN_0c7d6b40(param_1,param_6);
      FUN_0c7d6a4c(param_1,extraout_r1_00,(int)uVar8,uVar1,0x2cb681bc);
      uVar4 = extraout_r1_01;
LAB_0c850470:
      FUN_0c7d63f8(param_1,uVar4,(int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
      return 0;
    }
  }
  else {
    iVar2 = 0x2cca3fb4;
    param_1 = 0x2cca4004;
    FUN_0c85475c(3,0x2cc960e0,0x2cca3f64,0x149,0x2cca4004,0x2cca3fb4,0x2cb343d8,0x2cca3f7c);
    FUN_0c124180(0x2cca403c,0x149,0);
LAB_0c8505de:
    FUN_0c221d24(auStack_150);
    ActResBP(param_1,0x2cca4070);
    detail_refresh(param_1,iVar2);
  }
  return 0xffffffff;
}


