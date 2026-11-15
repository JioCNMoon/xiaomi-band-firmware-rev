//  @ 0xc233388  (thumb)

void FUN_0c233388(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  char acStack_144 [8];
  undefined4 uStack_13c;
  undefined1 auStack_138 [60];
  undefined1 auStack_fc [216];
  
  uVar2 = func_0x0c1f08c0(param_2);
  iVar3 = func_0x0c1c075e();
  if (iVar3 != 0) {
    func_0x0c1c2cf2(uVar2);
  }
  uVar4 = func_0x0c1deba0(uVar2);
  func_0x0c1e17d8(uVar4,0x2c6a3536);
  func_0x0c1baf58(uVar4,0x150,0xd2);
  func_0x0c1efff6(uVar4);
  uVar4 = func_0x0c1debbc(uVar2);
  if (cRam200c9008 == '\x01') {
    uVar7 = 0;
  }
  else {
    uVar7 = 3;
  }
  func_0x0c1e44d8(uVar4,uVar7);
  uVar7 = func_0x0c2f3b20(0x200ca518);
  func_0x0c1c305a(uVar4,uVar7,0);
  func_0x0c1c308a(uVar4,1,0);
  func_0x0c1c303a(uVar4,0xff277af7,0);
  uVar7 = func_0x0c0645e0(0x2c697795);
  func_0x0c1e3e08(uVar4,uVar7);
  func_0x0c1baf58(uVar4,100,0x1d);
  func_0x0c1bafe2(uVar4,1,0x14,0x10);
  func_0x0c06b0e8(6,0x2c6a3568,0x2c6a355b,0x2c6a41d2,iRam200cb8ec);
  if (iRam200cb8ec == 0) {
    uVar4 = func_0x0c1deba0(uVar2);
    func_0x0c1e17d8(uVar4,0x2c6a3590);
    func_0x0c1baf58(uVar4,0x50);
    func_0x0c1bafe2(uVar4,1,0x80,0x2f);
    uVar4 = func_0x0c1debbc(uVar2);
    func_0x0c1e44d8(uVar4,3);
    func_0x0c2eee14(uVar4,0x200ca518,0x99,0);
    func_0x0c1c308a(uVar4,2,0);
    func_0x0c1c303a(uVar4,0xff000000,0);
    func_0x0c1baf58(uVar4,0x120,0x1d);
    uVar7 = func_0x0c0645e0(0x2c6a35b7);
    func_0x0c1e3e08(uVar4,uVar7);
    func_0x0c1bafe2(uVar4,2,0,0x81);
    goto LAB_0c2334b6;
  }
  puVar5 = (undefined4 *)func_0x0c23b678();
  if (puVar5 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = func_0x0c1debbc(uVar2);
  uVar7 = func_0x0c2f3b20(0x200c9088);
  func_0x0c1c305a(uVar4,uVar7,0);
  func_0x0c1c308a(uVar4,1,0);
  func_0x0c1c303a(uVar4,0xff000000,0);
  func_0x0c1baf58(uVar4,200,0x40);
  func_0x0c1bafe2(uVar4,1,0x14,0x2d);
  uVar7 = func_0x0c1debbc(uVar2);
  uVar6 = func_0x0c2f3b20(0x200c9098);
  func_0x0c1c305a(uVar7,uVar6,0);
  func_0x0c1c308a(uVar7,1,0);
  func_0x0c1c303a(uVar7,0xff000000,0);
  func_0x0c1baf58(uVar7,0x38,0x1d);
  func_0x0c1bafe2(uVar7,1,0xa2,0x47);
  func_0x0c2ea340(acStack_144,9);
  if (acStack_144[0] == '\x01') {
    iVar3 = puVar5[1];
    if (iVar3 < 0xc) {
      if (iVar3 == 0) {
        iVar3 = 0xc;
      }
      func_0x0c1e4450(uVar4,0x2c6bc2c8,iVar3,*puVar5);
      uVar4 = 0x2c6a35cd;
    }
    else {
      func_0x0c1e4450(uVar4,0x2c6bc2c8,iVar3 + -0xc,*puVar5);
      uVar4 = 0x2c6a35c2;
    }
    uVar4 = func_0x0c0645e0(uVar4);
  }
  else {
    func_0x0c1e4450(uVar4,0x2c6bc2c8,puVar5[1],*puVar5);
    uVar4 = 0x2c6ba5dc;
  }
  func_0x0c1e3e08(uVar7,uVar4);
  iVar3 = func_0x0c1debbc(uVar2);
  uVar10 = 0;
  func_0x0c1e44d8(iVar3,3);
  func_0x0c2eee14(iVar3,0x200ca518,0x99,0);
  func_0x0c1c308a(iVar3,1,0);
  func_0x0c1c303a(iVar3,0xff000000,0);
  func_0x0c1baf58(iVar3,0xcc,0x1d);
  func_0x0c1bafe2(iVar3,1,0x14,0x6b);
  uStack_13c = 0;
  func_0x0c4349c0(auStack_138,0,0x3c);
  iVar9 = puVar5[5];
  if (iVar9 == 0) {
    uVar4 = 0x2c6a35d8;
LAB_0c2335e6:
    uVar4 = func_0x0c0645e0(uVar4);
    func_0x0c068350(&uStack_13c,0x40,0x2c64bb12,uVar4);
  }
  else {
    if (iVar9 == 0x7f) {
      uVar4 = 0x2c6a35e3;
      goto LAB_0c2335e6;
    }
    if (iVar9 == 0x100) {
      uVar4 = 0x2c6a35f3;
      goto LAB_0c2335e6;
    }
    if (iVar9 == 0x200) {
      uVar4 = 0x2c6a3601;
      goto LAB_0c2335e6;
    }
    iVar9 = func_0x0c2381b4();
    iVar11 = 0;
    do {
      uVar1 = uVar10 & 0xff;
      uVar10 = uVar10 + 1;
      if (((int)puVar5[5] >> uVar1 & 1U) != 0) {
        if (iVar9 < 2) {
          iVar8 = 0x2c696d84;
        }
        else {
          iVar8 = 0x2c694f94;
        }
        uVar4 = func_0x0c0645e0(*(undefined4 *)(iVar8 + (uVar10 % 7) * 4));
        func_0x0c068350(auStack_fc + iVar11 * 0x1e,0x1e,0x2c64bb12,uVar4);
        iVar11 = iVar11 + 1;
      }
    } while (uVar10 != 7);
    puVar12 = auStack_fc;
    for (iVar9 = 0; iVar11 != iVar9; iVar9 = iVar9 + 1) {
      func_0x0c0665b6(&uStack_13c,puVar12);
      puVar12 = puVar12 + 0x1e;
    }
  }
  if (iVar3 != 0) {
    func_0x0c1e3e08(iVar3,&uStack_13c);
  }
  uVar4 = func_0x0c1deba0(uVar2);
  if (*(char *)(puVar5 + 2) == '\0') {
    uVar7 = 0x2c6a3511;
  }
  else {
    uVar7 = 0x2c6a34ed;
  }
  func_0x0c1e17d8(uVar4,uVar7);
  func_0x0c1bafe2(uVar4,1,0xe3,0x91);
  func_0x0c1bba44(uVar4,2);
  func_0x0c1c1158(uVar4,&UNK_0c2aea5d,7,1);
LAB_0c2334b6:
  func_0x0c1f0008(uVar2);
  return;
}


