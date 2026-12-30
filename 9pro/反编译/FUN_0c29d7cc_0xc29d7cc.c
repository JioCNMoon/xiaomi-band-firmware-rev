// FUN_0c29d7cc @ 0xc29d7cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29d7cc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c6ccf5b,0x2c6cd026,0x2c6cf269);
    return;
  }
  FUN_0c06b0e8(6,0x2c68dffa,0x2c6ccdd8,0x2c6cf269);
  FUN_0c29c518();
  iVar2 = FUN_0c28b3b8(*(undefined4 *)(param_2 + 4));
  if (iVar2 != 0) {
    return;
  }
  FUN_0c06b0e8(6,0x2c6cd038,0x2c6ccdd8,0x2c6cf269);
  if (iRam200cef84 != 0) {
    FUN_0c1c2784();
  }
  iRam200cef84 = 0;
  iRam200cef84 = FUN_0c3beedc(param_1);
  FUN_0c1c2f4a(iRam200cef84,0,0);
  FUN_0c1c2faa(iRam200cef84,0,0);
  FUN_0c1baf58(iRam200cef84,0x150,0x3a);
  uVar3 = FUN_0c1debbc(iRam200cef84);
  FUN_0c2eee14(uVar3,0x200ceb60,0xff,0);
  uVar4 = FUN_0c29b60c();
  piVar1 = _FUN_0c29da20;
  if (uVar4 == 0) {
    iVar2 = FUN_0c29c19c();
    if ((iVar2 != 0) && (iVar2 = FUN_0c29c25c(), iVar2 != 0)) {
      if (iRam200cefdc == 0) {
        vibrate_custom_timer_cb(uVar3,0x2c6cd0cb);
      }
      else {
        uVar5 = FUN_0c1debbc(iRam200cef84);
        FUN_0c2eee14(uVar5,0x200cef18,0xff,0);
        uVar6 = FUN_0c29b76c(*(undefined2 *)(iRam200cefdc + 200));
        vibrate_custom_timer_cb(uVar5,uVar6);
        FUN_0c1bafe2(uVar5,0,4);
        uVar6 = FUN_0c29b720(iRam200cefdc);
        uVar7 = FUN_0c29b746(iRam200cefdc);
        check_support_language(uVar3,0x2c6c1e50,uVar7,uVar6);
        watch_sport_swim_outdoor(uVar3,uVar5,0x15,2,0xfffffff9);
        uVar3 = FUN_0c1debbc(iRam200cef84);
        FUN_0c2eee14(uVar3,0x200ceb60,0xff,0);
        uStack_38 = uVar4;
        uStack_34 = uVar4;
        uStack_30 = uVar4;
        uStack_2c = uVar4;
        if (iRam200cefdc != 0) {
          func_0x0c4349f0(&uStack_38,iRam200cefdc + 0xda,6);
        }
        check_support_language(uVar3,0x2c7af0ac,(int)*(short *)(iRam200cefdc + 0xd4));
        FUN_0c1bafe2(uVar3,3,0xfffffff6,0x1b);
        uVar5 = FUN_0c1deba0(iRam200cef84);
        ingore_call_or_msg(uVar5,0x2c6cd0a1);
        watch_sport_swim_outdoor(uVar5,uVar3,0x11,0,0);
      }
      if (iRam200cef30 != 0) {
        FUN_0c1c2784();
      }
      iRam200cef30 = 0;
      iRam200cef30 = FUN_0c1bf09c(param_1);
      uStack_58 = 0;
      uStack_54 = 0;
      FUN_0c29d6e4(&uStack_58,0);
      event_track_active_start(iRam200cef30,param_1,&uStack_58,4);
      if (iRam200cef38 != 0) {
        FUN_0c1c2784();
      }
      iRam200cef38 = 0;
      iRam200cef38 = FUN_0c1bf09c(param_1);
      uStack_50 = 0;
      uStack_4c = 0;
      FUN_0c29d6e4(&uStack_50,1);
      event_track_active_start(iRam200cef38,param_1,&uStack_50,0x3f);
      if (iRam200cef40 != 0) {
        FUN_0c1c2784();
      }
      iRam200cef40 = 0;
      iRam200cef40 = FUN_0c1bf09c(param_1);
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c29d6e4(&uStack_48,2);
      event_track_active_start(iRam200cef40,param_1,&uStack_48,0x88);
      if (iRam200cef48 != 0) {
        FUN_0c1c2784();
      }
      iRam200cef48 = 0;
      iRam200cef48 = FUN_0c1bf09c(param_1);
      uStack_40 = 0;
      uStack_3c = 0;
      FUN_0c29d6e4(&uStack_40,3);
      event_track_active_start(iRam200cef48,param_1,&uStack_40,0xcb);
      if (iRam200cef50 != 0) {
        FUN_0c1c2784();
      }
      iRam200cef50 = 0;
      iRam200cef50 = FUN_0c1bf09c(param_1);
      uStack_38 = 0;
      uStack_34 = uStack_34 & 0xffff0000;
      FUN_0c29d6e4(&uStack_38,4);
      event_track_active_start(iRam200cef50,param_1,&uStack_38,0x111);
      return;
    }
    iVar2 = FUN_0c28b4b2();
    if (iVar2 != 0) {
      FUN_0c2eee14(uVar3,0x200cef10,0xff,0);
      uVar5 = FUN_0c0645e0(0x2c6cd04c);
      vibrate_custom_timer_cb(uVar3,uVar5);
      FUN_0c1bafe2(uVar3,0,0x10);
      FUN_0c1baf58(iRam200cef84,0x132,0x96);
      uVar5 = FUN_0c3beedc(iRam200cef84);
      uVar3 = FUN_0c1debbc();
      FUN_0c1baf58(uVar5,0x132,0x32);
      FUN_0c1b913a(uVar3,0x132);
      get_connect_state(uVar3,3);
      FUN_0c1bafe2(uVar5,0,0x10,0x29);
      goto LAB_0c29d8e8;
    }
  }
  else {
    iVar2 = FUN_0c28b4b2();
    if (iVar2 != 0) {
      FUN_0c2eee14(uVar3,0x200cef10,0xff,0);
      uVar5 = FUN_0c0645e0(0x2c6cd04c);
      vibrate_custom_timer_cb(uVar3,uVar5);
      FUN_0c1bafe2(uVar3,0,0x10,0);
      FUN_0c1baf58(iRam200cef84,0x132,0x96);
      uVar5 = FUN_0c3beedc(iRam200cef84);
      uVar3 = FUN_0c1debbc();
      FUN_0c1baf58(uVar5,0x132,0x32);
      FUN_0c1b913a(uVar3,0x132);
      get_connect_state(uVar3,3);
      FUN_0c1bafe2(uVar5,0,0x10,0x29);
LAB_0c29d8e8:
      FUN_0c2eee14(uVar3,0x200ca520,0x99,0);
      uVar5 = 0x2c6cd06a;
      goto LAB_0c29d8f4;
    }
  }
  FUN_0c2eee14(uVar3,0x200cef10,0xff,iVar2);
  uVar5 = FUN_0c0645e0(0x2c6cd04c);
  vibrate_custom_timer_cb(uVar3,uVar5);
  FUN_0c1bafe2(uVar3,iVar2,0x10,iVar2);
  FUN_0c1baf58(iRam200cef84,0x132,0x96);
  uVar5 = FUN_0c3beedc(iRam200cef84);
  uVar3 = FUN_0c1debbc();
  FUN_0c1baf58(uVar5,0x132,0x32);
  FUN_0c1b913a(uVar3,0x132);
  get_connect_state(uVar3,3);
  FUN_0c1bafe2(uVar5,iVar2,0x10,0x29);
  FUN_0c2eee14(uVar3,0x200ca520,0x99,iVar2);
  uVar5 = 0x2c6cd086;
LAB_0c29d8f4:
  uVar5 = FUN_0c0645e0(uVar5);
  vibrate_custom_timer_cb(uVar3,uVar5);
  if (iRam200cef30 != 0) {
    FUN_0c1c2784();
  }
  iRam200cef30 = 0;
  if (iRam200cef38 != 0) {
    FUN_0c1c2784();
  }
  iRam200cef38 = 0;
  if (iRam200cef40 != 0) {
    FUN_0c1c2784();
  }
  iRam200cef40 = 0;
  if (*piVar1 != 0) {
    FUN_0c1c2784();
  }
  *piVar1 = 0;
  if (iRam200cef50 != 0) {
    FUN_0c1c2784();
  }
  iRam200cef50 = 0;
  return;
}


