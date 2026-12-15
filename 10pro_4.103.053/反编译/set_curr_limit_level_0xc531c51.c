// set_curr_limit_level @ 0xc531c51  (thumb)

void set_curr_limit_level(int param_1,undefined4 *param_2)

{
  if (*(code **)(param_1 + 4) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c531c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 4))(*param_2);
  return;
}


