/* connect_state_change_process @ 0xc9e9118 */

undefined4 connect_state_change_process(void)

{
  int iVar1;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined4 in_cr13;
  undefined4 in_cr15;
  
  coprocessor_function2(0,10,2,in_cr15,in_cr13,in_cr15);
  iVar1 = func_0x0c6096cc();
  if (iVar1 == 0) {
    func_0x0c609110();
  }
  else {
    func_0x0c609110();
    if (*unaff_r6 != 0) {
      func_0x0ca007bc(*unaff_r5);
      return 0;
    }
  }
  func_0x0c60b92c();
  func_0x0ca007bc(*unaff_r5,0);
  return 0;
}

