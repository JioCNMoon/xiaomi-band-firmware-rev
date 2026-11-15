//  @ 0xc2bc378  (thumb)

void FUN_0c2bc378(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar1 = func_0x0c1c075e(param_2);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 4) == 0x6121) {
      func_0x0c1c2f3a(param_2,0xff33e5b0);
      func_0x0c1c2f5a(param_2,0xff26d6c0,0);
      func_0x0c1c2f6a(param_2,1,0);
      func_0x0c1c2f4a(param_2,0xff,0);
      func_0x0c1c2faa(param_2,0);
    }
    else if (*(int *)(param_1 + 4) == 0x6031) {
      func_0x0c1c2f3a(param_2,0xff222224);
      func_0x0c1c2f4a(param_2,0xff,0);
      func_0x0c1c2faa(param_2,0);
      func_0x0c1c2f3a(param_2,0xff191919,0);
    }
    iVar1 = func_0x0c1debbc(param_2);
    func_0x0c1b913a(iVar1,0x9c);
    func_0x0c1e44d8(iVar1,3);
    uVar2 = func_0x0c2f3b20(0x200cbaa4);
    func_0x0c1c305a(iVar1,uVar2,0);
    func_0x0c1c303a(iVar1,0xffffffff,0);
    func_0x0c1c304a(iVar1,0x99,0);
    func_0x0c1bafe2(iVar1,3,0x3c,0x14);
    uVar3 = func_0x0c1debbc(param_2);
    uVar2 = func_0x0c2f3b20(0x200c9ca4);
    func_0x0c1c305a(uVar3,uVar2,0);
    func_0x0c1c303a(uVar3,0xffffffff,0);
    func_0x0c1c304a(uVar3,0x99,0);
    func_0x0c1bafe2(uVar3,4,0x14,0xfffffff4);
    func_0x0c1e3e08(uVar3,0x2c6797c4);
    uVar4 = func_0x0c1debbc(param_2);
    uVar2 = func_0x0c2f3b20(0x200c9ca4);
    func_0x0c1c305a(uVar4,uVar2,0);
    func_0x0c1c303a(uVar4,0xffffffff,0);
    func_0x0c1c304a(uVar4,0x99,0);
    func_0x0c1bafe2(uVar4,6,0xffffffca,0xfffffff4);
    func_0x0c1e3e08(uVar4,0x2c6547ab);
    iVar5 = func_0x0c1debbc(param_2);
    uVar2 = func_0x0c2f3b20(0x200cd974);
    func_0x0c1c305a(iVar5,uVar2,0);
    func_0x0c1bafe2(iVar5,1,0x14,10);
    uVar2 = func_0x0c3c8430(param_2);
    func_0x0c1baf58(uVar2,0x136,0x18);
    func_0x0c1baf42(uVar2,0x14,0x61);
    func_0x0c1dbc78(uVar2,0,0x78);
    func_0x0c1c2f3a(uVar2,0xffffffff,0);
    func_0x0c1c2f4a(uVar2,0x4c,0);
    func_0x0c1c2f3a(uVar2,0xffffffff,0x20000);
    func_0x0c1c309a(uVar2,0xc,0);
    func_0x0c1c309a(uVar2,2,0x20000);
    func_0x0c1bafe2(uVar2,5,0,0xffffffd3);
    uVar6 = func_0x0c1e0778(param_2);
    func_0x0c1e0794(uVar6,0x200ab84c,2);
    func_0x0c1c2fea(uVar6,0xffffffff,0);
    func_0x0c1c2ffa(uVar6,0x7f,0);
    func_0x0c1c2fda(uVar6,2,0);
    func_0x0c1c2e8a(uVar6,0x4b,4,0);
    func_0x0c434f10(uVar6,6);
    if (*(int *)(param_1 + 4) == 0x6031) {
      func_0x0c1c303a(iVar1,0xff666666,0);
      func_0x0c1c303a(uVar3,0xff666666,0);
      func_0x0c1c303a(uVar4,0xff666666,0);
      func_0x0c1c304a(iVar1,0xff,0);
      func_0x0c1c304a(uVar3,0xff,0);
      func_0x0c1c304a(uVar4,0xff,0);
      func_0x0c1c2f3a(uVar2,0xff303030,0);
      func_0x0c1c2f4a(uVar2,0xe5,0);
      func_0x0c1c2f3a(uVar2,0xff24d6c0,0x20000);
      func_0x0c1c2ffa(uVar6,0xff,0);
      func_0x0c1c2fea(uVar6,0xff565656,0);
    }
  }
  else {
    iVar1 = func_0x0c1c073c(param_2,0,iVar1);
    iVar5 = func_0x0c1c073c(param_2,3);
    uVar2 = func_0x0c1c073c(param_2,4);
  }
  if (iVar5 != 0) {
    if (iRam200cfe80 < 1) {
      func_0x0c1e3e08(iVar5,0x2c65575d);
      iVar5 = 0;
    }
    else {
      func_0x0c1e4450(iVar5,0x2c7af0ac);
      iVar5 = iRam200cfe80;
    }
    func_0x0c1dbc38(uVar2,iVar5,0);
  }
  if (iVar1 != 0) {
    uVar2 = func_0x0c0645e0(0x2c6cfbad);
    func_0x0c1e3e08(iVar1,uVar2);
  }
  return;
}


