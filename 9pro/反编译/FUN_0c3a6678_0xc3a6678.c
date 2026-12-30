// FUN_0c3a6678 @ 0xc3a6678  (thumb)

bool FUN_0c3a6678(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = miwear_media_session_player_control(0x200d5e3c,&uStack_14);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x10))(param_1,param_1 + 0x24,param_3);
  }
  return iVar1 == 0;
}


