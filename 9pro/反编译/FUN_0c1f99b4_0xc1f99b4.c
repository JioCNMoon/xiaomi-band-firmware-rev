//  @ 0xc1f99b4  (thumb)

void FUN_0c1f99b4(void)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  ushort *puVar5;
  int iVar6;
  undefined1 auStack_18c [16];
  undefined4 uStack_17c;
  undefined4 uStack_178;
  ushort uStack_174;
  byte bStack_172;
  undefined1 auStack_170 [96];
  undefined1 auStack_110 [96];
  undefined1 auStack_b0 [95];
  byte bStack_51;
  byte abStack_50 [64];
  
  uVar1 = func_0x0c0e4bc4(auStack_18c);
  if ((uVar1 & 0xfb) == 0) {
    uRam200c9920 = func_0x0c06b470();
    uRam200a0278 = uStack_178;
    func_0x0c4349f0(0x200a027c,auStack_110,0x60);
    func_0x0c06b0e8(6,0x2c68e7c6,0x2c685930,0x2c690f5b,uRam200a0278);
    uRam200a02e4 = uStack_17c;
    func_0x0c4349f0(0x200a02e8,auStack_170,0x60);
    func_0x0c06b0e8(6,0x2c68e7e2,0x2c685930,0x2c690f5b,uRam200a02e4);
    iVar6 = 0x18;
    pbVar3 = &bStack_51;
    puVar5 = (ushort *)0x200a0352;
    uRam200a0350 = (uint)bStack_172;
    do {
      pbVar3 = pbVar3 + 1;
      iVar6 = iVar6 + -1;
      puVar5 = puVar5 + 1;
      *puVar5 = (ushort)*pbVar3;
    } while (iVar6 != 0);
    func_0x0c06b0e8(6,0x2c68e7fb,0x2c685930,0x2c690f5b,(uint)bStack_172);
    uRam200a03bc = (uint)uStack_174;
    func_0x0c4349f0(0x200a03c0,auStack_b0,0x60);
    uVar2 = 6;
    uVar4 = 0x2c68e814;
    uVar1 = uRam200a03bc;
  }
  else {
    uVar2 = 3;
    uVar4 = 0x2c68e79e;
  }
  func_0x0c06b0e8(uVar2,uVar4,0x2c685930,0x2c690f5b,uVar1);
  return;
}


