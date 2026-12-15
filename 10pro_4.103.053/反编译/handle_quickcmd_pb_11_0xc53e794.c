// handle_quickcmd_pb_11 @ 0xc53e794  (thumb)

void handle_quickcmd_pb_11(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdbb27c;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


