/* handle_game_mode_game_request @ 0xc5ab4dc */

void handle_game_mode_game_request(void)

{
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 4) = 0x101;
  func_0x0c5a9f9c(*(undefined4 *)(unaff_r7 + 4));
  func_0x0c5aa01c(5);
  return;
}

