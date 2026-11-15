//  @ 0xc2b7098  (thumb)

void FUN_0c2b7098(void)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  byte abStack_44 [8];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  
  uRam200cf7a8 = func_0x0c06b470(0);
  func_0x0c03b094(1,0x200cf780);
  if (iRam200cf698 != 0) {
    func_0x0c1c2784();
    iRam200cf698 = 0;
  }
  func_0x0c2ea340(abStack_44,7);
  uVar2 = (uint)abStack_44[0];
  uVar3 = uVar2;
  func_0x0c06b0e8(6,0x2c6d5ccb,0x2c6d9425,0x2c6d708f,uVar2);
  if (uVar2 == 1) {
    func_0x0c4349c0(&uStack_3c,0,0x2c);
    uStack_38 = 0xe0001;
    uStack_28 = 0xc436481;
    uStack_1c = 0xc4364bd;
    func_0x0c3ca7b4(&uStack_3c);
    uVar1 = uRam200cf7a8;
  }
  else {
    func_0x0c06b0e8(6,0x2c6d5ce2,0x2c6d9425,0x2c6d708f,uVar3);
    FUN_0c2b7044(2,0);
    iRam200cf698 = FUN_0c2a5898(uRam200cf6d8,uRam200cf66c,&UNK_0c333d2d,&UNK_0c333bb5,0,3);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_3c = 4;
    func_0x0c3ddc68(&uStack_3c);
    uVar1 = uRam200cf7a8;
  }
  uRam200cf7a8._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200cf7a8._0_4_ = (undefined4)uVar1;
  return;
}


