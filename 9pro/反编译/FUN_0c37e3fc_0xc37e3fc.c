// FUN_0c37e3fc @ 0xc37e3fc  (thumb)

bool FUN_0c37e3fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = miwear_media_session_player_control(param_2,param_3);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x10))(param_1,param_4);
  }
  return iVar1 == 0;
}


