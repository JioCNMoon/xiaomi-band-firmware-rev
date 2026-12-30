// init_wake_up_reminder @ 0xc174086  (thumb)

void init_wake_up_reminder(undefined4 param_1)

{
  undefined4 *in_stack_00000004;
  
  if (in_stack_00000004[1] == -1) {
    sport_reminder_handle(param_1,3,*in_stack_00000004,0xffffffff,3,0);
  }
  else {
    FUN_0c14d2cc();
  }
  return;
}


