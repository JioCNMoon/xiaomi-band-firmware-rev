// FUN_0c57acac @ 0xc57acac  (thumb)

void FUN_0c57acac(undefined4 param_1)

{
  undefined1 auStack_180 [176];
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 auStack_c0 [180];
  
  func_0x0c4c8980(auStack_180,0,0xb0);
  FUN_0c57abc0(auStack_180);
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_d0 = 5;
  uStack_c4 = 0;
  func_0x0c4c8db0(auStack_c0,auStack_180,0xb0);
  switch(param_1) {
  case 0:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0xe);
    FUN_0c130d20(6,0x2cbdd550,0x2cbdccec,0x2cd38744);
    break;
  case 1:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0xf);
    FUN_0c130d20(6,0x2cbdd57c,0x2cbdccec,0x2cd38744);
    PcCmd(&uStack_d0);
    return;
  case 4:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0x22);
    PcCmd(&uStack_d0);
    return;
  case 5:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0x1b);
    FUN_0c130d20(6,0x2cbdd5a8,0x2cbdccec,0x2cd38744);
    PcCmd(&uStack_d0);
    return;
  case 6:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0x1c);
    FUN_0c130d20(6,0x2cbdd5d8,0x2cbdccec,0x2cd38744);
    PcCmd(&uStack_d0);
    return;
  case 7:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0x1d);
    FUN_0c130d20(6,0x2cbdd608,0x2cbdccec,0x2cd38744);
    PcCmd(&uStack_d0);
    return;
  case 8:
    FUN_0c130d20(6,0x2cbdd630,0x2cbdccec,0x2cd38744);
    PcCmd(&uStack_d0);
    return;
  case 9:
    uStack_c8 = CONCAT31(uStack_c8._1_3_,0x23);
    FUN_0c130d20(6,0x2cbdd658,0x2cbdccec,0x2cd38744);
    PcCmd(&uStack_d0);
    return;
  }
  PcCmd(&uStack_d0);
  return;
}


