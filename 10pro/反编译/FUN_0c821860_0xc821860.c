// FUN_0c821860 @ 0xc821860  (thumb)

undefined4
FUN_0c821860(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r1_01;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_0c820ae8(*param_1);
  uVar6 = app_flashlight_subscribe_task(param_2,extraout_r1,param_3,param_4,0x2cb9e780);
  uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
  uVar1 = (undefined4)uVar6;
  uVar6 = FUN_0c7d63c8(param_2,uVar2,uVar1,uVar2);
  if ((int)uVar6 != 0) {
    uVar6 = FUN_0c7d7604(param_2,(int)((ulonglong)uVar6 >> 0x20),uVar1,uVar2);
    uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 != 0) {
      iVar5 = 0;
      do {
        uVar7 = render_sport_list(param_2,uVar3,uVar1,uVar2,iVar5);
        uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar8 = FUN_0c7d63a0();
        uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
        if ((int)uVar8 != 0) {
          uVar8 = FUN_0c821640(param_1,param_2,(int)uVar7,uVar4);
          uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
          if ((int)uVar8 != 1) {
            FUN_0c85475c(3,0x2cc9dfcc,0x2cc9dfbc,0xcf,iVar5);
            uVar3 = extraout_r1_01;
          }
        }
        iVar5 = iVar5 + 1;
        FUN_0c7d63f8(param_2,uVar3,(int)uVar7,uVar4);
        uVar3 = extraout_r1_00;
      } while ((int)uVar6 != iVar5);
    }
    FUN_0c7d63f8(param_2,uVar3,uVar1,uVar2);
    FUN_0c820af8(*param_1);
    return 1;
  }
  FUN_0c820af8(*param_1);
  uVar1 = FUN_0c821640(param_1,param_2,param_3,param_4);
  return uVar1;
}


