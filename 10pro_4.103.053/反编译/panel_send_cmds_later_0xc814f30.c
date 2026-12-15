// panel_send_cmds_later @ 0xc814f30  (thumb)

void panel_send_cmds_later(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}


