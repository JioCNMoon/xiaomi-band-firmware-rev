// on_battery_state_change @ 0xc176008  (thumb)

void on_battery_state_change(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_stack_00000004;
  
  temp_charging_stop_reminder
            (param_1,param_2,*in_stack_00000004,in_stack_00000004[1],in_stack_00000004[2],
             in_stack_00000004[3],in_stack_00000004[4],in_stack_00000004[5]);
  return;
}


