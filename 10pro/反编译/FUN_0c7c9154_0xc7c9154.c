// FUN_0c7c9154 @ 0xc7c9154  (thumb)

void FUN_0c7c9154(float param_1,undefined4 param_2)

{
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;
  
  FUN_0c67ddfc(param_1);
  FUN_0c7c8df0(1,0x2cc930cc,0x2cc930b0,0x70,0x2cc92edc);
  if (param_1 != 1.0 && param_1 < 1.0 == NAN(param_1)) {
    FUN_0c7a21a8(param_2,in_stack_00000000,in_stack_00000004);
    return;
  }
  charger_fault_proc(param_2,in_stack_00000000,0xca,0x2cc930f0);
  return;
}


