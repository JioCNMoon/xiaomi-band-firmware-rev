// render_sport_list @ 0xc431568  (thumb)

void render_sport_list(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1debbc();
  uVar2 = FUN_0c2f3b20(0x200c90a8);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c3c83e0(param_1);
  uVar1 = FUN_0c1debbc(param_1);
  uVar2 = FUN_0c2f3b20(0x200ca518);
  FUN_0c1c305a(uVar1,uVar2,0);
  FUN_0c1baf58(uVar1,0xfb,0x1d);
  get_connect_state(uVar1,1);
  uVar1 = FUN_0c1debbc(param_1);
  uVar2 = FUN_0c2f3b20(0x200ca518);
  FUN_0c1c305a(uVar1,uVar2,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  uVar1 = FUN_0c1debbc(param_1);
  uVar2 = FUN_0c2f3b20(0x200ca518);
  FUN_0c1c305a(uVar1,uVar2,0);
  uVar2 = async_cb();
  FUN_0c1c303a(uVar1,uVar2,0);
  FUN_0c1baf58(uVar1,0x27d1,0x1d);
  FUN_0c3c83e0(param_1);
  return;
}


