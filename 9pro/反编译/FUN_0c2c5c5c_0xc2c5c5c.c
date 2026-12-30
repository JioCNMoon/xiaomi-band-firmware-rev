// FUN_0c2c5c5c @ 0xc2c5c5c  (thumb)

void FUN_0c2c5c5c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puRam200d005c = (undefined4 *)FUN_0c071170(0x30);
  if (puRam200d005c == (undefined4 *)0x0) {
    FUN_0c06b0e8(3,0x2c6da424,0x2c6da41d,0x2c6dcbdb);
  }
  else {
    FUN_0c066740(puRam200d005c,0x30);
    uVar3 = FUN_0c0645e0(0x2c6da441);
    puVar1 = puRam200d005c;
    uVar3 = FUN_0c4340b0(param_1,uVar3,1,0);
    puVar2 = puRam200d005c;
    *puVar1 = uVar3;
    FUN_0c1f01a2(*puVar2,0xffffffff);
    quickapp_proxy_init(*puRam200d005c);
    uVar3 = FUN_0c2a5834(param_1);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1debbc();
    puVar2 = puRam200d005c;
    puVar1[1] = uVar4;
    uVar5 = puVar2[1];
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar5,uVar4,0);
    FUN_0c1c303a(puRam200d005c[1],0xff999999,0);
    FUN_0c1b913a(puRam200d005c[1],0x130);
    uVar5 = puRam200d005c[1];
    uVar4 = FUN_0c0645e0(0x2c6cfba0);
    vibrate_custom_timer_cb(uVar5,uVar4);
    FUN_0c1bafe2(puRam200d005c[1],2,0,0xc);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1debbc(uVar3);
    puVar2 = puRam200d005c;
    puVar1[2] = uVar4;
    uVar5 = puVar2[2];
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar5,uVar4,0);
    FUN_0c1c303a(puRam200d005c[2],0xffffffff,0);
    get_connect_state(puRam200d005c[2],0);
    FUN_0c1b913a(puRam200d005c[2],0x130);
    uVar5 = puRam200d005c[2];
    uVar4 = FUN_0c0645e0(0x2c6da43e);
    vibrate_custom_timer_cb(uVar5,uVar4);
    watch_sport_swim_outdoor(puRam200d005c[2],puRam200d005c[1],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1debbc(uVar3);
    puVar2 = puRam200d005c;
    puVar1[3] = uVar4;
    uVar5 = puVar2[3];
    uVar4 = FUN_0c2f3b20(0x200c90a8);
    FUN_0c1c305a(uVar5,uVar4,0);
    FUN_0c1c303a(puRam200d005c[3],0xff999999,0);
    FUN_0c1b913a(puRam200d005c[3],0x130);
    uVar5 = puRam200d005c[3];
    uVar4 = FUN_0c0645e0(0x2c6d2e97);
    vibrate_custom_timer_cb(uVar5,uVar4);
    watch_sport_swim_outdoor(puRam200d005c[3],puRam200d005c[2],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1debbc(uVar3);
    puVar2 = puRam200d005c;
    puVar1[4] = uVar4;
    uVar5 = puVar2[4];
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar5,uVar4,0);
    FUN_0c1c303a(puRam200d005c[4],0xffe5e5e5,0);
    get_connect_state(puRam200d005c[4],0);
    FUN_0c1b913a(puRam200d005c[4],0x130);
    uVar5 = puRam200d005c[4];
    uVar4 = FUN_0c0645e0(0x2c6da448);
    vibrate_custom_timer_cb(uVar5,uVar4);
    watch_sport_swim_outdoor(puRam200d005c[4],puRam200d005c[3],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1deba0(uVar3);
    puVar2 = puRam200d005c;
    puVar1[6] = uVar4;
    ingore_call_or_msg(puVar2[6],0x2c6d0179);
    watch_sport_swim_outdoor(puRam200d005c[6],puRam200d005c[4],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1debbc(uVar3);
    puVar2 = puRam200d005c;
    puVar1[7] = uVar4;
    uVar5 = puVar2[7];
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar5,uVar4,0);
    FUN_0c1c303a(puRam200d005c[7],0xffe5e5e5,0);
    get_connect_state(puRam200d005c[7],0);
    FUN_0c1b913a(puRam200d005c[7],0x130);
    uVar5 = puRam200d005c[7];
    uVar4 = FUN_0c0645e0(0x2c6da46c);
    vibrate_custom_timer_cb(uVar5,uVar4);
    watch_sport_swim_outdoor(puRam200d005c[7],puRam200d005c[6],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1deba0(uVar3);
    puVar2 = puRam200d005c;
    puVar1[9] = uVar4;
    ingore_call_or_msg(puVar2[9],0x2c6d2cfc);
    watch_sport_swim_outdoor(puRam200d005c[9],puRam200d005c[7],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar4 = FUN_0c1debbc(uVar3);
    puVar2 = puRam200d005c;
    puVar1[10] = uVar4;
    uVar5 = puVar2[10];
    uVar4 = FUN_0c2f3b20(0x200c90b8);
    FUN_0c1c305a(uVar5,uVar4,0);
    FUN_0c1c303a(puRam200d005c[10],0xffe5e5e5,0);
    get_connect_state(puRam200d005c[10],0);
    FUN_0c1b913a(puRam200d005c[10],0x130);
    uVar5 = puRam200d005c[10];
    uVar4 = FUN_0c0645e0(0x2c6da490);
    vibrate_custom_timer_cb(uVar5,uVar4);
    watch_sport_swim_outdoor(puRam200d005c[10],puRam200d005c[9],0xe,0,0x14);
    puVar1 = puRam200d005c;
    uVar3 = FUN_0c1debbc(uVar3);
    puVar2 = puRam200d005c;
    puVar1[0xb] = uVar3;
    uVar4 = puVar2[0xb];
    uVar3 = FUN_0c2f3b20(0x200ca520);
    FUN_0c1c305a(uVar4,uVar3,0);
    FUN_0c1c303a(puRam200d005c[0xb],0xffe5e5e5,0);
    get_connect_state(puRam200d005c[0xb],0);
    FUN_0c1b913a(puRam200d005c[0xb],0x130);
    uVar4 = puRam200d005c[0xb];
    uVar3 = FUN_0c0645e0(0x2c6d52b7);
    vibrate_custom_timer_cb(uVar4,uVar3);
    watch_sport_swim_outdoor(puRam200d005c[0xb],puRam200d005c[10],0xe,0,0x14);
  }
  return;
}


