//  @ 0xc2e3190  (thumb)

void FUN_0c2e3190(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam200d0880 = 0;
  uRam200d0af5 = 0;
  uRam200d0b6e = uRam200d0af8;
  uRam200d0bac = param_2;
  FUN_0c2e3078();
  uRam200d07ac = func_0x0c3be6a0(param_2);
  uRam200d0b60 = func_0x0c3be6a0(param_2);
  uRam200d0b4c = func_0x0c3be6a0(param_2);
  uRam200d0b5c = func_0x0c3be6a0(param_2);
  uRam200d08e8 = func_0x0c3be6a0(param_2);
  uRam200d0738 = func_0x0c3be6a0(param_2);
  if (iRam200d0ddc == 0) {
    iRam200d0ddc = func_0x0c3b4534(0x220002,&UNK_0c362e09,0);
  }
  func_0x0c1c2cf2(uRam200d07ac);
  func_0x0c3be6bc(uRam200d07ac,1);
  iVar1 = func_0x0c1bf09c(uRam200d07ac);
  func_0x0c1ba638();
  func_0x0c1baf58(iVar1,0x27d1);
  func_0x0c1bbaba(iVar1,0x10);
  uVar2 = func_0x0c1deba0(iVar1);
  func_0x0c1e17d8(uVar2,0x2c69ae4d);
  func_0x0c1bafe2(uVar2,2,0);
  uVar3 = func_0x0c1debbc(iVar1);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c6e6c02);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1e44d8(uVar3,0);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
  uVar2 = func_0x0c1debbc(iVar1);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c2eee14(uVar2,0x200ba28c,0x99,0);
  uVar4 = func_0x0c0645e0(0x2c6e6c12);
  func_0x0c1e3e08(uVar2,uVar4);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,4);
  func_0x0c1bc880(iVar1);
  uVar2 = func_0x0c3bda64(uRam200d07ac);
  func_0x0c1baf58(uVar2,0x144,0x50);
  func_0x0c3bdaba(uVar2,0xff222222);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c35de99,7,0);
  uVar3 = func_0x0c1debbc(uVar2);
  func_0x0c1b913a(uVar3,0x114);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c6e6c22);
  func_0x0c1e3e08(uVar3,uVar4);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar4,0);
  func_0x0c1bafe2(uVar3,9,0);
  iVar5 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  if (iVar5 < 0x174) {
    func_0x0c1bafe2(iVar1,2,0,(int)(short)((short)(0x174 - iVar5 >> 1) + 8));
    func_0x0c1bafe2(uVar2,5,0,0xfffffffc);
  }
  else {
    func_0x0c1bafe2(iVar1,2,0,8);
    func_0x0c1bc8b8(uVar2,iVar1,0xe,0,0x10);
  }
  FUN_0c2dd810();
  FUN_0c2ddea4();
  FUN_0c2dd96c();
  uVar2 = func_0x0c1debbc(uRam200d08e8);
  uVar3 = func_0x0c0645e0(0x2c6e6c31);
  func_0x0c1e3e08(uVar2,uVar3);
  uVar3 = func_0x0c2f3b20(0x200c90a8);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1bafe2(uVar2,2,0,0x96);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1c308a(uVar2,2,0);
  uVar2 = func_0x0c3bda64(uRam200d08e8);
  func_0x0c1baf58(uVar2,0x144,0x50);
  uVar3 = func_0x0c0645e0(0x2c6e6c22);
  func_0x0c3bdb78(uVar2,uVar3);
  func_0x0c1bafe2(uVar2,2,0,0x18c);
  func_0x0c3bdaba(uVar2,0xff222222);
  func_0x0c1c309a(uVar2,0x28,0);
  uVar3 = func_0x0c2f3b20(0x200ba28c);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c1158(uVar2,&UNK_0c35de85,7,0);
  func_0x0c1c2cf2(uRam200d0738);
  func_0x0c3be6bc(uRam200d0738,1);
  iVar1 = func_0x0c1bf09c(uRam200d0738);
  func_0x0c1ba638();
  func_0x0c1baf58(iVar1,0x27d1);
  func_0x0c1bbaba(iVar1,0x10);
  uVar2 = func_0x0c1deba0(iVar1);
  func_0x0c1e17d8(uVar2,0x2c69ae4d);
  func_0x0c1bafe2(uVar2,2,0);
  uVar3 = func_0x0c1debbc(iVar1);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c2eee14(uVar3,0x200c90c0,0x99,0);
  uVar4 = func_0x0c0645e0(0x2c6e6c45);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1e44d8(uVar3,0);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
  func_0x0c1bc880(iVar1);
  uVar2 = func_0x0c3bda64(uRam200d0738);
  func_0x0c1baf58(uVar2,0x144,0x50);
  func_0x0c3bdaba(uVar2,0xff222222);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c35de99,7,0);
  uVar3 = func_0x0c1debbc(uVar2);
  func_0x0c1b913a(uVar3,0x114);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c6e6c22);
  func_0x0c1e3e08(uVar3,uVar4);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar4,0);
  func_0x0c1bafe2(uVar3,9,0);
  iVar5 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  if (iVar5 < 0x174) {
    func_0x0c1bafe2(iVar1,2,0,(int)(short)((short)(0x174 - iVar5 >> 1) + 8));
    func_0x0c1bafe2(uVar2,5,0,0xfffffffc);
  }
  else {
    func_0x0c1bafe2(iVar1,2,0,8);
    func_0x0c1bc8b8(uVar2,iVar1,0xe,0,0x10);
  }
  FUN_0c2e2cd8();
  return;
}


