/* attr @ 0xc0c69ac */

undefined4 attr(undefined4 param_1,undefined4 param_2)

{
  int unaff_r7;
  undefined4 in_cr6;
  
  coprocessor_loadlong(8,in_cr6,unaff_r7 + 0x1e4);
  func_0x0c0c7b0c(param_1,param_2,0);
  return 1;
}

