// FUN_0c59e7cc @ 0xc59e7cc  (thumb)

void FUN_0c59e7cc(undefined4 param_1)

{
  undefined1 auStack_180 [176];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [180];
  
  func_0x0c4c8980(auStack_180,0,0xb0);
  FUN_0c59ec24(auStack_180);
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_d0 = 5;
  uStack_c4 = 0;
  func_0x0c4c8db0(auStack_c0,auStack_180,0xb0);
  switch(param_1) {
  case 0:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,3);
    FUN_0c130d20(6,0x2cbe4c80,0x2cbe4c70,0x2cd3d718);
    break;
  case 1:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,4);
    FUN_0c130d20(6,0x2cbe4ca0,0x2cbe4c70,0x2cd3d718);
    PcCmd(&uStack_d0);
    return;
  case 2:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,6);
    FUN_0c130d20(6,0x2cbe4cc8,0x2cbe4c70,0x2cd3d718);
    PcCmd(&uStack_d0);
    return;
  case 3:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,5);
    FUN_0c130d20(6,0x2cbe4cf0,0x2cbe4c70,0x2cd3d718);
    PcCmd(&uStack_d0);
    return;
  }
  PcCmd(&uStack_d0);
  return;
}


