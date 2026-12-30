// encoder_thread @ 0xc435410  (thumb)

void encoder_thread(int param_1,int param_2)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = iRam200cbb04;
  if (param_1 == 0) {
    uVar3 = 0x2c77eb99;
  }
  else {
    sVar1 = FUN_0c1d7f7a(iRam200cbb04);
    if (sVar1 == 0) {
      FUN_0c06b0e8(3,0x2c6a3761,0x2c6b1b91,0x2c76fe08);
      return;
    }
    if (iVar5 != 0) {
      puVar4 = *(undefined4 **)(iVar5 + 4);
      uRam200cba75 = 1;
      if (puVar4 != (undefined4 *)0x0) {
        uRam200cb958 = *puVar4;
        uRam200cb95c = puVar4[1];
        if (iRam200cb940 != 0) {
          FUN_0c1d8698();
          iRam200cb940 = 0;
        }
        if (param_2 != 0) {
          iRam200cb940 = FUN_0c1da288(&UNK_0c2ae7f9,0x514,0);
        }
        iVar5 = puVar4[0xd];
        if (iVar5 == 0) {
          iVar5 = -1;
        }
        FUN_0c1bbaba(param_1,0x10);
        uVar3 = FUN_0c1debbc(param_1);
        if (puVar4[4] != 0) {
          vibrate_custom_timer_cb();
        }
        uVar2 = FUN_0c2f3b20(0x200c90b0);
        FUN_0c1c305a(uVar3,uVar2,0);
        FUN_0c2273a8(uVar3,puVar4[4]);
        FUN_0c1baf58(uVar3,0x130);
        get_connect_state(uVar3,1);
        FUN_0c1c308a(uVar3,2,0);
        FUN_0c1bafe2(uVar3,2,0,0x10e);
        uVar2 = FUN_0c1debbc(param_1);
        vibrate_custom_timer_cb(uVar2,puVar4[3]);
        if (puVar4[3] != 0) {
          vibrate_custom_timer_cb(uVar2);
        }
        FUN_0c1b913a(uVar2,0x130);
        get_connect_state(uVar2,0);
        FUN_0c1c308a(uVar2,2,0);
        FUN_0c2eee14(uVar2,0x200c90a8,0xff,0);
        FUN_0c1c303a(uVar2,iVar5,0);
        watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,8);
        uRam200cbacc = uVar2;
        uVar3 = line_dash_gap(param_1);
        FUN_0c229368(uVar3,puVar4[7],0x90);
        FUN_0c434d58(uVar3);
        FUN_0c1bafe2(uVar3,2,0,0x5e);
        FUN_0c1bba44(uVar3,2);
        close_sync_timer(uVar3,&UNK_0c2ae7d5,7,puVar4);
        FUN_0c1be9dc(uVar3,200);
        return;
      }
    }
    uRam200cba75 = 1;
    uVar3 = 0x2c79bcac;
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c76fe08,uVar3);
  return;
}


