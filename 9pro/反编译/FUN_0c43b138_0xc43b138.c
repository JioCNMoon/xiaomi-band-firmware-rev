//  @ 0xc43b138  (thumb)

void FUN_0c43b138(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r8;
  undefined8 uVar6;
  
  func_0x0c1e17d8();
  func_0x0c1bc8b8(param_1);
  uVar2 = func_0x0c3c8430(param_1);
  func_0x0c1baf58(uVar2,0x138,0x14);
  func_0x0c1dbc78(uVar2,0,100);
  func_0x0c1dbc38(uVar2,0);
  func_0x0c1c309a(uVar2,0x14,0);
  func_0x0c1c309a(uVar2,0x14,0x20000);
  func_0x0c1c2f3a(uVar2,0xffff6600,0x20000);
  func_0x0c1c2f5a(uVar2,0xff3482ff,0x20000);
  func_0x0c1c2f4a(uVar2,0);
  func_0x0c1bafe2(uVar2,9,0);
  bVar1 = *(byte *)(unaff_r8 + 0xb6);
  uVar3 = func_0x0c1deba0();
  if (bVar1 < 0x33) {
    func_0x0c1e17d8(uVar3,0x2c76f529);
  }
  else {
    func_0x0c1e17d8(uVar3,0x2c76f4d8);
    func_0x0c1bc8b8(uVar3,uVar2,0xb);
    uVar3 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar3,0x2c76f502);
  }
  func_0x0c1bc8b8(uVar3);
  uVar3 = func_0x0c1deba0();
  if (bVar1 == 100) {
    uVar4 = 0x2c76f552;
  }
  else {
    uVar4 = 0x2c76f581;
  }
  func_0x0c1e17d8(uVar3,uVar4);
  func_0x0c1bc8b8(uVar3);
  uVar3 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar3,0x2c6a00db);
  func_0x0c1bc8b8(uVar3);
  if (bVar1 < 0x32) {
    uVar6 = func_0x0c486004(bVar1);
    uVar4 = 0x70a3d70a;
    uVar5 = 0x3ff70a3d;
LAB_0c43b288:
    func_0x0c4860d8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),uVar4,uVar5);
    func_0x0c486638();
    func_0x0c1bc8b8(uVar3);
  }
  else {
    if (bVar1 != 0x32) {
      if (bVar1 < 100) {
        uVar6 = func_0x0c486004(bVar1);
        uVar4 = 0xd70a3d71;
        uVar5 = 0x400170a3;
        goto LAB_0c43b288;
      }
      if (bVar1 != 100) goto LAB_0c43b2aa;
    }
    func_0x0c1bc8b8(uVar3);
  }
  func_0x0c1dbc38(uVar2,bVar1,0);
LAB_0c43b2aa:
  func_0x0c0645e0(0x2c695c60);
  uVar2 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar2);
  return;
}


