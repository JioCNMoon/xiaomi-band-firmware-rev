// set_osahs_triggered_status @ 0xc1950f8  (thumb)

void set_osahs_triggered_status(void)

{
  int unaff_r4;
  
  pillar_refresh();
  if (*(short *)(unaff_r4 + 0x619) == 0) {
    pillar_refresh();
  }
  FUN_0c194e00();
  return;
}


