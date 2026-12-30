// test_local_device_class_callback @ 0xc2282d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void test_local_device_class_callback(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint unaff_r5;
  
  uRam00000018 = (undefined2)unaff_r5;
  iVar1 = interconnect_state_clear(param_2,param_2,unaff_r5 >> 0x10);
  if (iVar1 == 0) {
    uVar2 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar2,*(undefined4 *)((uint)bRam200cb79a * 4 + 0x2c6a1820));
    FUN_0c1efff6(uVar2);
    uRam200cb6c4 = uVar2;
    uRam200cb8cc = FUN_0c1debbc(param_2);
    get_connect_state(uRam200cb8cc,3);
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
    FUN_0c1c30aa(uRam200cb8cc,uVar2,0);
    FUN_0c1b913a(uRam200cb8cc,0x11a);
    FUN_0c4337c8(uRam200cb8cc);
    FUN_0c1c303a(uRam200cb8cc,0xffffffff,0);
    FUN_0c1bafe2(uRam200cb8cc,1,0x14);
    vibrate_custom_timer_cb(uRam200cb8cc,0x2c62996e);
    uRam200cb8d4 = FUN_0c1debbc(param_2);
    get_connect_state(uRam200cb8d4,3);
    FUN_0c1baf58(uRam200cb8d4,0x11a,0x27d1);
    FUN_0c1c303a(uRam200cb8d4,0xffffffff,0);
    ntx_print_tm(uRam200cb8d4);
    FUN_0c1c304a(uRam200cb8d4,0x99,0);
    vibrate_custom_timer_cb(uRam200cb8d4,0x2c62996e);
    watch_sport_swim_outdoor(uRam200cb8d4,uRam200cb8cc,0xd,0,2);
    uVar2 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(uVar2,0x2c69f247);
    FUN_0c1bafe2(uVar2,2,0,0x6a);
    iRam200cb6c0 = FUN_0c1d8cfc(uVar2);
    FUN_0c1c301a(iRam200cb6c0,0xffffffff,0x20000);
    FUN_0c1c300a(iRam200cb6c0,6,0x20000);
    FUN_0c1c302a(iRam200cb6c0,0x66,0);
    FUN_0c1c301a(iRam200cb6c0,0xffffffff,0);
    FUN_0c1c300a(iRam200cb6c0,6,0);
    FUN_0c1baf58(iRam200cb6c0,0x58);
    FUN_0c1bafe2(iRam200cb6c0,9,0);
    *(undefined2 *)(iRam200cb6c0 + 0x24) = 0x10e;
    FUN_0c1bb38a();
    de_DE(iRam200cb6c0,0,0x168);
    FUN_0c1dd05c(iRam200cb6c0,0,100);
    FUN_0c1bbaba(iRam200cb6c0,2);
    FUN_0c1c0d2c(iRam200cb6c0,0,0x30000);
    FUN_0c1dca2a(iRam200cb6c0,1);
    FUN_0c1bba44(iRam200cb6c0,1);
    iRam200cb7ec = FUN_0c1deba0(param_2);
    ingore_call_or_msg(iRam200cb7ec,_FUN_0c2285f4);
    watch_sport_swim_outdoor(iRam200cb7ec,uVar2,9,0,0);
    FUN_0c1bba44(iRam200cb7ec,2);
    iVar1 = iRam200cb7ec;
    uRam200cb7f0 = 2;
    *(undefined4 *)(iRam200cb7ec + 0x10) = 0x200cb7f0;
    close_sync_timer(iVar1,&UNK_0c2a6dd1,7,0);
    iVar1 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(iVar1,0x2c69f271);
    watch_sport_swim_outdoor(iVar1,uVar2,0x11,0xffffffe5,0);
    FUN_0c1bba44(iVar1,2);
    *(undefined4 *)(iVar1 + 0x10) = 0x200cb804;
    uRam200cb804 = 0;
    close_sync_timer(iVar1,&UNK_0c2a6dd1,7,0);
    iVar1 = FUN_0c1deba0(param_2);
    ingore_call_or_msg(iVar1,0x2c69f298);
    watch_sport_swim_outdoor(iVar1,uVar2,0x14,0x1b,0);
    FUN_0c1bba44(iVar1,2);
    uRam200cb7c4 = 1;
    *(undefined4 *)(iVar1 + 0x10) = 0x200cb7c4;
    close_sync_timer(iVar1,&UNK_0c2a6dd1,7,0);
    FUN_0c227bcc();
  }
  else {
    uRam200cb6c4 = FUN_0c1c073c(param_2,0);
    uRam200cb8cc = FUN_0c1c073c(param_2,1);
    uRam200cb8d4 = FUN_0c1c073c(param_2,2);
    uVar2 = FUN_0c1c073c(param_2,3);
    iRam200cb6c0 = FUN_0c1c073c(uVar2,0);
    iRam200cb7ec = FUN_0c1c073c(param_2,4);
  }
  uRam200cb7e0 = param_2;
  if (pcRam200cb7a0 == (char *)0x0) {
    pcRam200cb7a0 = (char *)FUN_0c220f4c();
  }
  if (*pcRam200cb7a0 == '\x02') {
    if (iRam200cb824 == 0) {
      iRam200cb824 = FUN_0c3dbca6(0x2c67306c,&UNK_0c2a7af5);
    }
  }
  else if (iRam200cb824 != 0) {
    FUN_0c3e6f20(iRam200cb824);
    iRam200cb824 = 0;
  }
  gatt_client_connection_event();
  return;
}


