// draw_list @ 0xc1047bc  (thumb)

void draw_list(undefined4 param_1,int param_2)

{
  int aiStack_28 [2];
  byte bStack_20;
  
  bStack_20 = *(byte *)(param_2 + 4) | 0x40;
  aiStack_28[0] = param_2;
  stop_btn_event_cb(param_1,aiStack_28,aiStack_28);
  return;
}


