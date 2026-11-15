// game_mode_dev_request_game_info @ 0xc5aaa94  (FUN_0c3a2658)

void game_mode_dev_request_game_info(int param_1)

{
  int iVar1;
  undefined2 uStack_14;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    func_0x0c4c8c08(*(undefined4 *)(iVar1 + 0x48));
    *(undefined4 *)(iVar1 + 0x48) = 0;
    uStack_14 = CONCAT11(*(int *)(iVar1 + 0x4c) - 5U < 2,0x16);
    sports_control_algo(uStack_14);
    func_0x0c5abfb8();
    func_0x0c5a9fc8(0xe);
  }
  return;
}


