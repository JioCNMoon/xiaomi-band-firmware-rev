// temp_charging_stop_reminder_create @ 0xc175bc8  (thumb)

undefined8
temp_charging_stop_reminder_create
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,int param_6,undefined4 param_7,undefined4 param_8)

{
  ulonglong uVar1;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  puVar2 = param_2;
  uVar4 = CONCAT44(param_6,param_5);
  if (param_6 == -1) {
    uVar8 = 0;
    uVar6 = 0x90;
    uVar4 = FUN_0c14ec14(param_1,param_2,param_5,0xffffffff,0x90);
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar3 != 6) {
      uVar5 = FUN_0c152312(param_1,iVar3,(int)uVar4,iVar3);
      if ((int)uVar5 == 0) {
        FUN_0c14c0d0(param_1,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,iVar3);
        puVar2 = extraout_r1_01;
        uVar4 = CONCAT44(param_6,param_5);
      }
      else {
        puVar2 = &param_7;
        uVar7 = 1;
        uVar6 = param_5;
        uVar4 = sports_stats_stop(param_1);
        iVar3 = (int)((ulonglong)uVar4 >> 0x20);
        FUN_0c14c0d0(param_1,iVar3,param_5,0xffffffff,uVar6,param_6,uVar7,puVar2,uVar8);
        puVar2 = extraout_r1;
        param_5 = (int)uVar4;
        if (iVar3 == 6) goto LAB_0c175cd0;
      }
      goto LAB_0c175c3a;
    }
    iVar3 = -1;
    puVar2 = (undefined4 *)0x6;
LAB_0c175cd0:
    FUN_0c14c0d0(param_1,puVar2,param_5,iVar3,uVar6);
    uVar4 = 0x600000000;
  }
  else {
LAB_0c175c3a:
    uVar1 = (ulonglong)uVar4 >> 0x20;
    uVar6 = (undefined4)uVar4;
    if (param_2[1] != 3) {
      uStack_38 = param_7;
      uStack_34 = param_8;
      uStack_30 = uVar4;
      uVar4 = sport_set_algo_stop_args
                        (param_1,param_4,*param_2,param_2[1],param_3,param_4,2,&uStack_38);
      iVar3 = (int)((ulonglong)uVar4 >> 0x20);
      param_5 = (undefined4)uVar4;
      FUN_0c14c0d0(param_1,iVar3,uVar6,(int)uVar1);
      puVar2 = extraout_r1_00;
      uVar6 = param_3;
      if (iVar3 == 6) goto LAB_0c175cd0;
    }
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar3 + 0xbU < 0x12) {
      switch(iVar3) {
      case -7:
      case 0:
      case 1:
      case 2:
      case 6:
        break;
      case -1:
        uVar5 = FUN_0c152312(param_1,puVar2,(int)uVar4,iVar3);
        puVar2 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
        if ((int)uVar5 == 0) {
          return uVar4;
        }
      default:
        FUN_0c14c0d0(param_1,puVar2,(int)uVar4,iVar3);
        uVar4 = 0x300000000;
      }
    }
  }
  return uVar4;
}


