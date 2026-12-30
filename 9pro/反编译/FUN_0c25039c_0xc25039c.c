// FUN_0c25039c @ 0xc25039c  (thumb)

void FUN_0c25039c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  (*(code *)*puRam200a1d40)(param_1,0);
  FUN_0c417d44(0x2c6ac83b,0);
  iVar1 = FUN_0c41d95c(0x2c68b1d1,0);
  if (iVar1 == 1) {
    FUN_0c43714c();
  }
  uRam200cd074 = param_2;
  uVar2 = FUN_0c3be6a0(param_2);
  uRam200cd078 = uVar2;
  if (iRam200cd07c == 0) {
    iRam200cd07c = FUN_0c1f0478();
  }
  watch_sport_swim_outdoor(iRam200cd07c,uVar2,2,0,0xb5);
  if (*(short *)(iRam200cd07c + 0x2c) != 0) {
    FUN_0c1def2c(iRam200cd07c,0x3c00 / (int)*(short *)(iRam200cd07c + 0x2c) & 0xffff);
  }
  FUN_0c1efff6(iRam200cd07c);
  if (iRam200cd080 == 0) {
    iRam200cd080 = FUN_0c1debbc(uVar2);
  }
  osMessageQueueNew(uVar2);
  FUN_0c1baf58(iRam200cd080,0x130,0x27d1);
  FUN_0c1c308a(iRam200cd080,2,0);
  iVar1 = iRam200cd080;
  uVar3 = FUN_0c0645e0(0x2c6ae16d);
  vibrate_custom_timer_cb(iVar1,uVar3);
  FUN_0c2eee14(iRam200cd080,0x200c9c9c,0xe5,0);
  FUN_0c1c303a(iRam200cd080,0xffaaaaaa,0);
  get_connect_state(iRam200cd080,0);
  watch_sport_swim_outdoor(iRam200cd080,iRam200cd07c,0xe,0,10);
  uRam200cd084 = FUN_0c1bf09c(uVar2);
  FUN_0c2f3a00();
  uRam200ccc54 = FUN_0c1da288(&UNK_0c2cf4a5,1000,uRam200cd074);
  return;
}


