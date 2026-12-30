// missed_reminder_start @ 0xc33c0be  (FUN_0c3a2658)

void missed_reminder_start(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  uStack_14 = 0;
  func_0x0c33d3c8(param_1,0x18,param_3,auStack_18 + param_3);
  *(uint *)(param_1 + 0x45d) =
       (uint)(uStack_14._2_1_ >> 4) | (uStack_14._2_1_ & 0xf) << 8 |
       (uint)(uStack_14._3_1_ >> 4) << 0x10 | (uStack_14._3_1_ & 0xf) << 0x18;
  *(uint *)(param_1 + 0x459) =
       uStack_14 >> 4 & 0xf | (uStack_14 & 0xf) << 8 | (uint)(uStack_14._1_1_ >> 4) << 0x10 |
       (uStack_14._1_1_ & 0xf) << 0x18;
  return;
}


