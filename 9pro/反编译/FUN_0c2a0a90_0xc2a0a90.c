//  @ 0xc2a0a90  (thumb)

void FUN_0c2a0a90(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  char *unaff_r8;
  undefined4 *puVar5;
  
  func_0x0c4340b0();
  iVar2 = func_0x0c1bf09c();
  iRam200cef2c = iVar2;
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(iVar2,uVar3,0);
  func_0x0c1c2faa(iRam200cef2c,0);
  func_0x0c1c309a(iRam200cef2c,0);
  func_0x0c1f0074(iRam200cef2c,0);
  func_0x0c1c2efa(iRam200cef2c,0x20,0);
  func_0x0c1baf58(iRam200cef2c,0x150,0x27d1);
  func_0x0c1bea14(iRam200cef2c,0xc);
  func_0x0c1bafe2(iRam200cef2c,2,0);
  iVar2 = iRam200cef2c;
  if ((unaff_r8 == (char *)0x0) || (*unaff_r8 == '\0')) {
    *(undefined4 *)(unaff_r4 + 0x10) = 0;
    uVar3 = func_0x0c1deba0(iVar2);
    func_0x0c1e17d8(uVar3,0x2c6cddc8);
    func_0x0c1bafe2(uVar3,2,0,0x8c);
    uVar3 = func_0x0c1debbc(iVar2);
    func_0x0c2eee14(uVar3,0x200c90b8,0xff,0);
    func_0x0c1c308a(uVar3,2,0);
    func_0x0c1c303a(uVar3,0xff999999,0);
    func_0x0c1b913a(uVar3,0x130);
    func_0x0c1bafe2(uVar3,2,0,0x100);
    uVar4 = func_0x0c0645e0(0x2c6cdc20);
    func_0x0c1e3e08(uVar3,uVar4);
    FUN_0c29eb78(2);
    uRam200ceef8 = 2;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x10) = 1;
    puRam200cef0c = (undefined4 *)func_0x0c071170(0x3c);
    if (puRam200cef0c == (undefined4 *)0x0) {
      func_0x0c06b0e8(3,0x2c6cddf0,0x2c6d02ce,0x2c6cf039);
    }
    else {
      func_0x0c066740(puRam200cef0c,0x3c);
      iVar2 = iRam200cef2c;
      puVar1 = puRam200cef0c;
      if (puRam200cef0c == (undefined4 *)0x0) {
        func_0x0c06b0e8(4,0x2c6cde15,0x2c6cde07,0x2c6cf2f4);
        uVar3 = 0;
      }
      else if (iRam200cef2c == 0) {
        func_0x0c06b0e8(4,0x2c6cdd18,0x2c6cde07,0x2c6cf2f4);
        uVar3 = 0;
      }
      else {
        func_0x0c4349c0(puRam200cef0c,0,0x34);
        uVar3 = func_0x0c1bf09c(iVar2);
        *puVar1 = uVar3;
        func_0x0c1baf58(uVar3,0x150,0x27d1);
        func_0x0c1c2f4a(*puVar1,0);
        func_0x0c1c2faa(*puVar1,0);
        func_0x0c1c309a(*puVar1,0);
        func_0x0c1f0074(*puVar1,0);
        func_0x0c1bbaba(*puVar1,2);
        func_0x0c3b4944(*puVar1,0x1f0001,&UNK_0c3202a5,puVar1);
        uVar3 = func_0x0c1bf09c(*puVar1);
        puVar1[1] = uVar3;
        func_0x0c1baf58(uVar3,0x27d1);
        func_0x0c1c2f4a(puVar1[1],0);
        func_0x0c1c2faa(puVar1[1],0);
        func_0x0c1c309a(puVar1[1],0);
        func_0x0c1f0074(puVar1[1],0);
        puVar5 = puVar1 + 2;
        func_0x0c1bafe2(puVar1[1],2,0);
        FUN_0c2a0694(puVar5,puVar1[1],1);
        uVar3 = func_0x0c1debbc(*puVar1);
        puVar1[7] = uVar3;
        func_0x0c1b913a(uVar3,0x80);
        uVar4 = puVar1[7];
        uVar3 = func_0x0c2f3b20(0x200c90c0);
        func_0x0c1c305a(uVar4,uVar3,0);
        func_0x0c1c308a(puVar1[7],2,0);
        func_0x0c1e44d8(puVar1[7],3);
        FUN_0c29feb8(puVar1[7],0,0);
        func_0x0c1bc8b8(puVar1[7],puVar1[1],0xe,0);
        uVar3 = func_0x0c1deba0(*puVar1);
        func_0x0c1e17d8(uVar3,0x2c6cde37);
        func_0x0c1bba44(uVar3,2);
        func_0x0c1c1158(uVar3,&UNK_0c3210a9,7,puVar5);
        func_0x0c1bc8b8(uVar3,puVar1[7],0x11,0xffffffe8);
        uVar4 = func_0x0c1deba0(*puVar1);
        puVar1[0xb] = uVar4;
        func_0x0c1e17d8(uVar4,0x2c6cde61);
        func_0x0c1bc8b8(puVar1[0xb],uVar3,9,0);
        func_0x0c1bba44(puVar1[0xb],2);
        func_0x0c1bba44(puVar1[0xb],1);
        uVar3 = func_0x0c1deba0(*puVar1);
        func_0x0c1e17d8(uVar3,0x2c6cde92);
        func_0x0c1bba44(uVar3,2);
        func_0x0c1c1158(uVar3,&UNK_0c3210dd,7,puVar5);
        func_0x0c1bc8b8(uVar3,puVar1[7],0x14,0x18);
        uVar4 = func_0x0c1deba0(*puVar1);
        puVar1[0xc] = uVar4;
        func_0x0c1e17d8(uVar4,0x2c6cdebd);
        func_0x0c1bc8b8(puVar1[0xc],uVar3,9,0);
        func_0x0c1bba44(puVar1[0xc],2);
        func_0x0c1bba44(puVar1[0xc],1);
        uVar3 = func_0x0c1debbc(*puVar1);
        puVar1[8] = uVar3;
        uVar4 = func_0x0c2f3b20(0x200c90a8);
        func_0x0c1c305a(uVar3,uVar4,0);
        func_0x0c1b913a(puVar1[8],0x130);
        func_0x0c1c308a(puVar1[8],2,0);
        func_0x0c1e44d8(puVar1[8],3);
        func_0x0c1bc8b8(puVar1[8],puVar1[7],0xe,0);
        if (puVar1[8] != 0) {
          getUTCMilliseconds(puVar1[8],0,0);
        }
        uVar3 = func_0x0c1debbc(*puVar1);
        puVar1[9] = uVar3;
        uVar4 = func_0x0c2f3b20(0x200c90b8);
        func_0x0c1c305a(uVar3,uVar4,0);
        func_0x0c1c303a(puVar1[9],0xff999999,0);
        func_0x0c1b913a(puVar1[9],0x130);
        func_0x0c1c308a(puVar1[9],2,0);
        func_0x0c1e44d8(puVar1[9],3);
        FUN_0c29feb8(puVar1[9],0,0,1);
        func_0x0c1bc8b8(puVar1[9],puVar1[8],0xe,0);
        uVar3 = func_0x0c3bda64(*puVar1);
        puVar1[10] = uVar3;
        func_0x0c1c2f3a(uVar3,0xff222222,0);
        func_0x0c1c309a(puVar1[10],0x28,0);
        func_0x0c2eee14(puVar1[10],0x200ba28c,0xff,0);
        func_0x0c1baf58(puVar1[10],0x144,0x50);
        uVar4 = puVar1[10];
        uVar3 = func_0x0c0645e0(0x2c6cb90e);
        func_0x0c3bdb78(uVar4,0x2c64bb12,uVar3);
        func_0x0c1c1158(puVar1[10],&UNK_0c3202c5,7,puVar5);
        func_0x0c1bc8b8(puVar1[10],puVar1[9],0xe,0);
        uVar3 = func_0x0c3bda80(puVar1[10]);
        func_0x0c1c303a(uVar3,0xffff4074,0);
        if (puVar1[10] != 0) {
          FUN_0c29aba4(puVar1[10],0);
        }
        uVar3 = *puVar1;
      }
      func_0x0c1bafe2(uVar3,2,0,0x40);
      FUN_0c29eb78(1);
      uRam200ceef8 = 1;
      if ((unaff_r8[1] != '\0') || (unaff_r8[2] == '\0')) {
        FUN_0c29acdc();
      }
    }
  }
  uRam200ceee4 = func_0x0c3b4534(0x1f0001,&UNK_0c31ed65,0);
  if (iRam200ceee8 == 0) {
    iRam200ceee8 = func_0x0c1f0028(9,0x2c6d1b07);
  }
  func_0x0c47c3bc(iRam200ceee8);
  return;
}


