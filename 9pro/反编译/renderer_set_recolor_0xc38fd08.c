// renderer_set_recolor @ 0xc38fd08  (thumb)

int renderer_set_recolor(int param_1)

{
  int iVar1;
  undefined4 auStack_14 [2];
  
  auStack_14[0] = 0xab;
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


