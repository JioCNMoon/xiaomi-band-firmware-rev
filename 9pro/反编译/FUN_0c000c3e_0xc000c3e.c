// FUN_0c000c3e @ 0xc000c3e  (thumb)

void FUN_0c000c3e(uint param_1,ushort param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  uStack_14 = CONCAT22((short)param_1,param_2);
  uStack_10 = param_3;
  func_0x0c002300(0x252f);
  uStack_14._2_2_ = (ushort)(param_1 >> 0x10);
  func_0x0c002300(0x2530,param_1 >> 0x10);
  func_0x0c002320(0x2531,(int)&uStack_14 + 2);
  uStack_14._2_2_ = uStack_14._2_2_ & 0xfff8 | param_2 & 7;
  func_0x0c002300(0x2531);
  func_0x0c002320(0x252d,(int)&uStack_14 + 2);
  uStack_14 = CONCAT22(uStack_14._2_2_,(undefined2)uStack_14) | 0x8000000;
  func_0x0c002300(0x252d);
  return;
}


