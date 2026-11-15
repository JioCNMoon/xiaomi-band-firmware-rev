// FUN_0c000c40 @ 0xc000c40  (FUN_0c3a2658)

void FUN_0c000c40(uint param_1,ushort param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = CONCAT22((short)param_1,param_2);
  uStack_10 = param_3;
  func_0x0c0022d8(0x252f);
  uStack_14._2_2_ = (ushort)(param_1 >> 0x10);
  func_0x0c0022d8(0x2530,param_1 >> 0x10);
  func_0x0c0021f0(0x2531,(int)&uStack_14 + 2);
  uStack_14._2_2_ = uStack_14._2_2_ & 0xfff8 | param_2 & 7;
  func_0x0c0022d8(0x2531);
  func_0x0c0021f0(0x252d,(int)&uStack_14 + 2);
  uStack_14 = CONCAT22(uStack_14._2_2_,(undefined2)uStack_14) | 0x8000000;
  func_0x0c0022d8(0x252d);
  return;
}


