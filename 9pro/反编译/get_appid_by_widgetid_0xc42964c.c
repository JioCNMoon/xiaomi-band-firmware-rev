// get_appid_by_widgetid @ 0xc42964c  (thumb)

undefined4 get_appid_by_widgetid(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  FUN_0c1c2efa(param_1,8,0);
  uVar1 = FUN_0c1deba0(param_1);
  ingore_call_or_msg(uVar1,0x2c6d0179);
  FUN_0c1bafe2(uVar1,2,0,0x10);
  uVar2 = FUN_0c1debbc(param_1);
  uVar3 = FUN_0c2f3b20(0x200ba28c);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1b913a(uVar2,0x130);
  FUN_0c1c308a(uVar2,2,0);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x10);
  uVar3 = FUN_0c0645e0(0x2c6d016a);
  vibrate_custom_timer_cb(uVar2,uVar3);
  uVar3 = FUN_0c1deba0(param_1);
  FUN_0c1bba44(uVar3,2);
  ingore_call_or_msg(uVar3,0x2c6ad2b3);
  watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,9);
  close_sync_timer(uVar3,&UNK_0c32d081,7,3);
  if (bRam200c9008 < 0x20) {
    uVar5 = 1 << (uint)bRam200c9008;
    if ((uVar5 & 0x8aa599f0) == 0) {
      if ((uVar5 & 0x15000404) == 0) goto LAB_0c429742;
      uVar4 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(uVar2,uVar4,0);
      watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,4);
      uVar1 = 0xe;
    }
    else {
      uVar1 = FUN_0c2f3b20(0x200c9c9c);
      FUN_0c1c305a(uVar2,uVar1,0);
      FUN_0c1bafe2(uVar2,2,0,0xc1);
      uVar1 = 6;
    }
    watch_sport_swim_outdoor(uVar3,uVar2,0xe,0,uVar1);
  }
LAB_0c429742:
  uVar1 = FUN_0c0645e0(0x2c6d015c);
  uVar1 = FUN_0c2a4fc4(param_1,uVar1,&UNK_0c32d3ed,1);
  FUN_0c1c2f4a(uVar1,0xff,0);
  FUN_0c1c2f3a(uVar1,0xff222222,0);
  FUN_0c1baf58(uVar1,0x144,0x50);
  watch_sport_swim_outdoor(uVar1,uVar3,0xe,0,8);
  return param_1;
}


