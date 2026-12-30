// FUN_0c2dbf2c @ 0xc2dbf2c  (thumb)

void FUN_0c2dbf2c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  uVar1 = FUN_0c1debbc();
  FUN_0c4336a0();
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2);
  FUN_0c1c304a(uVar1,0xff);
  get_connect_state(uVar1);
  FUN_0c1b913a(uVar1,0x130);
  FUN_0c1c308a(uVar1,1);
  FUN_0c1bafe2(uVar1,1,0x14);
  vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r4 + 0x1c));
  if ((*(char **)(unaff_r4 + 0x20) != (char *)0x0) && (**(char **)(unaff_r4 + 0x20) != '\0')) {
    FUN_0c06b0e8(7,0x2c6e3ad7);
    interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    uVar2 = FUN_0c1c073c();
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
    FUN_0c1c308a(uVar1,1,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r4 + 0x20));
  }
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    FUN_0c06b0e8(7,0x2c6e3a8b);
    interconnect_state_clear();
    uVar1 = FUN_0c1debbc();
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,1,0);
    uVar2 = FUN_0c1c073c();
    watch_sport_swim_outdoor(uVar1,uVar2,0xe,0);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r4 + 0x24));
    FUN_0c2d858c();
    FUN_0c269448();
  }
  return;
}


