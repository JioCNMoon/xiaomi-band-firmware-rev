//  @ 0xc2befac  (thumb)

void FUN_0c2befac(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 4) == 0x6041) {
      func_0x0c1c2f3a(param_2,0xff222224);
    }
    else {
      func_0x0c1c2f3a(param_2,0xff33e5b0);
      func_0x0c1c2f5a(param_2,0xff26d6c0,0);
      func_0x0c1c2f6a(param_2,1,0);
    }
    func_0x0c1c2f4a(param_2,0xff,0);
    func_0x0c1c2faa(param_2,0);
    iVar1 = func_0x0c1debbc(param_2);
    if (iVar1 == 0) {
      uVar7 = 0x2c6d7f07;
    }
    else {
      func_0x0c2eee14(iVar1,0x200cdb20,0xff,0);
      func_0x0c1bafe2(iVar1,1,0x10,6);
      iVar2 = func_0x0c1debbc(param_2);
      if (iVar2 == 0) {
        uVar7 = 0x2c6d7f17;
      }
      else {
        func_0x0c2eee14(iVar2,0x200ca510,0xff,0);
        uVar7 = func_0x0c0645e0(0x2c6d7f1c);
        func_0x0c1e3e08(iVar2,uVar7);
        func_0x0c1bc8b8(iVar2,iVar1,0x13,2,0xc);
        iVar3 = func_0x0c1debbc(param_2);
        if (iVar3 == 0) {
          uVar7 = 0x2c69ff2f;
        }
        else {
          func_0x0c2eee14(iVar3,0x200c9ca4,0xcc,0);
          uVar7 = func_0x0c0645e0(0x2c6cfbad);
          func_0x0c1e3e08(iVar3,uVar7);
          func_0x0c1bafe2(iVar3,3,0xfffffff0,0x14);
          iVar3 = func_0x0c1debbc(param_2);
          if (iVar3 == 0) {
            uVar7 = 0x2c6d7f2b;
          }
          else {
            func_0x0c2eee14(iVar3,0x200ca520,0x99,0);
            uVar7 = func_0x0c0645e0(0x2c6d7b80);
            func_0x0c1e3e08(iVar3,uVar7);
            func_0x0c1bafe2(iVar3,1,0x11,0x85);
            iVar3 = func_0x0c3c8430(param_2);
            if (iVar3 == 0) {
              uVar7 = 0x2c65cac2;
            }
            else {
              func_0x0c1baf58(iVar3,0x11c,0x2e);
              func_0x0c434d78(iVar3);
              func_0x0c1c2f4a(iVar3,0x4c,0);
              uVar7 = func_0x0c1deba0(param_2);
              func_0x0c1baf42(uVar7,0x10,0xb2);
              if (*(int *)(param_1 + 4) == 0x6041) {
                func_0x0c1c2f3a(iVar3,0xff383838,0);
                uVar5 = 0xff2dd8c3;
              }
              else {
                func_0x0c1c2f3a(iVar3,0xffffffff,0);
                uVar5 = 0xffffffff;
              }
              func_0x0c1c2f3a(iVar3,uVar5,0x20000);
              func_0x0c1c309a(iVar3,5,0);
              func_0x0c1c309a(iVar3,2,0x20000);
              func_0x0c1dbc78(iVar3,0,0x78);
              func_0x0c1bafe2(iVar3,2,0,0xb2);
              func_0x0c1bbaba(iVar3,2);
              iVar4 = func_0x0c1deba0(param_2);
              if (iVar4 == 0) {
                uVar7 = 0x2c7a2240;
              }
              else {
                if (*(int *)(param_1 + 4) == 0x6041) {
                  func_0x0c1e17d8(iVar4,0x2c6d7f3a);
                  uVar5 = 0x2c6d7f5c;
                }
                else {
                  func_0x0c1e17d8(iVar4,0x2c6d7f8e);
                  uVar5 = 0x2c6d7fb6;
                }
                func_0x0c1e17d8(uVar7,uVar5);
                func_0x0c1bafe2(iVar4,1,0xf4,0xae);
                iVar4 = func_0x0c1debbc(param_2);
                if (iVar4 == 0) {
                  uVar7 = 0x2c67cea1;
                }
                else {
                  func_0x0c2eee14(iVar4,0x200c9ca4,0xcc,0);
                  func_0x0c1e3e08(iVar4,0x2c6797c4);
                  func_0x0c1bafe2(iVar4,1,0x10,0xee);
                  iVar4 = func_0x0c1debbc(param_2);
                  if (iVar4 != 0) {
                    func_0x0c2eee14(iVar4,0x200c9ca4,0xcc,0);
                    func_0x0c1e3e08(iVar4,0x2c6547ab);
                    func_0x0c1bafe2(iVar4,1,0xed);
                    goto LAB_0c2bf21c;
                  }
                  uVar7 = 0x2c6d7fe8;
                }
              }
            }
          }
        }
      }
    }
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6923b3,0x2c6d981f,uVar7);
  }
  else {
    iVar1 = func_0x0c1c073c(param_2,0,iVar1);
    iVar2 = func_0x0c1c073c(param_2,1);
    iVar3 = func_0x0c1c073c(param_2,4);
LAB_0c2bf21c:
    func_0x0c1e4450(iVar1,0x2c7af0ac,uRam200cfe80);
    func_0x0c1bc8b8(iVar2,iVar1,0x13,2,0xe);
    uVar6 = uRam200cfe80 & 0xffff;
    if (0x77 < uVar6) {
      uVar6 = 0x78;
    }
    func_0x0c1dbc38(iVar3,uVar6,0);
  }
  return;
}


