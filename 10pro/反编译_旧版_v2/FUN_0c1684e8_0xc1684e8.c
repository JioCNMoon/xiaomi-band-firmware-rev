// FUN_0c1684e8 @ 0xc1684e8  (FUN_0c3a2658)

void FUN_0c1684e8(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uStack_14;
  
  uStack_14 = param_2 & 0xffff0000;
  func_0x0c4c9010(0x2018,&uStack_14,param_3,param_4,param_1);
  func_0x0c4c9010(0x2018,(int)&uStack_14 + 2);
  uStack_14 = uStack_14 & 0xfc3fffff | 0x1400000;
  func_0x0c4c8878(0x2018);
  uRamd0220c00 = 0xa00a8;
  func_0x0c4c8398(3);
  func_0x0c4c9010(0x2054,(int)&uStack_14 + 2);
  uVar1 = uStack_14 >> 0x10;
  func_0x0c4c9010(0x2029,(int)&uStack_14 + 2);
  uStack_14 = CONCAT22(uStack_14._2_2_ & 0xe07f | ((ushort)((uVar1 << 0x11) >> 0x1a) + 5) * 0x80,
                       (undefined2)uStack_14);
  func_0x0c4c8878(0x2029);
  uRamd0220c00 = 0;
  func_0x0c4c8878(0x2018,uStack_14 & 0xffff);
  return;
}


