// FUN_0c3a633c @ 0xc3a633c  (thumb)

void FUN_0c3a633c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2;
  iVar1 = miwear_media_session_player_control(param_1 + 0x210,&uStack_14);
  if (iVar1 == 0) {
    *param_4 = 0;
  }
  else {
    FUN_0c3904ce(param_1,uStack_14,param_3,param_4);
  }
  return;
}


