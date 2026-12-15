// FUN_0c0d337c @ 0xc0d337c  (thumb)

undefined4 FUN_0c0d337c(char *param_1)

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
        FUN_0c0d3354();
        FUN_0c0d2b28(param_1);
      }
      *param_1 = in_stack_00000004;
    }
    uVar1 = 3;
  }
  return uVar1;
}


