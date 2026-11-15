//  @ 0xc241acc  (thumb)

void FUN_0c241acc(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uRam200cc47c = 4;
  func_0x0c1c2cf2();
  func_0x0c3be6bc(param_1,1);
  optsId();
  iVar1 = func_0x0c1bf09c(param_1);
  func_0x0c1ba638();
  func_0x0c1baf58(iVar1,0x27d1);
  func_0x0c1bbaba(iVar1,0x10);
  uVar2 = func_0x0c1deba0(iVar1);
  func_0x0c1e17d8(uVar2,0x2c6a97f8);
  func_0x0c1bafe2(uVar2,2,0);
  uVar3 = func_0x0c1debbc(iVar1);
  func_0x0c1b913a(uVar3,0x130);
  func_0x0c2eee14(uVar3,0x200c90a8,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c6a9825);
  func_0x0c1e3e08(uVar3,uVar4);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c1e44d8(uVar3,0);
  func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0x10);
  uVar2 = func_0x0c1debbc(iVar1);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c2eee14(uVar2,0x200ba28c,0x99,0);
  uVar4 = func_0x0c0645e0(0x2c6a983e);
  func_0x0c1e3e08(uVar2,uVar4);
  func_0x0c1c308a(uVar2,2,0);
  func_0x0c1e44d8(uVar2,0);
  func_0x0c1bc8b8(uVar2,uVar3,0xe,0,4);
  func_0x0c1bc880(iVar1);
  uVar2 = func_0x0c3bda64(param_1);
  func_0x0c1baf58(uVar2,0x144,0x50);
  func_0x0c3bdaba(uVar2,0xff222222);
  func_0x0c1bba44(uVar2,2);
  func_0x0c1c1158(uVar2,&UNK_0c2be663,7,0);
  uVar3 = func_0x0c1debbc(uVar2);
  func_0x0c1b913a(uVar3,0x114);
  func_0x0c1c308a(uVar3,2,0);
  func_0x0c2eee14(uVar3,0x200ba28c,0xff,0);
  uVar4 = func_0x0c0645e0(0x2c6a9857);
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
  return;
}


