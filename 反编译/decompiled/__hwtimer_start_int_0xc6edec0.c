/* __hwtimer_start_int @ 0xc6edec0 */

void __hwtimer_start_int(undefined4 param_1,undefined4 param_2,char param_3,undefined1 param_4)

{
  int unaff_r7;
  
  *(short *)(unaff_r7 + 10) = (short)param_1;
  if (param_3 == '\n') {
    func_0x0c6edce4(param_1,param_2,param_4);
  }
  else if (param_3 == '\v') {
    func_0x0c6ede4c(param_1,param_2,param_4);
  }
  return;
}

