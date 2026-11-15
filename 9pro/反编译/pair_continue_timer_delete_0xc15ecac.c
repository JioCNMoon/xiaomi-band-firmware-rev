// pair_continue_timer_delete @ 0xc15ecac  (thumb)

void pair_continue_timer_delete
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = switch_event(param_3,param_4,0x32,param_4,param_4);
  if (iVar1 != 0) {
    _handle_sport_algo_data(param_1,iVar1);
  }
  return;
}


