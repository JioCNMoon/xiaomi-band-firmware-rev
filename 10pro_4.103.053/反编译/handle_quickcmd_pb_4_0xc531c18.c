// handle_quickcmd_pb_4 @ 0xc531c18  (thumb)

void handle_quickcmd_pb_4(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0x2cdbae90;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


