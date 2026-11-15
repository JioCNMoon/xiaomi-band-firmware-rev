// render_new_record_value @ 0xc16c1fa  (thumb)

undefined8 render_new_record_value(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  uVar4 = sport_record_list_data_release();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar1 = (undefined4)uVar4;
  if (iVar2 == 6) {
    uVar4 = 0x600000000;
  }
  else {
    uVar8 = 0;
    uVar7 = uVar4;
    uVar5 = FUN_0c14ec14(param_1,iVar2,uVar1,iVar2,0x5d);
    iVar3 = (int)((ulonglong)uVar5 >> 0x20);
    if (iVar3 == 6) {
      uVar4 = 0x600000000;
    }
    else {
      uVar6 = FUN_0c152312(param_1,iVar3,(int)uVar5,iVar3);
      if ((int)uVar6 == 0) {
        FUN_0c14c0d0(param_1);
        uVar4 = widget_event_record(param_1,extraout_r1,uVar1,iVar2,0,0,uVar7);
      }
      else {
        uVar4 = sports_stats_stop(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,iVar3,uVar4,0,0
                                  ,uVar8);
      }
    }
    FUN_0c14c0d0(param_1,(int)((ulonglong)uVar4 >> 0x20),uVar1,iVar2);
  }
  return uVar4;
}


