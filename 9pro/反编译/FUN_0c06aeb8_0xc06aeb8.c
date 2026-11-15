//  @ 0xc06aeb8  (thumb)

void FUN_0c06aeb8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  code *pcStack_a4;
  undefined *puStack_a0;
  undefined *puStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 auStack_84 [44];
  undefined1 auStack_58 [68];
  
  if (((int)(uint)bRam20097d2c >> (param_1 & 0xff)) << 0x1f < 0) {
    pcStack_a4 = (code *)&UNK_0c0eb9b5;
    puStack_a0 = &UNK_0c0e5141;
    uStack_a8 = 0;
    puStack_9c = &UNK_0c0e5105;
    iStack_98 = func_0x0c06f814(1);
    if (iStack_98 == 0) {
      iStack_94 = 0;
      uStack_90 = 0;
    }
    else {
      uStack_90 = 0x80;
      iStack_94 = iStack_98 + 0xc;
    }
    uStack_8c = 0;
    if ((int)param_1 < 1) {
      uVar1 = func_0x0c03acec();
      FUN_0c0686e2(&uStack_a8,0x2c5e43ad,uVar1,0x2c79bcc6);
    }
    else {
      uStack_b8 = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      func_0x0c4349c0(auStack_84,0,0x2c);
      if (3 < bRam200b0e6c) {
        func_0x0c03b094(0,&uStack_b8);
        func_0x0c06e72c(&uStack_b8,auStack_84);
      }
      auStack_58[0] = 0;
      FUN_0c068780(auStack_58,0x40,0x2c5e4387,auStack_84);
      uVar1 = func_0x0c03acec();
      FUN_0c0686e2(&uStack_a8,0x2c5e4396,auStack_58,uVar1,*(undefined4 *)(param_1 * 4 + 0x2c5e54a0),
                   0x2c79bcc6);
    }
    FUN_0c067600(&uStack_a8,0,0,param_2,param_3);
    if (iStack_88 != 10) {
      (*pcStack_a4)(&uStack_a8,10);
    }
    if (iStack_98 != 0) {
      FUN_0c065104(&uStack_a8);
      func_0x0c0720f4(iStack_98);
    }
  }
  return;
}


