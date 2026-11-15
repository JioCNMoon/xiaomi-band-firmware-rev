// handle_game_mode_pb @ 0xc5ab50c  (FUN_0c3a2658)

void handle_game_mode_pb(int param_1)

{
  undefined1 *puVar1;
  undefined2 uStack_14;
  
  func_0x0c130d20(6,0x2cbe75d4,0x2cbe6f9c,0x2cd3e440);
  puVar1 = *(undefined1 **)(param_1 + 0xc);
  func_0x0c4c7ba8(*(undefined4 *)(puVar1 + 0xc));
  uStack_14 = CONCAT11(*puVar1,0xe);
  sports_control_algo(uStack_14);
  func_0x0c5a9fc8(0x12);
  return;
}


