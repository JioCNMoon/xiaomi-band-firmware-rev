//  @ 0xc4e0444  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c4e0444(void)

{
  undefined4 uVar1;
  undefined1 uStack_119;
  int aiStack_118 [2];
  undefined1 auStack_110 [124];
  int aiStack_94 [2];
  undefined1 auStack_8c [60];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int aiStack_40 [6];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  
  uStack_c = FUN_0c4de5fc();
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  func_0x0c4e457c(&uStack_28);
  if ((char)uStack_28 != '\0') {
    uVar1 = FUN_0c4de5b4(&uStack_28);
    miwear_sar_fsm_recv_cb(uStack_c,0x2c7bb150,uVar1);
  }
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[3] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  aiStack_40[0] = 0x14;
  func_0x0c4349c0(aiStack_40 + 1,0,0x14);
  iStack_10 = func_0x0c4f8d22(aiStack_40 + 1,aiStack_40);
  if ((iStack_10 == 0) && (aiStack_40[0] != 0)) {
    uVar1 = FUN_0c4de5b4(aiStack_40 + 1);
    miwear_sar_fsm_recv_cb(uStack_c,0x2c7bb15c,uVar1);
  }
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uVar1 = func_0x0c4e4750();
  func_0x0c068350(&uStack_50,0x10,0x2c7bb090,uVar1);
  uVar1 = FUN_0c4de5b4(&uStack_50);
  miwear_sar_fsm_recv_cb(uStack_c,0x2c7bb168,uVar1);
  aiStack_94[1] = 0;
  func_0x0c4349c0(auStack_8c,0,0x3c);
  aiStack_94[0] = 0x40;
  iStack_10 = func_0x0c4f8d8c(7,aiStack_94 + 1,aiStack_94);
  if ((iStack_10 == 0) && (aiStack_94[0] != 0)) {
    uVar1 = FUN_0c4de5b4(aiStack_94 + 1);
    miwear_sar_fsm_recv_cb(uStack_c,0x2c7bb174,uVar1);
  }
  aiStack_118[1] = 0;
  func_0x0c4349c0(auStack_110,0,0x7c);
  aiStack_118[0] = 0x80;
  iStack_10 = func_0x0c4f8d8c(6,aiStack_118 + 1,aiStack_118);
  if ((iStack_10 == 0) && (aiStack_118[0] != 0)) {
    uVar1 = FUN_0c4de5b4(aiStack_118 + 1);
    miwear_sar_fsm_recv_cb(uStack_c,0x2c7bb17c,uVar1);
  }
  uVar1 = FUN_0c4de58c();
  miwear_sar_fsm_recv_cb(uStack_c,0x2c7bb180,uVar1);
  iStack_14 = FUN_0c4dd864(uStack_c);
  if (iStack_14 == 0) {
    func_0x0c4e4dc0(0x2c7bb0c4,0x2c7baf60,0x2c7baf55,0x2c7bb2d8,0x74);
    FUN_0c4dc774(uStack_c);
    uVar1 = 0x1d;
  }
  else {
    uStack_119 = 10;
    uVar1 = func_0x0c434888(iStack_14);
    func_0x0c4e4524(iStack_14,uVar1,&uStack_119,1);
    FUN_0c4dc774(uStack_c);
    if (iStack_14 != 0) {
      FUN_0c4de648(iStack_14);
    }
    uVar1 = 0;
  }
  return uVar1;
}


