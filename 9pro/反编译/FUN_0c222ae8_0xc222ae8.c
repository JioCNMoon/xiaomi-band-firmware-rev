//  @ 0xc222ae8  (thumb)

void FUN_0c222ae8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  func_0x0c06b0e8(6,0x2c69cb08,0x2c69c996,0x2c69e3ee);
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0c06b0e8(3,0x2c69cb29,0x2c69c996,0x2c69e3ee);
  }
  else {
    (*(code *)*puRam200a1d40)(param_1,1);
    (*(code *)puRam200a1d40[1])(param_1,0);
    if (iRam200cb680 == 0) {
      iRam200cb680 = func_0x0c3cbc10(0x2c69cb4e);
    }
    if (iRam200cb680 != 0) {
      func_0x0c3cbc80(iRam200cb680,60000);
      func_0x0c3ccd04(iRam200cb680,2);
      func_0x0c3cbcc4(iRam200cb680,2);
      func_0x0c3cbd10(iRam200cb680,2);
      func_0x0c3ccd94(iRam200cb680,0xcc);
      func_0x0c3cc9fc(iRam200cb680,1);
    }
    uRam200cb55c = func_0x0c1bf09c(param_2);
    func_0x0c2f3a00();
    func_0x0c1c2f4a(uRam200cb55c,0);
    func_0x0c1bbaba(uRam200cb55c,0x10);
    func_0x0c1baf58(uRam200cb55c,0x150,0x1e0);
    uVar1 = func_0x0c1bf09c(uRam200cb55c);
    func_0x0c1c2f4a(uVar1,0);
    func_0x0c1bbaba(uVar1,0x10);
    func_0x0c1baf58(uVar1,0x150,0x114);
    func_0x0c1c2faa(uVar1,0);
    func_0x0c1bafe2(uVar1,2,0,0x1c);
    uVar2 = func_0x0c1debbc(uVar1);
    func_0x0c1b913a(uVar2,0x120);
    uVar3 = func_0x0c1c13ec();
    func_0x0c1c303a(uVar2,uVar3,0);
    uVar3 = func_0x0c2f3b20(0x200c90a8);
    func_0x0c1c305a(uVar2,uVar3,0);
    func_0x0c1c308a(uVar2,2,0);
    uVar3 = func_0x0c0645e0(0x2c69cb5d);
    func_0x0c1e3e08(uVar2,uVar3);
    func_0x0c1bc880(uVar2);
    func_0x0c1efff6(uVar2);
    uVar2 = func_0x0c3bda64(uRam200cb55c);
    uVar3 = func_0x0c0645e0(0x2c69cb70);
    func_0x0c3bdb78(uVar2,0x2c64bb12,uVar3);
    func_0x0c1baf58(uVar2,0x144,0x50);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar2,uVar3);
    func_0x0c3bdaba(uVar2,0xff277af7);
    func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0);
    func_0x0c1c1158(uVar2,&UNK_0c29f6c9,7,0);
    uVar1 = func_0x0c3bda64(uRam200cb55c);
    uVar3 = func_0x0c0645e0(0x2c69cb7f);
    func_0x0c3bdb78(uVar1,0x2c64bb12,uVar3);
    func_0x0c1baf58(uVar1,0x144,0x50);
    uVar3 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c3bdb54(uVar1,uVar3);
    func_0x0c3bdaba(uVar1,0xff222222);
    func_0x0c1bc8b8(uVar1,uVar2,0xe,0,8);
    func_0x0c1c1158(uVar1,&UNK_0c2a2aa1,7,0);
    uVar2 = func_0x0c1bf09c(uRam200cb55c);
    func_0x0c1b916c(uVar2,4);
    func_0x0c1c2f3a(uVar2,0xff000000,0);
    func_0x0c1c2faa(uVar2,0,0);
    func_0x0c1bc8b8(uVar2,uVar1,0xe,0,0);
  }
  return;
}


