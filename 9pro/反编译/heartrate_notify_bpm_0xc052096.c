// heartrate_notify_bpm @ 0xc052096  (thumb)

void heartrate_notify_bpm
               (undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  uStack_c = param_1;
  uStack_a = param_4;
  bind_new_phone_stage_1(0x604,0,&uStack_c);
  return;
}


