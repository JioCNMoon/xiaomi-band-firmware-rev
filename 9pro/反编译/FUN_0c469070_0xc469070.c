// FUN_0c469070 @ 0xc469070  (thumb)

void FUN_0c469070(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = miwear_media_session_player_control(0x200d5e64,&uStack_14);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0xc))(param_1,param_3,param_4);
    watchface_refresh_async_render(*(undefined4 *)(param_1 + 4));
  }
  return;
}


