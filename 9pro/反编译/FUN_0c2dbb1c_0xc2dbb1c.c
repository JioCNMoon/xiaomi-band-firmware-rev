// FUN_0c2dbb1c @ 0xc2dbb1c  (thumb)

void FUN_0c2dbb1c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  FUN_0c1c2f4a();
  render_categories_list_item();
  FUN_0c1c2faa();
  FUN_0c1c073c();
  watch_sport_swim_outdoor();
  FUN_0c269448();
  if (*(int *)(unaff_r4 + 0x24) != 0) {
    FUN_0c06b0e8(7,0x2c6e3a8b);
    uVar1 = FUN_0c1debbc();
    FUN_0c44f028();
    uVar2 = async_cb();
    FUN_0c1c303a(uVar1,uVar2,0);
    get_connect_state(uVar1,0);
    FUN_0c1b913a(uVar1,0x130);
    FUN_0c1c308a(uVar1,1,0);
    FUN_0c1bafe2(uVar1,1,0x14,0x14);
    vibrate_custom_timer_cb(uVar1,*(undefined4 *)(unaff_r4 + 0x24));
  }
  FUN_0c2d85e8();
  return;
}


