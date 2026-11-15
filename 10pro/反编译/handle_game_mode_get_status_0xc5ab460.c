// handle_game_mode_get_status @ 0xc5ab460  (FUN_0c3a2658)

void handle_game_mode_get_status(void)

{
  if (iRam2011fedc != 0) {
    func_0x0c4c7ba8();
  }
  if (cRam2011fed8 == '\0') {
    if (iRam2011fee4 != 0) {
      func_0x0c2ef550();
      iRam2011fee4 = 0;
    }
    return;
  }
  sports_control_algo(0x101);
  func_0x0c5a9fc8(5);
  return;
}


