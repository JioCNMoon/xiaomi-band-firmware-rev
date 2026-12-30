// FUN_0c7db6ac @ 0xc7db6ac  (thumb)

undefined8 FUN_0c7db6ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = app_mijia_create_empty_page();
  iVar2 = update_today_weather(uVar1,uRam2013ce8c);
  if (iVar2 == 0) {
    on_action_v2(0x2013ce8c);
    app_widget_on_pause(uRam2013ce8c);
    FUN_0c7d6c38(param_1,uRam2013ce8c,0x200ea700,0,0);
  }
  uVar5 = arm_usagefault(param_1,uRam2013ce8c);
  uVar1 = (undefined4)((ulonglong)uVar5 >> 0x20);
  uVar6 = FUN_0c689664(0x18);
  puVar3 = (undefined8 *)uVar6;
  if (puVar3 == (undefined8 *)0x0) {
    uVar5 = 0x600000000;
  }
  else {
    uVar6 = common_settings_ecb(param_1,(int)((ulonglong)uVar6 >> 0x20),param_3,param_4);
    *(undefined4 *)((int)puVar3 + 0xc) = 0;
    *(undefined4 *)(puVar3 + 2) = 0;
    *(int *)(puVar3 + 1) = (int)puVar3 + 0xc;
    iVar2 = FUN_0c7d62a8();
    if (iVar2 != 0) {
      uVar6 = 0x300000000;
    }
    *puVar3 = uVar6;
    objs_clean((int)uVar5,uVar1,puVar3);
    uVar4 = Arrow(param_1,extraout_r1,*(undefined4 *)puVar3,*(undefined4 *)((int)puVar3 + 4));
    app_widget_sync_music_state(param_1,uVar4,(int)uVar5,uVar1,uVar4);
  }
  return uVar5;
}


