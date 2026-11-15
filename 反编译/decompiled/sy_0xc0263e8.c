/* sy @ 0xc0263e8 */

void sy(undefined4 param_1)

{
  uint in_stack_00000004;
  
  func_0x0c023f30(0x3048);
  if (0x3fff < in_stack_00000004._2_2_) {
    func_0x0c023fe0(0x3048,in_stack_00000004._2_2_);
  }
  func_0x0c028d4a(param_1);
  if ((0x3fff < in_stack_00000004._2_2_) && (*(code **)(iRam0c026438 + 0xc) != (code *)0x0)) {
    (**(code **)(iRam0c026438 + 0xc))(in_stack_00000004._2_2_);
  }
  if (((in_stack_00000004 & 0x8000000) != 0) && (*(code **)(iRam0c026438 + 0x10) != (code *)0x0)) {
    (**(code **)(iRam0c026438 + 0x10))(in_stack_00000004._2_2_);
  }
  return;
}

