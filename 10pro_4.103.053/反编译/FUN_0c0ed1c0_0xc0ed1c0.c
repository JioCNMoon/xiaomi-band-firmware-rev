// FUN_0c0ed1c0 @ 0xc0ed1c0  (thumb)

undefined4 FUN_0c0ed1c0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  uVar1 = FUN_0c0ee350();
  FUN_0c0e8e88(0x3037,(int)&uStack_c + 2,param_3,param_4,param_1);
  uStack_c = uStack_c & 0xfe7fffff;
  FUN_0c0e8f38(0x3037);
  uStack_c._0_2_ = 0x2000;
  FUN_0c0e8f38(0x3048);
  FUN_0c0e8f38(0x304d,2);
  FUN_0c0e8f38(0x3036,2);
  FUN_0c0e8e88(0x3043,&uStack_c);
  uStack_c._0_2_ = (ushort)uStack_c | 0x6000;
  FUN_0c0e8f38(0x3043);
  uStack_c = CONCAT22(uStack_c._2_2_,(ushort)uStack_c) | 0x1800000;
  FUN_0c0e8f38(0x3037);
  FUN_0c0ee860(0x83);
  FUN_0c0ee2b0(0x4040,0x200a3cde);
  FUN_0c0ee35e(uVar1);
  return 0;
}


