// FUN_0c7f2678 @ 0xc7f2678  (thumb)

void FUN_0c7f2678(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_29 [5];
  
  uVar6 = FUN_0c7d7604(param_2);
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  if ((int)uVar6 != 0) {
    iVar5 = 0;
    do {
      uVar7 = render_sport_list(param_2,uVar3,param_3,param_4,iVar5);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar3 = (undefined4)uVar7;
      uVar7 = FUN_0c7d63a0();
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      if ((int)uVar7 != 0) {
        uVar7 = FUN_0c7d7130(param_2,0x2ccbab00,uVar3,uVar4,0x2ccbab00);
        iVar1 = (int)((ulonglong)uVar7 >> 0x20);
        if ((int)uVar7 != 0) {
          iVar1 = FUN_0c7d759c(param_2,iVar1,uVar3,uVar4,0x2ccbab00);
          if (iVar1 != 0) {
            auStack_29[0] = 0;
            uVar2 = FUN_0c7f2200(param_1,iVar1,auStack_29);
            detail_refresh(param_2,iVar1);
            FUN_0c7d73bc(param_2,extraout_r1_00,uVar3,uVar4,0x2ccbab00,uVar2);
            aod_alarm_cb(uVar2);
            iVar1 = extraout_r1_01;
          }
        }
      }
      iVar5 = iVar5 + 1;
      FUN_0c7d63f8(param_2,iVar1,uVar3,uVar4);
      uVar3 = extraout_r1;
    } while ((int)uVar6 != iVar5);
  }
  return;
}


