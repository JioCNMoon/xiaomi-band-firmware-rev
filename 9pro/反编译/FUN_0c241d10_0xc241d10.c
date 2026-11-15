//  @ 0xc241d10  (thumb)

void FUN_0c241d10(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_20 [12];
  
  func_0x0c06b0e8(6,0x2c6a9863,0x2c6a98b9,0x2c6ab74a);
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6a9467,0x2c6a98b9,0x2c6ab74a);
  }
  else {
    iRam200cc184 = param_2;
    func_0x0c3dcab4(0x2c6a98b9,0,3);
    func_0x0c2ea340(acStack_20,2);
    if (acStack_20[0] == '\x02') {
      func_0x0c1c2cf2(iRam200cc184);
      func_0x0c1bc880(iRam200cc184);
      func_0x0c1bbaba(iRam200cc184,0x10);
      uVar1 = func_0x0c1deba0(iRam200cc184);
      func_0x0c1e17d8(uVar1,0x2c6a9882);
      func_0x0c1bafe2(uVar1,2,0,0x70);
      uVar1 = func_0x0c1debbc(iRam200cc184);
      func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
      func_0x0c1bafe2(uVar1,2,0,0xe4);
      func_0x0c1e44d8(uVar1,0);
      func_0x0c1b913a(uVar1,0x130);
      func_0x0c1c308a(uVar1,2,0);
      uVar2 = func_0x0c0645e0(0x2c6a98af);
      func_0x0c1e3e08(uVar1,uVar2);
      uVar1 = func_0x0c3bda64(iRam200cc184);
      func_0x0c1baf58(uVar1,0x144,0x50);
      func_0x0c1bafe2(uVar1,5,0,0xfffffffc);
      func_0x0c3bdaba(uVar1,0xff222222);
      func_0x0c433730(uVar1);
      uVar2 = func_0x0c0645e0(0x2c6a9857);
      func_0x0c3bdb78(uVar1,uVar2);
      func_0x0c1bba44(uVar1,2);
      func_0x0c1c1158(uVar1,&UNK_0c2c12e5,7,0);
      uRam200cc47c = 1;
      uRam200cc22c = func_0x0c3cbc10(0x2c6a98b9);
      func_0x0c3cc9fc(uRam200cc22c,0);
      func_0x0c3cbc80(uRam200cc22c,30000);
      func_0x0c3cbcc4(uRam200cc22c,1);
      func_0x0c3cbd10(uRam200cc22c,1);
      iVar3 = func_0x0c2e6c48();
      if (iVar3 != 0) {
        func_0x0c3b466c(0x2201,0,1);
        func_0x0c417d44(0x2c6a37cc,1);
        uRam200cc1b8 = func_0x0c3b4534(0x2203,&UNK_0c2c14f9,0);
      }
      uRam200cc0a1 = 1;
    }
    else {
      FUN_0c241acc();
    }
  }
  return;
}


