// handle_quickcmd_pb @ 0xc531c19  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handle_quickcmd_pb(int param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = _LAB_0c531c30;
    param_2[1] = *(undefined4 *)(param_1 + 4);
  }
  return;
}


