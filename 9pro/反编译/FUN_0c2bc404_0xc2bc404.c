//  @ 0xc2bc404  (thumb)

void FUN_0c2bc404(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r6;
  int unaff_r9;
  
  func_0x0c1c304a();
  func_0x0c1bafe2();
  uVar1 = func_0x0c1debbc();
  uVar2 = func_0x0c2f3b20(0x200c9ca4);
  func_0x0c1c305a(uVar1,uVar2,0);
  func_0x0c1c303a(uVar1,0xffffffff,0);
  func_0x0c1c304a(uVar1,0x99,0);
  func_0x0c1bafe2(uVar1,4,0x14,0xfffffff4);
  func_0x0c1e3e08(uVar1,0x2c6797c4);
  uVar2 = func_0x0c1debbc();
  uVar3 = func_0x0c2f3b20(0x200c9ca4);
  func_0x0c1c305a(uVar2,uVar3,0);
  func_0x0c1c303a(uVar2,0xffffffff,0);
  func_0x0c1c304a(uVar2,0x99,0);
  func_0x0c1bafe2(uVar2,6,0xffffffca,0xfffffff4);
  func_0x0c1e3e08(uVar2,0x2c6547ab);
  iVar4 = func_0x0c1debbc();
  uVar3 = func_0x0c2f3b20(0x200cd974);
  func_0x0c1c305a(iVar4,uVar3,0);
  func_0x0c1bafe2(iVar4,1,0x14,10);
  uVar3 = func_0x0c3c8430();
  func_0x0c1baf58(uVar3,0x136,0x18);
  func_0x0c1baf42(uVar3,0x14,0x61);
  func_0x0c1dbc78(uVar3,0,0x78);
  func_0x0c1c2f3a(uVar3,0xffffffff,0);
  func_0x0c1c2f4a(uVar3,0x4c,0);
  func_0x0c1c2f3a(uVar3,0xffffffff,0x20000);
  func_0x0c1c309a(uVar3,0xc,0);
  func_0x0c1c309a(uVar3,2,0x20000);
  func_0x0c1bafe2(uVar3,5,0,0xffffffd3);
  uVar5 = func_0x0c1e0778();
  func_0x0c1e0794(uVar5,0x200ab84c,2);
  func_0x0c1c2fea(uVar5,0xffffffff,0);
  func_0x0c1c2ffa(uVar5,0x7f,0);
  func_0x0c1c2fda(uVar5,2,0);
  func_0x0c1c2e8a(uVar5,0x4b,4,0);
  func_0x0c434f10(uVar5,6);
  if (*(int *)(unaff_r9 + 4) == 0x6031) {
    func_0x0c1c303a();
    func_0x0c1c303a(uVar1,0xff666666,0);
    func_0x0c1c303a(uVar2,0xff666666,0);
    func_0x0c1c304a();
    func_0x0c1c304a(uVar1,0xff,0);
    func_0x0c1c304a(uVar2,0xff,0);
    func_0x0c1c2f3a(uVar3,0xff303030,0);
    func_0x0c1c2f4a(uVar3,0xe5,0);
    func_0x0c1c2f3a(uVar3,0xff24d6c0,0x20000);
    func_0x0c1c2ffa(uVar5,0xff,0);
    func_0x0c1c2fea(uVar5,0xff565656,0);
  }
  if (iVar4 != 0) {
    if (iRam200cfe80 < 1) {
      func_0x0c1e3e08(iVar4,0x2c65575d);
      iVar4 = 0;
    }
    else {
      func_0x0c1e4450(iVar4,0x2c7af0ac);
      iVar4 = iRam200cfe80;
    }
    func_0x0c1dbc38(uVar3,iVar4,0);
  }
  if (unaff_r6 != 0) {
    func_0x0c0645e0(0x2c6cfbad);
    func_0x0c1e3e08();
  }
  return;
}


