// screen1_destroy @ 0xc194ffe  (thumb)

void screen1_destroy(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x602) == 0) {
    pillar_refresh(param_1,0x1a,param_3,0,param_4);
  }
  if (*(int *)(param_1 + 0x5fe) == 0) {
    pillar_refresh(param_1,0x19,param_3,0,param_4);
  }
  if (*(short *)(param_1 + 0x604) == 0) {
    pillar_refresh(param_1,0x1b,param_3,0,param_4);
  }
  FUN_0c194e00(param_1);
  return;
}


