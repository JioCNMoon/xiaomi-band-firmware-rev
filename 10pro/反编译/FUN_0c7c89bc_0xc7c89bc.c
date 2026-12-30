// FUN_0c7c89bc @ 0xc7c89bc  (thumb)

void FUN_0c7c89bc(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  
  FUN_0c7c8950(1,0x2cc92c58,0x2cc92c38,0x2b,0x2cc92c8c,in_stack_00000004,in_stack_00000008,
               0 < in_stack_00000004);
  if (in_stack_00000004 < 1) {
    charger_fault_proc(param_1,in_stack_00000000,0xca,in_stack_00000008);
    return;
  }
  FUN_0c7a21a8(param_1,in_stack_00000000,in_stack_00000004);
  return;
}


