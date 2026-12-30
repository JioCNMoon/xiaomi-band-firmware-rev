// FUN_0c194e2a @ 0xc194e2a  (thumb)

void FUN_0c194e2a(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((short)param_1[0x1f] == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x24,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x7e) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x25,param_3,*param_1,param_4);
  }
  if (param_1[0x1e] == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x23,param_3,*param_1,param_4);
  }
  if (*(short *)((int)param_1 + 0x82) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x26,param_3,*param_1,param_4);
  }
  FUN_0c194e00(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


