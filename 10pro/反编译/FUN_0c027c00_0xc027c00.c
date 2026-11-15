// FUN_0c027c00 @ 0xc027c00  (FUN_0c3a2658)

undefined4 FUN_0c027c00(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  uVar1 = func_0x0c028ce8();
  func_0x0c023edc(0x3037,(int)&uStack_c + 2,param_3,param_4,param_1);
  uStack_c = uStack_c & 0xfe7fffff;
  func_0x0c023f8c(0x3037);
  uStack_c._0_2_ = 0x2000;
  func_0x0c023f8c(0x3048);
  func_0x0c023f8c(0x304d,2);
  func_0x0c023f8c(0x3036,2);
  func_0x0c023edc(0x3043,&uStack_c);
  uStack_c._0_2_ = (ushort)uStack_c | 0x6000;
  func_0x0c023f8c(0x3043);
  uStack_c = CONCAT22(uStack_c._2_2_,(ushort)uStack_c) | 0x1800000;
  func_0x0c023f8c(0x3037);
  func_0x0c0291dc(0x83);
  func_0x0c028c48(0x4040,0x2009dd7e);
  func_0x0c028cf6(uVar1);
  return 0;
}


