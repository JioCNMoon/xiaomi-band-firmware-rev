//  @ 0xc22cddc  (thumb)

undefined4 FUN_0c22cddc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_118 [256];
  
  iVar1 = func_0x0c06756c();
  iVar2 = func_0x0c06e7a6(0x2c6a0396,0);
  if (iVar2 != 0) {
    func_0x0c2fe248(0x2c6a0396,0x1ed);
  }
  for (uVar7 = 0; uVar3 = func_0x0c434888(iVar1), uVar7 < uVar3; uVar7 = uVar7 + 1) {
    if (*(char *)(iVar1 + uVar7) == '.') {
      *(undefined1 *)(iVar1 + uVar7) = 0x5f;
    }
  }
  uVar4 = func_0x0c1bf09c(0);
  uVar5 = func_0x0c1bf09c();
  func_0x0c1ba638();
  func_0x0c1bbaba(uVar5,0x10);
  func_0x0c1be9ee(uVar5,0);
  func_0x0c1baf58(uVar5,0x30);
  func_0x0c1efff6(uVar5);
  func_0x0c43770c(iVar1,auStack_118,0,0x100);
  uVar6 = func_0x0c1deba0(uVar5);
  func_0x0c1e17d8(uVar6,auStack_118);
  func_0x0c1def2c(uVar6,0x3a);
  func_0x0c1efff6(uVar6);
  uVar5 = func_0x0c3bb6f4(uVar5,5);
  func_0x0c1c2784(uVar4);
  func_0x0c070790(iVar1);
  return uVar5;
}


