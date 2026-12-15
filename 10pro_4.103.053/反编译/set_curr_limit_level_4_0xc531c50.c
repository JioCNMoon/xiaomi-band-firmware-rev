// set_curr_limit_level_4 @ 0xc531c50  (thumb)

void set_curr_limit_level_4(int param_1,undefined4 *param_2)

{
  if (*(code **)(param_1 + 4) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c531c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 4))(*param_2);
    return;
  }
  return;
}


