/* handle_game_mode_send_gameevent @ 0xc5aaad4 */

void handle_game_mode_send_gameevent
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined1 unaff_r4;
  int unaff_r6;
  
  *(undefined1 *)(param_4 + 0xf) = unaff_r4;
  *(undefined1 *)(unaff_r6 + 0xe) = unaff_r4;
  func_0x0c4c90fc(param_1,param_2,0);
  return;
}

