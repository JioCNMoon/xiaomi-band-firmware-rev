// health_common_check_overflow @ 0xc194f92  (thumb)

void health_common_check_overflow
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 0x621) == 0) {
    pillar_refresh(param_1,0x21,param_3,0,param_4);
  }
  if (*(short *)(param_1 + 0x625) == 0) {
    pillar_refresh(param_1,0x22,param_3,0,param_4);
  }
  if (*(int *)(param_1 + 0x627) == 0) {
    pillar_refresh(param_1,0x23,param_3,0,param_4);
  }
  if (*(int *)(param_1 + 0x62b) == 0) {
    pillar_refresh(param_1,0x24,param_3,0,param_4);
  }
  if (*(float *)(param_1 + 0x62f) == 0.0) {
    pillar_refresh(param_1,0x25,param_3,*(float *)(param_1 + 0x62f),param_4);
  }
  if (*(short *)(param_1 + 0x633) == 0) {
    pillar_refresh(param_1,0x26);
  }
  FUN_0c194e00(param_1);
  return;
}


