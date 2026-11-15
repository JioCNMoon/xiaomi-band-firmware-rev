// insert_calendars_info @ 0xc1047c0  (thumb)

void insert_calendars_info(undefined4 param_1,int param_2)

{
  int aiStack_18 [2];
  byte bStack_10;
  
  bStack_10 = *(byte *)(param_2 + 4) | 0x40;
  aiStack_18[0] = param_2;
  stop_btn_event_cb(param_1,aiStack_18,aiStack_18);
  return;
}


