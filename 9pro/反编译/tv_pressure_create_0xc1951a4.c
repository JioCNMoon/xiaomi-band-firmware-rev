// tv_pressure_create @ 0xc1951a4  (thumb)

void tv_pressure_create(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  if (param_4 == 0) {
    pillar_refresh(param_1,0x19);
  }
  if (*(int *)(param_1 + 0x608) == 0) {
    pillar_refresh(param_1,0x18);
  }
  if (*(int *)(param_1 + 0x60e) == 0) {
    pillar_refresh(param_1,0x1a);
  }
  FUN_0c194e00(param_1);
  return;
}


