// trial_timeout_cb @ 0xc010a70  (FUN_0c3a2658)

undefined4 trial_timeout_cb(char *param_1)

{
  undefined4 uVar1;
  char in_stack_00000000;
  char in_stack_00000004;
  
  if (param_1 == (char *)0x0) {
    uVar1 = 5;
  }
  else {
    if (in_stack_00000000 == '\0') {
      param_1[1] = in_stack_00000004;
    }
    else if ((in_stack_00000000 == '\x01') && (*param_1 != in_stack_00000004)) {
      if (*param_1 == '\x02') {
        trial_restore_last_wf();
        func_0x0c0101f4(param_1);
      }
      *param_1 = in_stack_00000004;
    }
    uVar1 = 3;
  }
  return uVar1;
}


