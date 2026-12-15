// set_curr_limit_level @ 0xc531be5  (thumb)

void set_curr_limit_level(undefined4 param_1,undefined4 *param_2)

{
  param_2 = (undefined4 *)*param_2;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return;
}


