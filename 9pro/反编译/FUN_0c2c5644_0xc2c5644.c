//  @ 0xc2c5644  (thumb)

void FUN_0c2c5644(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 unaff_d8;
  undefined8 unaff_d12;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [4];
  undefined4 *puStack_a8;
  undefined1 uStack_a4;
  undefined4 uStack_94;
  undefined4 uStack_90;
  byte bStack_8b;
  undefined *puStack_88;
  undefined *puStack_84;
  int iStack_c;
  
  VectorHalvingAdd(unaff_d8,unaff_d12,1,1);
  iStack_c = param_1;
  func_0x0c3e39a8(0x2b0000,param_1,param_3,param_1);
  func_0x0c3e39a8(0x2b0001);
  func_0x0c3e39a8(0x2b0003);
  func_0x0c3e39a8(0x2b0004);
  func_0x0c3e39a8(0x2b0005);
  uRam200cff08 = 0;
  if (param_1 == 5) {
    func_0x0c4349c0(auStack_ac,0,0x9c);
    uStack_b4 = 0xff;
    uStack_b0 = 0x2b0006;
    puStack_a8 = &uStack_b4;
    uStack_a4 = 4;
    puStack_88 = &UNK_0c34a315;
    uStack_94 = 3;
    uStack_90 = 3;
    bStack_8b = bStack_8b | 0x82;
    puStack_84 = &UNK_0c34a34d;
    func_0x0c3e39b4(&uStack_b0);
  }
  return;
}


