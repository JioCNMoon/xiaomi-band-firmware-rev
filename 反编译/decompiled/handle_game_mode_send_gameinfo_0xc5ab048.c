/* handle_game_mode_send_gameinfo @ 0xc5ab048 */

undefined4 handle_game_mode_send_gameinfo(int param_1,undefined4 *param_2,int param_3)

{
  int unaff_r7;
  undefined1 uStack00000157;
  
  *(char *)(param_3 + 0x12) = (char)param_1;
  *(char *)((param_1 >> 0x1f) + 0x12) = (char)(param_1 >> 0x1f);
  *(char *)(unaff_r7 + 0x12) = (char)param_1;
  *(undefined1 *)((int)param_2 + 0x13) = 0x10;
  uStack00000157 = 0x10;
  func_0x0c130d74(6,uRam0c5ab098,uRam0c5ab094,uRam0c5ab090,*param_2);
  return 1;
}

