// add_citykey @ 0xc18f42c  (thumb)

void add_citykey(int param_1,int param_2)

{
  *(undefined1 *)(param_1 + 0x60a) = *(undefined1 *)(param_2 + 0x16);
  check_wm_reminder();
  return;
}


