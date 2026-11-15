//  @ 0xc00a1ac  (thumb)

undefined4 FUN_0c00a1ac(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  uVar1 = func_0x0c00b14c();
  FUN_0c006454(0x3037,(int)&uStack_c + 2,param_3,param_4,param_1);
  uStack_c = uStack_c & 0xfe7fffff;
  FUN_0c006504(0x3037);
  uStack_c._0_2_ = 0x2000;
  FUN_0c006504(0x3048);
  FUN_0c006504(0x304d,2);
  FUN_0c006504(0x3036,2);
  FUN_0c006454(0x3043,&uStack_c);
  uStack_c._0_2_ = (ushort)uStack_c | 0x6000;
  FUN_0c006504(0x3043);
  uStack_c = CONCAT22(uStack_c._2_2_,(ushort)uStack_c) | 0x1800000;
  FUN_0c006504(0x3037);
  func_0x0c00b4d0(0x80);
  func_0x0c00b0ac(0x4040,0x20080d2d);
  func_0x0c00b15a(uVar1);
  return 0;
}


