// fitness_write_settings_async_work @ 0xc194fa4  (thumb)

void fitness_write_settings_async_work(void)

{
  int unaff_r4;
  
  if (*(short *)(unaff_r4 + 0x625) == 0) {
    pillar_refresh();
  }
  if (*(int *)(unaff_r4 + 0x627) == 0) {
    pillar_refresh();
  }
  if (*(int *)(unaff_r4 + 0x62b) == 0) {
    pillar_refresh();
  }
  if (*(float *)(unaff_r4 + 0x62f) == 0.0) {
    pillar_refresh();
  }
  if (*(short *)(unaff_r4 + 0x633) == 0) {
    pillar_refresh();
  }
  FUN_0c194e00();
  return;
}


