// pillar_reset_color @ 0xc18f41c  (thumb)

void pillar_reset_color(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x61e) = *(undefined1 *)(param_2 + 0x16);
  check_wm_reminder();
  return;
}


