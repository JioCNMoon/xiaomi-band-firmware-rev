//  @ 0xc0d40bc  (thumb)

undefined4 FUN_0c0d40bc(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bVar3 = func_0x0c065b16();
  if (puRam200ba298 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c63badf,0x2c63bad7,0x2c63c3e5);
  }
  else {
    func_0x0c1c2cf2(*puRam200ba298);
    func_0x0c2ade14();
    if (0 < *(int *)(iRam200ba46c + 0x14)) {
      func_0x0c3ce970();
    }
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_2c = 3;
    func_0x0c3b466c(0x30001,1,0);
    func_0x0c3ddc68(&uStack_2c);
    uVar5 = *puRam200ba298;
    uVar4 = func_0x0c0645e0(0x2c63baf5);
    func_0x0c1f5500(uVar5,uVar4,0,0,0);
    uVar4 = func_0x0c1deba0(*puRam200ba298);
    func_0x0c1bafe2(uVar4,2,0,0x80);
    puVar1 = puRam200ba298;
    uVar5 = func_0x0c3beedc(*puRam200ba298);
    puVar1[0xc] = uVar5;
    func_0x0c1bafe2(puRam200ba298[0xc],2,0,0xe1);
    uVar6 = puRam200ba298[0xc];
    uVar5 = func_0x0c2f3b20(0x200ba284);
    func_0x0c3c8384(uVar6,uVar5,0x2c7af0ac,bVar3);
    uVar5 = func_0x0c1debbc(*puRam200ba298);
    func_0x0c2eee14(uVar5,0x200ba28c,0xff,0);
    func_0x0c1bafe2(uVar5,2,0,299);
    if (bVar3 < 0x1a) {
      func_0x0c1c303a(uVar5,0xff00dcc7,0);
      uVar6 = func_0x0c0645e0(0x2c6d2b8f);
      func_0x0c1e3e08(uVar5,uVar6);
      uVar5 = 0x2c63bb0b;
    }
    else if (bVar3 < 0x33) {
      func_0x0c1c303a(uVar5,0xffb0f314,0);
      uVar6 = func_0x0c0645e0(0x2c6d2bd5);
      func_0x0c1e3e08(uVar5,uVar6);
      uVar5 = 0x2c63bb37;
    }
    else if (bVar3 < 0x51) {
      func_0x0c1c303a(uVar5,0xffffbb00,0);
      uVar6 = func_0x0c0645e0(0x2c6d2c19);
      func_0x0c1e3e08(uVar5,uVar6);
      uVar5 = 0x2c63bb62;
    }
    else {
      func_0x0c1c303a(uVar5,0xffff8a05,0);
      uVar6 = func_0x0c0645e0(0x2c6d2c65);
      func_0x0c1e3e08(uVar5,uVar6);
      uVar5 = 0x2c63bb91;
    }
    func_0x0c1e17d8(uVar4,uVar5);
    uVar5 = *puRam200ba298;
    uVar4 = func_0x0c0645e0(0x2c63bbbe);
    puVar1 = puRam200ba298;
    uVar4 = func_0x0c2a4fc4(uVar5,uVar4,&UNK_0c32b1d9,0);
    puVar2 = puRam200ba298;
    puVar1[0xd] = uVar4;
    func_0x0c1baf58(puVar2[0xd],0x144,0x50);
    func_0x0c1bafe2(puRam200ba298[0xd],5,0,0xfffffffc);
  }
  FUN_0c0d2228(0x2c63ba22);
  return 1;
}


