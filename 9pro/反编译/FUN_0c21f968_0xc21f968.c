//  @ 0xc21f968  (thumb)

void FUN_0c21f968(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = *(int *)(iRam200cb400 + 0x18);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x1c) << 0x1f < 0) {
      func_0x0c1bbaba(iVar1,1);
    }
    uVar5 = *(undefined4 *)(iRam200cb400 + 0x18);
    func_0x0c1bbaba(uVar5,0x10);
    func_0x0c1c2cf2(uVar5);
    if (param_1 == 0) {
      uVar2 = func_0x0c1deba0(uVar5);
      func_0x0c1e17d8(uVar2,0x2c69ae4d);
      func_0x0c1bafe2(uVar2,2,0,0x5d);
      uVar2 = func_0x0c1debbc(uVar5);
      func_0x0c44f0b8();
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x150);
      uVar3 = func_0x0c0645e0(0x2c69ae70);
      func_0x0c1e3e08(uVar2,uVar3);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1bafe2(uVar2,2,0,0xd1);
      uVar3 = func_0x0c1debbc(uVar5);
      func_0x0c44f064();
      func_0x0c1e44d8(uVar3,0);
      func_0x0c1b913a(uVar3,0x150);
      uVar4 = func_0x0c0645e0(0x2c69ae82);
      func_0x0c1e3e08(uVar3,uVar4);
      func_0x0c1c303a(uVar3,0xff999999,0);
      func_0x0c1c304a(uVar3,0xff,0);
      uVar4 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar3,uVar4,0);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c1bc8b8(uVar3,uVar2,0xe,0,0);
      uVar5 = func_0x0c3bda64(uVar5);
      uVar2 = func_0x0c0645e0(0x2c69ac30);
      func_0x0c3bdb78(uVar5,0x2c64bb12,uVar2);
      func_0x0c1baf58(uVar5,0x144,0x50);
      uVar2 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c3bdb54(uVar5,uVar2);
      func_0x0c3bdaba(uVar5,0xff222222);
      func_0x0c1bafe2(uVar5,2,0,0x18c);
    }
    else {
      uVar2 = func_0x0c1deba0(uVar5);
      func_0x0c1e17d8(uVar2,0x2c69ae4d);
      func_0x0c1bafe2(uVar2,2,0,0x46);
      uVar2 = func_0x0c1debbc(uVar5);
      func_0x0c44f0b8();
      func_0x0c1e44d8(uVar2,0);
      func_0x0c1b913a(uVar2,0x150);
      uVar3 = func_0x0c0645e0(0x2c69aebb);
      func_0x0c1e3e08(uVar2,uVar3);
      func_0x0c1c308a(uVar2,2,0);
      func_0x0c1bafe2(uVar2,2,0,0xba);
      uVar5 = func_0x0c3bda64(uVar5);
      uVar2 = func_0x0c0645e0(0x2c69ac30);
      func_0x0c3bdb78(uVar5,0x2c64bb12,uVar2);
      func_0x0c1baf58(uVar5,0x144,0x50);
      uVar2 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c3bdb54(uVar5,uVar2);
      func_0x0c3bdaba(uVar5,0xff222222);
      func_0x0c1bafe2(uVar5,2,0,0x18c);
    }
    func_0x0c1c1158(uVar5,&UNK_0c2a34b1,7,0);
  }
  return;
}


