// FUN_0c588108 @ 0xc588108  (thumb)

void FUN_0c588108(int param_1)

{
  undefined1 auStack_180 [176];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [180];
  
  func_0x0c4c8980(auStack_180,0,0xb0);
  FUN_0c5887c0(auStack_180);
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_d0 = 5;
  uStack_c4 = 0;
  func_0x0c4c8db0(auStack_c0,auStack_180,0xb0);
  if (param_1 == 0) {
    uStack_c8 = CONCAT31(uStack_c8._1_3_,8);
    FUN_0c130d20(6,0x2cbe0b28,0x2cbe0b18,0x2cd3ba1c);
    PcCmd(&uStack_d0);
    return;
  }
  if (param_1 != 1) {
    PcCmd(&uStack_d0);
    return;
  }
  uStack_c8 = CONCAT31(uStack_c8._1_3_,9);
  FUN_0c130d20(6,0x2cbe0b48,0x2cbe0b18,0x2cd3ba1c);
  PcCmd(&uStack_d0);
  return;
}


