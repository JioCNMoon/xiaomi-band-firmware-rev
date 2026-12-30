// dsc_exhale_cb @ 0xc195114  (thumb)

void dsc_exhale_cb(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)((int)param_1 + 0x5d) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x15,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x59) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x14,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x5f) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x16,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 99) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x17,param_3,*param_1,param_4);
  }
  if (*(short *)((int)param_1 + 0x67) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x18,param_3,*param_1,param_4);
  }
  FUN_0c194e00(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


