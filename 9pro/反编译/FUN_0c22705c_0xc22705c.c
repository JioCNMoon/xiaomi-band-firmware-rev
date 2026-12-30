// FUN_0c22705c @ 0xc22705c  (thumb)

void FUN_0c22705c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_0c1f08c0(param_2);
  iVar2 = interconnect_state_clear();
  if (iVar2 == 0) {
    uVar3 = FUN_0c1deba0(uVar1);
    ingore_call_or_msg(uVar3,0x2c69ec5d);
    FUN_0c1efff6(uVar3);
    iRam200cb8c8 = FUN_0c1debbc(uVar1);
    get_connect_state(iRam200cb8c8,3);
    FUN_0c1b913a(iRam200cb8c8,0x11a);
    FUN_0c4337c8(iRam200cb8c8);
    FUN_0c1c303a(iRam200cb8c8,0xffffffff,0);
    FUN_0c1bafe2(iRam200cb8c8,1,0x14);
    iRam200cb8d0 = FUN_0c1debbc(uVar1);
    get_connect_state(iRam200cb8d0,3);
    FUN_0c1baf58(iRam200cb8d0,0x11a,0x27d1);
    FUN_0c1c303a(iRam200cb8d0,0xffffffff,0);
    ntx_print_tm(iRam200cb8d0);
    FUN_0c1c304a(iRam200cb8d0,0x99,0);
    watch_sport_swim_outdoor(iRam200cb8d0,iRam200cb8c8,0xd,0,2);
  }
  else {
    iRam200cb8c8 = FUN_0c1c073c(uVar1,1);
    iRam200cb8d0 = FUN_0c1c073c(uVar1,2);
  }
  iVar2 = iRam200cb8c8;
  if ((iRam200cb8c8 != 0) && (iRam200cb8d0 != 0)) {
    uVar3 = FUN_0c0645e0(0x2c69ec8c);
    vibrate_custom_timer_cb(iVar2,uVar3);
    iVar2 = iRam200cb8d0;
    uVar3 = FUN_0c0645e0(0x2c69eca1);
    vibrate_custom_timer_cb(iVar2,uVar3);
    uVar3 = 0;
    if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
      uVar3 = 1;
    }
    FUN_0c1c30aa(iRam200cb8c8,uVar3);
    FUN_0c1c30aa(iRam200cb8d0,1,0);
  }
  FUN_0c1f0008(uVar1);
  return;
}


