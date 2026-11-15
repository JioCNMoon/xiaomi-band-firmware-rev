// media_protocol_send_song_add_response @ 0xc9460c0  (FUN_0c3a2658)

void media_protocol_send_song_add_response(int param_1,undefined4 param_2)

{
  undefined3 uVar1;
  undefined1 extraout_var;
  undefined4 uVar2;
  
  func_0x0c9704d8(param_2);
  uVar2 = *(undefined4 *)(param_1 + 0x270);
  uVar1 = func_0x0c971878();
  func_0x0ca000a0(uVar2,uVar1,0x30000);
  func_0x0ca00f90(*(undefined4 *)(param_1 + 0x270),extraout_var,0x30000);
  return;
}


