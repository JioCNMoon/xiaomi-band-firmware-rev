// FUN_0c2823bc @ 0xc2823bc  (thumb)

void FUN_0c2823bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_a0;
  undefined1 auStack_9c [60];
  undefined4 uStack_60;
  undefined1 auStack_5c [60];
  
  uVar1 = FUN_0c1debbc();
  uRam200ce6c0 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6c0a9c);
  vibrate_custom_timer_cb(uVar1,uVar2);
  FUN_0c1c303a(uRam200ce6c0,0xff6762ff,0);
  FUN_0c2eee14(uRam200ce6c0,0x200ba28c,0xff,0);
  FUN_0c1c308a(uRam200ce6c0,2,0);
  FUN_0c1b913a(uRam200ce6c0,0x130);
  get_connect_state(uRam200ce6c0,3);
  FUN_0c1bafe2(uRam200ce6c0,2,0,param_2);
  uStack_60 = 0;
  func_0x0c4349c0(auStack_5c,0,0x3c);
  uStack_a0 = 0;
  func_0x0c4349c0(auStack_9c,0,0x3c);
  uVar1 = FUN_0c0645fa(0x2c6c0ac7,0x2c6c0ab1,param_3);
  FUN_0c068350(&uStack_60,0x3f,uVar1,param_3);
  uVar1 = FUN_0c0645fa(0x2c6c0af4,0x2c6c0adc,param_4);
  FUN_0c068350(&uStack_a0,0x3f,uVar1,param_4);
  uVar1 = FUN_0c1debbc(param_1);
  uRam200ce6c4 = uVar1;
  uVar2 = FUN_0c0645e0(0x2c6c0b08);
  check_support_language(uVar1,uVar2,&uStack_60,&uStack_a0);
  uVar1 = async_cb();
  FUN_0c1c303a(uRam200ce6c4,uVar1,0);
  FUN_0c2eee14(uRam200ce6c4,0x200cd974,0xff,0);
  FUN_0c1c308a(uRam200ce6c4,2,0);
  FUN_0c1b913a(uRam200ce6c4,0x130);
  get_connect_state(uRam200ce6c4,3);
  watch_sport_swim_outdoor(uRam200ce6c4,uRam200ce6c0,0xe,0,4);
  return;
}


