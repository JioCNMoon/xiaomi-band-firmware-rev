// FUN_0c3a6728 @ 0xc3a6728  (thumb)

bool FUN_0c3a6728(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = miwear_media_session_player_control(0x200d62a4,&uStack_14);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x10))(param_1,param_3);
  }
  return iVar1 == 0;
}


