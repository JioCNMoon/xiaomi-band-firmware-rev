/* kj @ 0xc02706c */

uint kj(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined1 unaff_r4;
  undefined1 *unaff_r6;
  byte unaff_r7;
  undefined4 in_cr4;
  undefined4 in_stack_0000000c;
  
  coprocessor_loadlong(6,in_cr4,param_2);
  func_0x0c026950();
  func_0x0c029244(0x708);
  func_0x0c026274();
  func_0x0c023f30(0x312d,(int)&stack0x0000000c + 2);
  in_stack_0000000c._2_2_ = in_stack_0000000c._2_2_ & 0xfffc | 2;
  func_0x0c023fe0(0x312d);
  func_0x0c023f30(0x3131,(int)&stack0x0000000c + 2);
  in_stack_0000000c._2_2_ = in_stack_0000000c._2_2_ & 0xfffc | 2;
  func_0x0c023fe0(0x3131);
  *unaff_r6 = unaff_r4;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)unaff_r7);
  }
  return (uint)unaff_r7;
}

