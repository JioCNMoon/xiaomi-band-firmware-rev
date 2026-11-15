/* hal_mcu2cp_rx_irq @ 0xc6edc90 */

undefined4 hal_mcu2cp_rx_irq(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int in_stack_0000011c;
  undefined4 in_stack_00000124;
  
  func_0x0c6f255c(in_stack_0000011c,param_2,param_3,1);
  func_0x0c6e9ff8(in_stack_00000124);
  if (in_stack_0000011c != 0) {
    func_0x0c6ebec8(in_stack_0000011c);
  }
  return 0;
}

