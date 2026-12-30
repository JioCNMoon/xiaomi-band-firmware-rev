// item_click_event @ 0xc19519e  (thumb)

void item_click_event(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(short *)(param_1 + 0x60c) == 0) {
    pillar_refresh(param_1,0x19,param_3,0,param_4);
  }
  if (*(int *)(param_1 + 0x608) == 0) {
    pillar_refresh(param_1,0x18,param_3,0,param_4);
  }
  if (*(int *)(param_1 + 0x60e) == 0) {
    pillar_refresh(param_1,0x1a,param_3,0,param_4);
  }
  FUN_0c194e00(param_1);
  return;
}


