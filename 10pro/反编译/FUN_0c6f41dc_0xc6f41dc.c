// FUN_0c6f41dc @ 0xc6f41dc  (thumb)

void FUN_0c6f41dc(void)

{
  int in_r3;
  int *in_stack_00000000;
  undefined1 *in_stack_00000004;
  int iStack00000008;
  char *in_stack_0000000c;
  int in_stack_00000014;
  
  for (; (in_stack_00000014 = in_stack_00000014 + 1, in_stack_00000014 < 0x20 &&
         (*in_stack_0000000c == '\0')); in_stack_0000000c = in_stack_0000000c + 1) {
    in_r3 = in_r3 + -1;
  }
  iStack00000008 = in_r3;
  if (*in_stack_0000000c < '\0') {
    *in_stack_00000004 = 0;
    func_0x0c4c8db0(in_stack_00000004 + 1,in_stack_0000000c,in_r3);
    *in_stack_00000000 = iStack00000008 + 1;
  }
  else {
    func_0x0c4c8db0(in_stack_00000004,in_stack_0000000c,in_r3);
    *in_stack_00000000 = iStack00000008;
  }
  return;
}


