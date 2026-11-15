//  @ 0xc255fb0  (thumb)

undefined4 FUN_0c255fb0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [4];
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  
  uRam200cd15f = 0;
  uRam200cd348 = 0;
  if (iRam200cd160 != 0) {
    func_0x0c1c2784();
    iRam200cd160 = func_0x0c3be6a0(uRam200cd108);
  }
  func_0x0c1bba44(uRam200cd164,1);
  func_0x0c1bba44(uRam200cd168,1);
  func_0x0c1bba44(uRam200cd16c,1);
  func_0x0c1bbaba(iRam200cd160,1);
  func_0x0c3be6bc(iRam200cd160,1);
  FUN_0c24efd8();
  FUN_0c24edc8();
  uRam200cd00c = func_0x0c3bdbdc(iRam200cd160);
  func_0x0c3be6bc(uRam200cd00c,1);
  func_0x0c1bea14(uRam200cd00c,0xc);
  func_0x0c1baf58(uRam200cd00c,0x150,0x27d1);
  func_0x0c1baf42(uRam200cd00c,0,0x44);
  func_0x0c1f0074(uRam200cd00c,0);
  func_0x0c4349c0(auStack_38,0,0x28);
  uVar2 = uRam200cd00c;
  puStack_34 = &UNK_0c2cee05;
  puStack_30 = &UNK_0c2d16f5;
  puStack_2c = &UNK_0c2d1771;
  puStack_24 = &UNK_0c2cee0d;
  puStack_20 = &UNK_0c2cee1d;
  puStack_1c = &UNK_0c2cee2d;
  func_0x0c3bdbf8(uRam200cd00c,auStack_38);
  func_0x0c3c1ff2(uVar2);
  iVar1 = iRam200cd160;
  uVar2 = func_0x0c0645e0(0x2c6ae4af);
  uRam200cd014 = func_0x0c4340b0(iVar1,uVar2,1,0);
  return uRam200cd00c;
}


