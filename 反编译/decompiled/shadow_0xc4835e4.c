/* shadow @ 0xc4835e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shadow(void)

{
  undefined4 in_stack_00000008;
  
  func_0x0c4c89d4(&stack0x00000004,0,0x2c);
  in_stack_00000008 = _DAT_0c483604;
  (**(code **)(_DAT_0c483608 + 4))(&stack0x00000004);
  return;
}

