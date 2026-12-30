// FUN_0c80b29c @ 0xc80b29c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c80b29c(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar6 = *param_1;
  uVar7 = Anim(uVar6);
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar1 = (undefined4)uVar7;
  FUN_0c7d6a4c(uVar6,uVar4,uVar1,uVar4,0x2cc94c50);
  uVar7 = unsubscribe_hr_data(uVar6);
  uVar5 = (undefined4)((ulonglong)uVar7 >> 0x20);
  uVar2 = (undefined4)uVar7;
  adjust_temp_by_spec(uVar6,uVar5,uVar1,uVar4,0x2cc9b3b4);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c897ff9,0x2cc9b4ac,3);
  FUN_0c7d6a4c(uVar6,extraout_r1,uVar2,uVar5,0x2cc9b4b8);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c8981b1,0x2cc9b4c0,3);
  FUN_0c7d6a4c(uVar6,extraout_r1_00,uVar2,uVar5,0x2cc9aff0);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c8982b9,0x2cc9b4d0,2);
  FUN_0c7d6a4c(uVar6,extraout_r1_01,uVar2,uVar5,0x2cc9b000);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c89838d,0x2cc9b4e4,2);
  FUN_0c7d6a4c(uVar6,extraout_r1_02,uVar2,uVar5,0x2cc9aff8);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c898539,0x2cc9b4f8,2);
  FUN_0c7d6a4c(uVar6,extraout_r1_03,uVar2,uVar5,0x2cc9b008);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c898631,_FUN_0c80b468,2);
  FUN_0c7d6a4c(uVar6,extraout_r1_04,uVar2,uVar5,0x2cc9b018);
  bt_pm_remote_device_disconnected(uVar6,&UNK_0c898461,_FUN_0c80b474,2);
  FUN_0c7d6a4c(uVar6,0x2cc9b010,uVar2,uVar5,0x2cc9b010);
  uVar2 = app_mijia_create_empty_page(uVar6);
  iVar3 = update_today_weather(uVar2,uRam2013cfa4);
  if (iVar3 == 0) {
    FUN_0c820a54(uVar6);
  }
  uVar2 = FUN_0c689664(1);
  uVar7 = arm_usagefault(uVar6,uRam2013cfa4);
  objs_clean((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),uVar2);
  FUN_0c7d6a4c(uVar6,0,uVar1,uVar4,0x2cc0688c);
  return 1;
}


