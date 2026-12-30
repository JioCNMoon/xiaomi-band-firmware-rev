// set_wm_def_settings @ 0xc194f9c  (thumb)

void set_wm_def_settings(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int unaff_r4;
  
  if (param_4 == 0) {
    pillar_refresh(param_1,0x21);
  }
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


