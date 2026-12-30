// on_delete_event @ 0xc19505c  (thumb)

void on_delete_event(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)((int)param_1 + 0x85) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x23,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x81) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x22,param_3,*param_1,param_4);
  }
  if (*(int *)((int)param_1 + 0x87) == 0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x24,param_3,*param_1,param_4);
  }
  if (*(float *)((int)param_1 + 0x8b) == 0.0) {
    pillar_refresh(*(int *)(*param_1 + -0xc) + (int)param_1,0x25,param_3,*param_1,param_4);
  }
  alarm_cb(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


