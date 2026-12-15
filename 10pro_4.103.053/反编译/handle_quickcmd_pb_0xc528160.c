// handle_quickcmd_pb @ 0xc528160  (thumb)

void handle_quickcmd_pb(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdbadfc;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


