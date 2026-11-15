/* rwbt_isr_c @ 0xc62e7c2 */

undefined4 rwbt_isr_c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iStack_4;
  
  func_0x0c145d70(0,&iStack_4);
  if (iStack_4 != 0xff) {
    iStack_4 = 0xff;
    func_0x0c145acc(0,&iStack_4);
  }
  func_0x0c1777bc();
  uVar1 = func_0x0c17eeec(param_1,param_2);
  func_0x0c12aacc(2,uRam0c62e804,uVar1);
  return 1;
}

