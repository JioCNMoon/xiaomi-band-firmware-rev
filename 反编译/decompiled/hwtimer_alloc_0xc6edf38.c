/* hwtimer_alloc @ 0xc6edf38 */

undefined4 hwtimer_alloc(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  
  if (param_4 == '\0') {
    func_0x0c6ee3a0(param_1,param_1 << 0xc);
    func_0x0c6f246c(uRam0c6edf88);
    uVar1 = func_0x0c6ee230(in_stack_00000014,in_stack_00000010,in_stack_0000000c);
  }
  else {
    func_0x0c6f2df8(uRam0c6edf84,uRam0c6edf7c,uRam0c6edf74,uRam0c6edf78);
    uVar1 = 0x13;
  }
  return uVar1;
}

