//  @ 0xc2055f0  (thumb)

void FUN_0c2055f0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c694b05,0x2c75d22a);
  }
  else {
    func_0x0c06b0e8(6,0x2c693a28,0x2c63be27,0x2c694b05);
    if (iRam200ca324 != 0) {
      func_0x0c1c2784();
      iRam200ca324 = 0;
    }
    uVar1 = func_0x0c1bf09c(param_1);
    func_0x0c1baf58(uVar1,0x14a,0xb4);
    func_0x0c1bafe2(uVar1,9,0);
    uVar2 = func_0x0c1c13ec();
    func_0x0c1c2f3a(uVar1,uVar2,0);
    func_0x0c1c2f4a(uVar1,0xff,0);
    func_0x0c1c309a(uVar1,0x14,0);
    func_0x0c1c2faa(uVar1,0);
    func_0x0c1be9ee(uVar1,0);
    func_0x0c1bbaba(uVar1,0x10);
    iVar3 = func_0x0c1c9880(uVar1);
    func_0x0c1baf58(iVar3,0x136,0xa6);
    *(undefined2 *)(iVar3 + 0x50) = 2;
    func_0x0c1bafe2(iVar3,9,2,0);
    uVar2 = func_0x0c1c13a8();
    *(undefined4 *)(iVar3 + 0x48) = uVar2;
    uVar2 = func_0x0c1c13ec();
    *(undefined4 *)(iVar3 + 0x4c) = uVar2;
    func_0x0c1cb5b4(iVar3,0x200ca550);
    func_0x0c1be9ee(iVar3,0);
    func_0x0c1bbaba(iVar3,0x10);
    iVar3 = func_0x0c3bb6f4(uVar1,5);
    if (iVar3 == 0) {
      uVar1 = 0x2c69039b;
    }
    else {
      uVar2 = func_0x0c1bf09c(param_1);
      func_0x0c44f0f4(uVar2,0);
      func_0x0c1baf58(uVar2,0xb4,0x14a);
      FUN_0c1f0074(uVar2,0);
      func_0x0c1bafe2(uVar2,9,0);
      func_0x0c1c2f4a(uVar2,0);
      func_0x0c1be9ee(uVar2,0);
      func_0x0c1c2faa(uVar2,0);
      func_0x0c1c309a(uVar2,0);
      func_0x0c1bbaba(uVar2,0x10);
      iVar4 = FUN_0c1deba0(uVar2);
      func_0x0c1bbaba(iVar4,0x10);
      if (iVar4 != 0) {
        ingore_call_or_msg(iVar4,iVar3);
        pl_PL(iVar4,900);
      }
      func_0x0c1bafe2(iVar4,9,0);
      func_0x0c1c2784(uVar1);
      if (iRam200ca778 != 0) {
        func_0x0c3b478a();
      }
      iRam200ca778 = func_0x0c3bb6f4(uVar2,5);
      if (iRam200ca778 != 0) {
        iRam200ca324 = FUN_0c1deba0(param_1);
        func_0x0c1bbaba(iRam200ca324,0x10);
        func_0x0c1be9ee(iRam200ca324,0);
        if (iRam200ca324 != 0) {
          ingore_call_or_msg(iRam200ca324,iRam200ca778);
        }
        func_0x0c1bafe2(iRam200ca324,9,0,10);
        func_0x0c1bba44(iRam200ca324,2);
        func_0x0c1c1158(iRam200ca324,&UNK_0c2858dd,7,0);
        func_0x0c1c2784(iVar4);
        func_0x0c3b478a(iVar3);
        return;
      }
      uVar1 = 0x2c693a41;
      iRam200ca778 = 0;
    }
    func_0x0c06b0e8(3,uVar1,0x2c63be27,0x2c694b05);
  }
  return;
}


