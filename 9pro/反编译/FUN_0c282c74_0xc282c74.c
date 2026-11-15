//  @ 0xc282c74  (thumb)

void FUN_0c282c74(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r5;
  
  func_0x0c1e3e08();
  sVar1 = *(short *)(unaff_r5 + 0x1a);
  sVar2 = *(short *)(unaff_r5 + 0x16);
  uVar3 = func_0x0c3bda64();
  if ((short)((sVar1 + 1) - sVar2) < 0xdd) {
    func_0x0c1baf58(uVar3,0x144,0x50);
    func_0x0c3bdaba(uVar3,0xff222222);
    func_0x0c1c309a(uVar3,100,0);
    func_0x0c1f0074(uVar3,0x16);
    uVar4 = func_0x0c0645e0(0x2c6c0dc8);
    func_0x0c3bdb78(uVar3,uVar4);
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar3,uVar4);
    func_0x0c3bdb30(uVar3,0xffffffff);
  }
  else {
    func_0x0c1baf58(uVar3,0x144,0x50);
    func_0x0c3bdaba(uVar3,0xff222222);
    func_0x0c1c309a(uVar3,100,0);
    func_0x0c1f0074(uVar3,0x16);
    uVar4 = func_0x0c0645e0(0x2c6c0dc8);
    func_0x0c3bdb78(uVar3,uVar4);
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar3,uVar4);
    func_0x0c3bdb30(uVar3,0xffffffff);
  }
  func_0x0c1bc8b8(uVar3);
  func_0x0c1c1158(uVar3,&UNK_0c301ed5,7,0);
  return;
}


