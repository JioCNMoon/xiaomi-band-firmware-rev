//  @ 0xc43b1dc  (thumb)

void FUN_0c43b1dc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r8;
  undefined8 uVar4;
  
  func_0x0c1bc8b8();
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c76f502);
  func_0x0c1bc8b8(uVar1);
  uVar1 = func_0x0c1deba0();
  if (unaff_r8 == 100) {
    uVar2 = 0x2c76f552;
  }
  else {
    uVar2 = 0x2c76f581;
  }
  func_0x0c1e17d8(uVar1,uVar2);
  func_0x0c1bc8b8(uVar1);
  uVar1 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar1,0x2c6a00db);
  func_0x0c1bc8b8(uVar1);
  if (unaff_r8 < 0x32) {
    uVar4 = func_0x0c486004();
    uVar2 = 0x70a3d70a;
    uVar3 = 0x3ff70a3d;
LAB_0c43b288:
    func_0x0c4860d8((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),uVar2,uVar3);
    func_0x0c486638();
    func_0x0c1bc8b8(uVar1);
  }
  else {
    if (unaff_r8 != 0x32) {
      if (unaff_r8 < 100) {
        uVar4 = func_0x0c486004();
        uVar2 = 0xd70a3d71;
        uVar3 = 0x400170a3;
        goto LAB_0c43b288;
      }
      if (unaff_r8 != 100) goto LAB_0c43b2aa;
    }
    func_0x0c1bc8b8(uVar1);
  }
  func_0x0c1dbc38();
LAB_0c43b2aa:
  func_0x0c0645e0(0x2c695c60);
  uVar1 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar1);
  return;
}


