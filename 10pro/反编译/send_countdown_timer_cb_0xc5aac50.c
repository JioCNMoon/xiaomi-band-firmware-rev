// send_countdown_timer_cb @ 0xc5aac50  (FUN_0c3a2658)

void send_countdown_timer_cb(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  func_0x0c5aa288();
  func_0x0c130d20(6,0x2cbe7454,0x2cbe6f9c,0x2cd3e3cc,param_4);
  iVar2 = *(int *)(param_1 + 0xc);
  func_0x0c4c7ba8(*(undefined4 *)(iVar2 + 0x28));
  *(undefined4 *)(iVar2 + 0x4c) = 5;
  handle_game_mode_send_gameevent(iVar2);
  uVar1 = func_0x0c4c7ed0(&UNK_0c66aa95,3000,iVar2);
  *(undefined4 *)(iVar2 + 0x48) = uVar1;
  return;
}


