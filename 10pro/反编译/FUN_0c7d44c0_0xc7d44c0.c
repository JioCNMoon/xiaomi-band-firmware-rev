// FUN_0c7d44c0 @ 0xc7d44c0  (thumb)

void FUN_0c7d44c0(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar5 = crate_scene_list_page();
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar1 = (undefined4)uVar5;
  uVar5 = reminder_page_wake_up_on_create(param_1,uVar3,uVar1,uVar3);
  if ((int)uVar5 != 0) {
    uVar2 = FUN_0c7d6d04(param_1,(int)((ulonglong)uVar5 >> 0x20),uVar1,uVar3);
    FUN_0c12ab30();
    detail_refresh(param_1,uVar2);
    uVar5 = FUN_0c7d6a38(param_1,0x2cc0a9f0,uVar1,uVar3,0x2cc0a9f0);
    uVar4 = (undefined4)((ulonglong)uVar5 >> 0x20);
    uVar6 = FUN_0c7d62a8();
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      uVar2 = FUN_0c7d6d04(param_1,uVar2,(int)uVar5,uVar4);
      FUN_0c12ab30();
      detail_refresh(param_1,uVar2);
      uVar2 = extraout_r1_02;
    }
    FUN_0c7d63f8(param_1,uVar2,(int)uVar5,uVar4);
    FUN_0c7d63f8(param_1,extraout_r1,uVar1,uVar3);
    return;
  }
  FUN_0c12a810(0x2cc95690);
  uVar2 = FUN_0c7d6d04(param_1,extraout_r1_00,uVar1,uVar3);
  FUN_0c12ab30();
  detail_refresh(param_1,uVar2);
  FUN_0c7d63f8(param_1,extraout_r1_01,uVar1,uVar3);
  return;
}


