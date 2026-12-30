// start_find_cb @ 0xc194ed4  (thumb)

void start_find_cb(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)((int)param_1 + 0xc9) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x34,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0xc5) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x33,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0xcb) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x35,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0xcf) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x36,param_3,*param_1,param_4);
  }
  if (*(float *)((int)param_1 + 0xd3) == 0.0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x37,param_3,*param_1,param_4);
  }
  if (*(short *)((int)param_1 + 0xd7) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x38);
  }
  if (*(char *)((int)param_1 + 0x116) == '\0') {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x5a);
  }
  FUN_0c194e00(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


