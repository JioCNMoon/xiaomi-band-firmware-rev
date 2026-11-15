// send_notice_timer_cb @ 0xc5aac3c  (FUN_0c3a2658)

void send_notice_timer_cb(void)

{
  int iVar1;
  
  iVar1 = func_0x0c4c8310();
  *(undefined4 *)(iVar1 + 0x4c) = 2;
  handle_game_mode_send_gameevent();
  return;
}


