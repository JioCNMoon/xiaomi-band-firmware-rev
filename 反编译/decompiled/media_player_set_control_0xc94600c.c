/* media_player_set_control @ 0xc94600c */

undefined4 media_player_set_control(int param_1)

{
  undefined4 in_cr0;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int iStack_10;
  
  coprocessor_movefromRt(0xd,8,in_cr0);
  coprocessor_movefromRt2(0xd,8,in_cr0);
  uStack_18 = 0x1000000;
  uStack_14 = 0;
  iStack_10 = param_1 + 0xc;
  (**(code **)(param_1 + 8))(*(undefined4 *)(param_1 + 4),&uStack_18);
  return 0;
}

