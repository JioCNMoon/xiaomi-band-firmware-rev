//  @ 0xc45411c  (thumb)

void FUN_0c45411c(uint param_1)

{
  undefined4 uStack_a8;
  undefined1 auStack_a4 [60];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [4];
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_30;
  
  uStack_a8 = 0;
  func_0x0c4349c0(auStack_a4,0,0x3c);
  if (param_1 != 0) {
    param_1 = (uint)*(ushort *)(param_1 + 0x90);
  }
  func_0x0c06b0e8(6,0x2c77d049,0x2c6c1982,0x2c77e3b0,param_1);
  if ((param_1 == 0) || (param_1 == 5)) {
    func_0x0c4349c0(auStack_60,0,0x50);
    uStack_68 = 0;
    uStack_64 = 6;
    uStack_58 = func_0x0c2b48a4(&uStack_a8,0x40);
    uStack_54 = func_0x0c0645e0(0x2c6d658d);
    uStack_5c = func_0x0c0645e0(0x2c6d34ff);
    uStack_4c = 0x2c6d1a78;
    uStack_48 = 0x2c77d075;
    uStack_30 = 0;
    func_0x0c471f28(&uStack_68);
  }
  return;
}


