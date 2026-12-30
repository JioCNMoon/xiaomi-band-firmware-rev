// handle_game_mode_send_gameinfo @ 0xc5ab048  (thumb)

void handle_game_mode_send_gameinfo(void)

{
  uRam2011fee8 = 0;
  uRam2011fee0 = 0;
  if (iRam2011fedc != 0) {
    func_0x0c4c8c08();
    iRam2011fedc = 0;
  }
  uRam2011fed8 = 0;
  func_0x0c4c9520(0x2011feec,0,0x14);
  if (iRam2011fee4 != 0) {
    FUN_0c2ef550();
    iRam2011fee4 = 0;
  }
  return;
}


