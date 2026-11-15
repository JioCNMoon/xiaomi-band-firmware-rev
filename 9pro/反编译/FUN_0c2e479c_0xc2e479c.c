//  @ 0xc2e479c  (thumb)

void FUN_0c2e479c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint unaff_r6;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [12];
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_14 = unaff_r6 >> 0xc;
  uStack_c = 0;
  uStack_10 = 0;
  func_0x0c1c2cf2(uRam200d0b94);
  func_0x0c1c11e4(uRam200d0b94,&UNK_0c3647a9);
  uVar1 = uRam200d0b94;
  uStack_28 = 0xe;
  uStack_24 = 4;
  func_0x0c4349f0(auStack_20,&uStack_28);
  iVar2 = func_0x0c093208(uRam200c8d8c,0x200d0a08,0x2c5ebae4,&UNK_0c360fe5);
  func_0x0c06b0e8(6,0x2c6e70f2,0x2c6e6851,0x2c6e8ad3);
  if (iVar2 < 0) {
    func_0x0c06b0e8(6,0x2c6e7110,0x2c6e6851,0x2c6e8ad3);
    func_0x0c093088(0x200d0a08);
  }
  else {
    func_0x0c06e82c(1000000);
    func_0x0c06b0e8(6,0x2c6e713a,0x2c6e6851,0x2c6e8ad3);
  }
  iVar2 = func_0x0c2fe1b4(uRam200d0a60,0xa86,&uStack_24);
  if (iVar2 < 0) {
    uVar4 = 0x2c6e61b8;
  }
  else {
    uVar4 = 0x2c6e61aa;
  }
  func_0x0c06b0e8(6,uVar4,0x2c6e6851,0x2c6e8ad3);
  if (iRam200d0a00 != 0) {
    func_0x0c1d8698();
    iRam200d0a00 = 0;
  }
  iRam200d0a00 = func_0x0c1da288(&UNK_0c361071,2000,0);
  uRam200d09f8 = 1;
  uVar4 = func_0x0c1debbc(uVar1);
  uVar3 = func_0x0c0645e0(0x2c6e5735);
  func_0x0c2de89c(uVar4,uVar3);
  uVar4 = func_0x0c0645e0(0x2c6e7155);
  uVar4 = FUN_0c2de80c(uVar1,uVar4);
  func_0x0c1baf42(uVar4,0x10,0x6e);
  uRam200d09f4 = FUN_0c2de80c(uVar1,0x2c6797c4);
  func_0x0c1bc8b8(uRam200d09f4,uVar4,0x14,0x14,0);
  uVar4 = func_0x0c0645e0(0x2c6e7169);
  uVar4 = FUN_0c2de80c(uVar1,uVar4);
  func_0x0c1baf42(uVar4,0x10,0xb2);
  uRam200d09fc = FUN_0c2de80c(uVar1,0x2c6e717d);
  func_0x0c1bc8b8(uRam200d09fc,uVar4,0x14,0x32,0);
  func_0x0c06b0e8(6,0x2c6e7182,0x2c6e6851,0x2c6e8377);
  return;
}


