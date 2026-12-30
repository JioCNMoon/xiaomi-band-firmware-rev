// FUN_0c20777c @ 0xc20777c  (thumb)

int FUN_0c20777c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (**(char **)(param_3 + 8) != '\0') {
    uVar1 = FUN_0c1deba0();
    ingore_call_or_msg(uVar1,0x2c691c3e);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = 0xd;
    }
    watch_sport_swim_outdoor(uVar1,param_2,uVar2,0,0x10);
    param_2 = FUN_0c1debbc(param_1);
    FUN_0c2eee14(param_2,0x200c90b8,0xff,0);
    FUN_0c1c303a(param_2,0xff5e5e5e,0);
    FUN_0c1b913a(param_2,0x108);
    vibrate_custom_timer_cb(param_2,*(undefined4 *)(param_3 + 8));
    get_connect_state(param_2,0);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar3 = 0xfffffff8;
      uVar2 = 0x10;
    }
    else {
      uVar3 = 8;
      uVar2 = 0x13;
    }
    watch_sport_swim_outdoor(param_2,uVar1,uVar2,uVar3,0xfffffffb);
    FUN_0c1bc880(param_2);
    if (0x7d < (short)((*(short *)(param_2 + 0x1a) + 1) - *(short *)(param_2 + 0x16))) {
      get_connect_state(param_2,1);
      FUN_0c1baf58(param_2,0x108,0x7e);
    }
  }
  return param_2;
}


