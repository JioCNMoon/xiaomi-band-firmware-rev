// FUN_0c1ffce4 @ 0xc1ffce4  (thumb)

void FUN_0c1ffce4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1deba0();
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  ingore_call_or_msg(uVar1,0x2c691c3e);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar1 = 0xf;
  }
  else {
    uVar1 = 0xd;
  }
  watch_sport_swim_outdoor
            (*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x2c),uVar1,0,8);
  uVar1 = FUN_0c1debbc(param_1);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  FUN_0c2eee14(uVar1,0x200c90b8,0xff,0);
  FUN_0c1c303a(*(undefined4 *)(param_1 + 0x30),0xff646464,0);
  get_connect_state(*(undefined4 *)(param_1 + 0x30),1);
  FUN_0c1baf58(*(undefined4 *)(param_1 + 0x30),0x105,0x25);
  if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
    uVar2 = 0xfffffffd;
    uVar1 = 0x11;
  }
  else {
    uVar2 = 3;
    uVar1 = 0x14;
  }
  watch_sport_swim_outdoor
            (*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),uVar1,uVar2,0);
  FUN_0c1ffd8c(param_1,param_2);
  return;
}


