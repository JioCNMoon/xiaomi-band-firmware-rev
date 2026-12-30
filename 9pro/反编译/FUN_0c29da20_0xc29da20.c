// FUN_0c29da20 @ 0xc29da20  (thumb)

void FUN_0c29da20(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  int *unaff_r10;
  int *unaff_r11;
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  
  VectorHalvingAdd(unaff_d8,unaff_d12,1,0);
  iVar1 = FUN_0c29c25c();
  if (iVar1 == 0) {
    iVar1 = FUN_0c28b4b2();
    if (iVar1 == 0) {
      FUN_0c2eee14();
      FUN_0c0645e0(0x2c6cd04c);
      vibrate_custom_timer_cb();
      FUN_0c1bafe2();
      FUN_0c1baf58(*unaff_r5,0x132,0x96);
      uVar2 = FUN_0c3beedc(*unaff_r5);
      uVar3 = FUN_0c1debbc();
      FUN_0c1baf58(uVar2,0x132,0x32);
      FUN_0c1b913a(uVar3,0x132);
      get_connect_state(uVar3,3);
      FUN_0c1bafe2(uVar2,0,0x10,0x29);
      FUN_0c2eee14(uVar3,0x200ca520,0x99,0);
      uVar2 = 0x2c6cd086;
    }
    else {
      FUN_0c2eee14();
      FUN_0c0645e0(0x2c6cd04c);
      vibrate_custom_timer_cb();
      FUN_0c1bafe2();
      FUN_0c1baf58(*unaff_r5,0x132,0x96);
      uVar2 = FUN_0c3beedc(*unaff_r5);
      uVar3 = FUN_0c1debbc();
      FUN_0c1baf58(uVar2,0x132,0x32);
      FUN_0c1b913a(uVar3,0x132);
      get_connect_state(uVar3,3);
      FUN_0c1bafe2(uVar2,0,0x10,0x29);
      FUN_0c2eee14(uVar3,0x200ca520,0x99,0);
      uVar2 = 0x2c6cd06a;
    }
    uVar2 = FUN_0c0645e0(uVar2);
    vibrate_custom_timer_cb(uVar3,uVar2);
    if (*unaff_r8 != 0) {
      FUN_0c1c2784();
    }
    iVar1 = *unaff_r11;
    *unaff_r8 = 0;
    if (iVar1 != 0) {
      FUN_0c1c2784();
    }
    *unaff_r11 = 0;
    if (iRam200cef40 != 0) {
      FUN_0c1c2784();
    }
    iRam200cef40 = 0;
    if (*unaff_r10 != 0) {
      FUN_0c1c2784();
    }
    *unaff_r10 = 0;
    if (iRam200cef50 != 0) {
      FUN_0c1c2784();
    }
    iRam200cef50 = 0;
  }
  else {
    if (iRam200cefdc == 0) {
      vibrate_custom_timer_cb();
    }
    else {
      uVar2 = FUN_0c1debbc(*unaff_r5);
      FUN_0c2eee14(uVar2,0x200cef18,0xff,unaff_r7[1]);
      uVar3 = FUN_0c29b76c(*(undefined2 *)(iRam200cefdc + 200));
      vibrate_custom_timer_cb(uVar2,uVar3);
      FUN_0c1bafe2(uVar2,unaff_r7[1],4);
      uVar2 = FUN_0c29b720(iRam200cefdc);
      *unaff_r7 = uVar2;
      FUN_0c29b746(iRam200cefdc);
      check_support_language();
      watch_sport_swim_outdoor();
      uVar2 = FUN_0c1debbc(*unaff_r5);
      FUN_0c2eee14(uVar2,0x200ceb60,0xff,unaff_r7[1]);
      iVar1 = iRam200cefdc;
      uVar3 = unaff_r7[1];
      unaff_r7[10] = uVar3;
      unaff_r7[0xb] = uVar3;
      unaff_r7[0xc] = uVar3;
      unaff_r7[0xd] = uVar3;
      if (iVar1 != 0) {
        func_0x0c4349f0(unaff_r7 + 10,iVar1 + 0xda,6);
      }
      check_support_language(uVar2,0x2c7af0ac,(int)*(short *)(iRam200cefdc + 0xd4));
      FUN_0c1bafe2(uVar2,3,0xfffffff6,0x1b);
      uVar3 = FUN_0c1deba0(*unaff_r5);
      ingore_call_or_msg(uVar3,0x2c6cd0a1);
      watch_sport_swim_outdoor(uVar3,uVar2,0x11);
    }
    if (*unaff_r8 != 0) {
      FUN_0c1c2784();
    }
    *unaff_r8 = 0;
    iVar1 = FUN_0c1bf09c();
    *unaff_r8 = iVar1;
    unaff_r7[2] = 0;
    *(undefined2 *)(unaff_r7 + 3) = 0;
    FUN_0c29d6e4(unaff_r7 + 2,0);
    event_track_active_start(*unaff_r8);
    if (*unaff_r11 != 0) {
      FUN_0c1c2784();
    }
    *unaff_r11 = 0;
    iVar1 = FUN_0c1bf09c();
    *unaff_r11 = iVar1;
    unaff_r7[4] = 0;
    *(undefined2 *)(unaff_r7 + 5) = 0;
    FUN_0c29d6e4(unaff_r7 + 4,1);
    event_track_active_start(*unaff_r11);
    if (iRam200cef40 != 0) {
      FUN_0c1c2784();
    }
    iRam200cef40 = 0;
    iRam200cef40 = FUN_0c1bf09c();
    unaff_r7[6] = 0;
    *(undefined2 *)(unaff_r7 + 7) = 0;
    FUN_0c29d6e4(unaff_r7 + 6,2);
    event_track_active_start(iRam200cef40);
    if (iRam200cef48 != 0) {
      FUN_0c1c2784();
    }
    iRam200cef48 = 0;
    iRam200cef48 = FUN_0c1bf09c();
    unaff_r7[8] = 0;
    *(undefined2 *)(unaff_r7 + 9) = 0;
    FUN_0c29d6e4(unaff_r7 + 8,3);
    event_track_active_start(iRam200cef48);
    if (iRam200cef50 != 0) {
      FUN_0c1c2784();
    }
    iRam200cef50 = 0;
    iRam200cef50 = FUN_0c1bf09c();
    unaff_r7[10] = 0;
    *(undefined2 *)(unaff_r7 + 0xb) = 0;
    FUN_0c29d6e4(unaff_r7 + 10,4);
    event_track_active_start(iRam200cef50);
  }
  return;
}


