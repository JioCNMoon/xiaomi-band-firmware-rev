// FUN_0c38fd0a @ 0xc38fd0a  (thumb)

int FUN_0c38fd0a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = param_4;
  iVar1 = miwear_media_session_player_control(param_1 + 0x210,auStack_14);
  if (iVar1 != 0) {
    auStack_14[0] = 0x42;
    iVar1 = miwear_media_session_player_control(param_1 + 0x210,auStack_14);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
  }
  return iVar1;
}


