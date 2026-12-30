// FUN_0c3995f0 @ 0xc3995f0  (thumb)

void FUN_0c3995f0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  
  *(undefined1 *)(param_1 + 0x242) = 0;
  append_system_time_to_buffer(param_1,param_2,0x10000,0,param_4);
  append_system_time_to_buffer(param_1,extraout_r1,0x80000,0);
  return;
}


