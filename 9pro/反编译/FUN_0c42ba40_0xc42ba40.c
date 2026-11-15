//  @ 0xc42ba40  (thumb)

void FUN_0c42ba40(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  undefined4 *puVar8;
  byte bVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  uVar1 = func_0x0c1c073c(param_1,0);
  iVar2 = func_0x0c2de698(param_1,uVar1);
  if (iVar2 != 0) {
    func_0x0c06b0e8(6,0x2c6e29a0,0x2c68b4ac,0x2c76d6df);
    func_0x0c1c2cf2(iVar2);
  }
  func_0x0c1c308a(iVar2,1,0);
  func_0x0c1c96c0(iVar2,1);
  func_0x0c1c96dc(iVar2,2,2);
  func_0x0c434f40(iVar2,0x14);
  func_0x0c1c2eea(iVar2,0x44,0);
  func_0x0c1c2efa(iVar2,0x60,0);
  func_0x0c1b916c(iVar2,0x27d1);
  uVar1 = func_0x0c0645e0(0x2c6bbf3d);
  func_0x0c4340b0(iVar2,uVar1,1,0);
  bVar9 = 0;
  puVar8 = (undefined4 *)0x2c76dc84;
  if (cRam200ab9f0 == '\0') {
    bVar7 = 6;
  }
  else {
    bVar7 = 1;
  }
  do {
    uVar1 = func_0x0c2de698(iVar2,0);
    func_0x0c1baf58(uVar1,0x134,0x27d1);
    func_0x0c1c96c0(uVar1,1);
    func_0x0c1c96dc(uVar1,0,0,2);
    func_0x0c434f40(uVar1,0x14);
    uVar3 = func_0x0c2de698(uVar1,0);
    func_0x0c1baf58(uVar3,0x134,0x27d1);
    func_0x0c2eee14(uVar1,0x200c90a8,0xff,0);
    uVar1 = func_0x0c1deba0(uVar3);
    func_0x0c1e17d8(uVar1,0x2c76bea6);
    func_0x0c1b90fe(uVar1,8);
    uVar1 = func_0x0c1debbc(uVar3);
    uVar3 = func_0x0c0645e0(*puVar8);
    func_0x0c1e3e08(uVar1,uVar3);
    func_0x0c1e44d8(uVar1,0);
    func_0x0c1baf58(uVar1,0x124,0x27d1);
    func_0x0c1b90c2(uVar1,0x10);
    func_0x0c1c303a(uVar1,0xff666666,0);
    iVar4 = func_0x0c1bef90(0x2c68d9d8,iVar2);
    func_0x0c1be908();
    func_0x0c1b913a(iVar4,0x134);
    *(undefined1 *)(iVar4 + 0x24) = 1;
    func_0x0c1f6c2e(iVar4);
    func_0x0c068350(iVar4 + 0x25,0x10,0x2c64bb12,0x2c7a2d23);
    func_0x0c1f6c2e(iVar4);
    uVar1 = func_0x0c2f3b20(0x200c90b8);
    *(undefined4 *)(iVar4 + 0x38) = uVar1;
    func_0x0c1f6cc8(iVar4,0);
    *(undefined4 *)(iVar4 + 0x40) = 0xffffffff;
    for (uVar10 = 0; uVar5 = func_0x0c1c075e(iVar4), uVar10 < uVar5; uVar10 = uVar10 + 1) {
      iVar6 = func_0x0c1c073c(iVar4,uVar10);
      func_0x0c1c303a(*(undefined4 *)(iVar6 + 0x24),0xffffffff,0);
      func_0x0c1bb38a(iVar6);
    }
    uVar1 = func_0x0c2f3b20(0x200c90b8);
    *(undefined4 *)(iVar4 + 0x3c) = uVar1;
    func_0x0c1f6cc8(iVar4,1);
    *(undefined1 *)(iVar4 + 0x49) = 0xff;
    for (uVar10 = 0; uVar5 = func_0x0c1c075e(iVar4), uVar10 < uVar5; uVar10 = uVar10 + 1) {
      iVar6 = func_0x0c1c073c(iVar4,uVar10);
      func_0x0c1c304a(*(undefined4 *)(iVar6 + 0x28),0xff,0);
      func_0x0c1bb38a(iVar6);
    }
    *(undefined4 *)(iVar4 + 0x4c) = 8;
    for (uVar10 = 0; uVar5 = func_0x0c1c075e(iVar4), uVar10 < uVar5; uVar10 = uVar10 + 1) {
      uVar1 = func_0x0c1c073c(iVar4,uVar10);
      func_0x0c1c2f2a(uVar1,(int)*(short *)(iVar4 + 0x4c),0);
      func_0x0c1f6b2c(uVar1);
      func_0x0c1bb38a(uVar1);
    }
    func_0x0c434f40(iVar4,8);
    puVar11 = puVar8;
    do {
      puVar11 = puVar11 + 1;
      iVar6 = func_0x0c434c78(*puVar11,0x2c6cd021);
      if (iVar6 == 0) break;
      iVar6 = func_0x0c0645e0(*puVar11);
      func_0x0c1f6e14(iVar4,iVar6 + 3);
    } while (puVar11 != puVar8 + 5);
    bVar9 = bVar9 + 1;
    puVar8 = puVar8 + 6;
    if (bVar7 <= bVar9) {
      return;
    }
  } while( true );
}


