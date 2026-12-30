// FUN_0c2a43ec @ 0xc2a43ec  (thumb)

void FUN_0c2a43ec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  FUN_0c4340b0(uRam200cf1a8,*(undefined4 *)(param_1 * 4 + 0x200cf118),1,0);
  FUN_0c1c2efa(uRam200cf1a8,0x20,0);
  uVar1 = FUN_0c1debbc(uRam200cf1a8);
  FUN_0c1baf58(uVar1,0x130,0x27d1);
  uVar2 = FUN_0c2f3b20(0x200c90b8);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1c303a(uVar1,0xff999999,0);
  vibrate_custom_timer_cb(uVar1,*(undefined4 *)(param_1 * 4 + 0x200cf0c8));
  FUN_0c1bafe2(uVar1,2,0,0x44);
  uVar2 = FUN_0c1debbc(uRam200cf1a8);
  FUN_0c1baf58(uVar2,0x130,0x27d1);
  uVar3 = FUN_0c2f3b20(0x200ca520);
  FUN_0c1c305a(uVar2,uVar3,0);
  FUN_0c1c303a(uVar2,0xff666666,0);
  uVar3 = FUN_0c0645e0(0x2c6d004f);
  vibrate_custom_timer_cb(uVar2,uVar3);
  watch_sport_swim_outdoor(uVar2,uVar1,0xe,0,0x14);
  return;
}


