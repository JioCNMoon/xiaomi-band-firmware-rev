/* ftl_mtd_bread @ 0xc83bb3c */

undefined4
ftl_mtd_bread(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 in_cr0;
  undefined4 in_cr11;
  undefined4 in_cr13;
  
  coprocessor_function2(0xd,0xb,4,in_cr11,in_cr13,in_cr0);
  func_0x0c6888b8(param_1,8,param_3,param_4,param_4);
  return param_1;
}

