// FUN_0c39bc68 @ 0xc39bc68  (thumb)

uint FUN_0c39bc68(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  uVar1 = miwear_media_session_player_control(param_1 + 0x210,&uStack_c);
  if (uVar1 != 0) {
    uVar1 = (uint)(*(char *)(uVar1 + 0xc) == '\0');
  }
  return uVar1;
}


