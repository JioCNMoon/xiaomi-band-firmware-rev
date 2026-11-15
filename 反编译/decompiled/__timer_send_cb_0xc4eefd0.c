/* __timer_send_cb @ 0xc4eefd0 */

void __timer_send_cb(void)

{
  int iVar1;
  undefined4 in_cr4;
  undefined4 in_cr5;
  undefined4 in_cr13;
  
  coprocessor_function2(6,5,0,in_cr4,in_cr13,in_cr5);
  iVar1 = func_0x0c3fb888();
  if (iVar1 != 0) {
    func_0x0c4c813c();
  }
  func_0x0c4c94e4();
  return;
}

