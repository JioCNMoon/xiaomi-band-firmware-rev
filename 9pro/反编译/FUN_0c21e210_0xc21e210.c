// FUN_0c21e210 @ 0xc21e210  (thumb)

void FUN_0c21e210(int param_1,byte *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  
  FUN_0c1baf58(param_1,0x2064,0x27d1);
  FUN_0c1f0074(param_1,0);
  if (*param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x1e;
  }
  FUN_0c1c2eea(param_1,uVar1);
  uVar2 = (uint)*param_2;
  if (uVar2 != 0) {
    uVar2 = FUN_0c1debbc(param_1);
    FUN_0c44f120(uVar2,0x2050);
    get_connect_state(uVar2,3);
    vibrate_custom_timer_cb(uVar2,*(undefined4 *)(param_2 + 0xc));
    FUN_0c2eee14(uVar2,0x200c90a0,0x99,0);
    FUN_0c1bafe2(uVar2,2,0);
    FUN_0c1bc880(param_1);
  }
  uVar1 = FUN_0c217a2c(param_1,*(undefined4 *)(param_2 + 0x10),0xb0,param_2 + 4);
  anim_register_property(uVar1,param_2 + 4,0x100);
  if (uVar2 == 0) {
    FUN_0c1bafe2(uVar1,2,0,0);
  }
  else {
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0,0x14);
  }
  FUN_0c1bc880(param_1);
  FUN_0c1b916c(param_1,(int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)));
  return;
}


