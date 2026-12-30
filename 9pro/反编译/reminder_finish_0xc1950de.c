// reminder_finish @ 0xc1950de  (thumb)

void reminder_finish(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x617) == 0) {
    pillar_refresh(param_1,0x1e,param_3,0,param_4);
  }
  if (*(int *)(param_1 + 0x613) == 0) {
    pillar_refresh(param_1,0x1d,param_3,0,param_4);
  }
  if (*(short *)(param_1 + 0x619) == 0) {
    pillar_refresh(param_1,0x1f,param_3,0,param_4);
  }
  FUN_0c194e00(param_1);
  return;
}


