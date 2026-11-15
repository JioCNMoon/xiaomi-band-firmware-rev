//  @ 0xc233748  (thumb)

void FUN_0c233748(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 *puVar11;
  int unaff_r6;
  int iVar12;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [124];
  undefined4 uStack_17c;
  undefined1 auStack_178 [124];
  undefined1 auStack_fc [216];
  undefined4 uStack_24;
  undefined *puStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  iStack_1c = unaff_r6 + 1;
  uStack_24 = *(undefined4 *)(param_1 + 0x58);
  uStack_18 = 0x46482189;
  puStack_20 = &UNK_0c233c92;
  uVar2 = func_0x0c1f08c0(param_2);
  iVar3 = func_0x0c1c075e();
  if (iVar3 != 0) {
    func_0x0c1c2cf2(uVar2);
  }
  uVar4 = func_0x0c1deba0(uVar2);
  func_0x0c1baf58(uVar4,0x150,0xd2);
  if (iRam200cb8ec == 0) {
    func_0x0c1e17d8(uVar4,0x2c6a3536);
    func_0x0c1efff6(uVar4);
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
    uVar5 = func_0x0c0645e0(0x2c6a35b7);
    func_0x0c1e3e08(uVar4,uVar5);
    func_0x0c1bafe2(uVar4,2,0,0x81);
    goto LAB_0c23381e;
  }
  func_0x0c1e17d8(uVar4,0x2c6a360f);
  func_0x0c1efff6(uVar4);
  puVar6 = (undefined4 *)func_0x0c23b678();
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  uVar4 = func_0x0c1debbc(uVar2);
  uVar5 = func_0x0c2f3b20(0x200c9c9c);
  func_0x0c1c305a(uVar4,uVar5,0);
  func_0x0c1c308a(uVar4,1,0);
  func_0x0c1c303a(uVar4,0xff000000,0);
  func_0x0c1baf58(uVar4,0x89,0x25);
  func_0x0c1bafe2(uVar4,1,0x14,0x17);
  iVar3 = func_0x0c1debbc(uVar2);
  uVar10 = 0;
  func_0x0c1e44d8(iVar3,3);
  func_0x0c2eee14(iVar3,0x200ca518,0x99,0);
  func_0x0c1c308a(iVar3,1,0);
  func_0x0c1c303a(iVar3,0xff000000,0);
  func_0x0c1baf58(iVar3,0xcc,0x1d);
  func_0x0c1bafe2(iVar3,1,0x14,0x3d);
  uStack_1fc = 0;
  func_0x0c4349c0(auStack_1f8,0,0x7c);
  iVar9 = puVar6[5];
  if (iVar9 == 0) {
    uVar5 = 0x2c6a35d8;
LAB_0c2338ea:
    uVar5 = func_0x0c0645e0(uVar5);
    func_0x0c068350(&uStack_1fc,0x40,0x2c64bb12,uVar5);
  }
  else {
    if (iVar9 == 0x7f) {
      uVar5 = 0x2c6a35e3;
      goto LAB_0c2338ea;
    }
    if (iVar9 == 0x100) {
      uVar5 = 0x2c6a35f3;
      goto LAB_0c2338ea;
    }
    if (iVar9 == 0x200) {
      uVar5 = 0x2c6a3601;
      goto LAB_0c2338ea;
    }
    func_0x0c4349c0(auStack_fc,0,0xd2);
    iVar9 = func_0x0c2381b4();
    iVar12 = 0;
    do {
      uVar1 = uVar10 & 0xff;
      uVar10 = uVar10 + 1;
      if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
        if (iVar9 < 2) {
          iVar8 = 0x2c696d84;
        }
        else {
          iVar8 = 0x2c694f94;
        }
        uVar5 = func_0x0c0645e0(*(undefined4 *)(iVar8 + (uVar10 % 7) * 4));
        func_0x0c068350(auStack_fc + iVar12 * 0x1e,0x1e,0x2c64bb12,uVar5);
        iVar12 = iVar12 + 1;
      }
    } while (uVar10 != 7);
    puVar11 = auStack_fc;
    for (iVar9 = 0; iVar12 != iVar9; iVar9 = iVar9 + 1) {
      func_0x0c0665b6(&uStack_1fc,puVar11);
      puVar11 = puVar11 + 0x1e;
    }
  }
  if (iVar3 != 0) {
    func_0x0c1e3e08(iVar3,&uStack_1fc);
  }
  uVar5 = func_0x0c1deba0(uVar2);
  if (*(char *)(puVar6 + 2) == '\0') {
    uVar7 = 0x2c6a3511;
  }
  else {
    uVar7 = 0x2c6a34ed;
  }
  func_0x0c1e17d8(uVar5,uVar7);
  func_0x0c1bafe2(uVar5,1,0xe3,0x25);
  func_0x0c1bba44(uVar5,2);
  func_0x0c1c1158(uVar5,&UNK_0c2aea5d,7,2);
  uVar5 = func_0x0c2374ec(*(undefined1 *)(puVar6 + 1));
  uVar7 = func_0x0c2374b8(*(undefined1 *)(puVar6 + 1));
  func_0x0c1e4450(uVar4,uVar5,uVar7,*puVar6);
  if (iRam200cb8ec < 2) goto LAB_0c23381e;
  puVar6 = (undefined4 *)func_0x0c23c2a0();
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  if ((int)puVar6[0xf] < 0) {
    return;
  }
  uVar4 = func_0x0c1debbc(uVar2);
  uVar5 = func_0x0c2f3b20(0x200c9c9c);
  func_0x0c1c305a(uVar4,uVar5,0);
  func_0x0c1c308a(uVar4,1,0);
  func_0x0c1c303a(uVar4,0xff000000,0);
  func_0x0c1baf58(uVar4,0x89,0x25);
  func_0x0c1bafe2(uVar4,1,0x14,0x78);
  uVar5 = func_0x0c1deba0(uVar2);
  if (*(char *)(puVar6 + 2) == '\0') {
    uVar7 = 0x2c6a3511;
  }
  else {
    uVar7 = 0x2c6a34ed;
  }
  func_0x0c1e17d8(uVar5,uVar7);
  func_0x0c1bafe2(uVar5,1,0xe3,0x86);
  func_0x0c1bba44(uVar5,2);
  func_0x0c1c1158(uVar5,&UNK_0c2aea5d,7,3);
  iVar3 = func_0x0c1debbc(uVar2);
  uVar10 = 0;
  func_0x0c1e44d8(iVar3,3);
  func_0x0c2eee14(iVar3,0x200ca518,0x99,0);
  func_0x0c1c308a(iVar3,1,0);
  func_0x0c1c303a(iVar3,0xff000000,0);
  func_0x0c1baf58(iVar3,0xcc,0x1d);
  func_0x0c1bafe2(iVar3,1,0x14,0x9e);
  uStack_17c = 0;
  func_0x0c4349c0(auStack_178,0,0x7c);
  iVar9 = puVar6[5];
  if (iVar9 == 0) {
    uVar5 = 0x2c6a35d8;
LAB_0c233a5c:
    uVar5 = func_0x0c0645e0(uVar5);
    func_0x0c068350(&uStack_17c,0x40,0x2c64bb12,uVar5);
  }
  else {
    if (iVar9 == 0x7f) {
      uVar5 = 0x2c6a35e3;
      goto LAB_0c233a5c;
    }
    if (iVar9 == 0x100) {
      uVar5 = 0x2c6a35f3;
      goto LAB_0c233a5c;
    }
    if (iVar9 == 0x200) {
      uVar5 = 0x2c6a3601;
      goto LAB_0c233a5c;
    }
    func_0x0c4349c0(auStack_fc,0,0xd2);
    iVar9 = func_0x0c2381b4();
    iVar12 = 0;
    do {
      uVar1 = uVar10 & 0xff;
      uVar10 = uVar10 + 1;
      if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
        if (iVar9 < 2) {
          iVar8 = 0x2c696d84;
        }
        else {
          iVar8 = 0x2c694f94;
        }
        uVar5 = func_0x0c0645e0(*(undefined4 *)(iVar8 + (uVar10 % 7) * 4));
        func_0x0c068350(auStack_fc + iVar12 * 0x1e,0x1e,0x2c64bb12,uVar5);
        iVar12 = iVar12 + 1;
      }
    } while (uVar10 != 7);
    puVar11 = auStack_fc;
    for (iVar9 = 0; iVar12 != iVar9; iVar9 = iVar9 + 1) {
      func_0x0c0665b6(&uStack_17c,puVar11);
      puVar11 = puVar11 + 0x1e;
    }
  }
  if (iVar3 != 0) {
    func_0x0c1e3e08(iVar3,&uStack_17c);
  }
  uVar5 = func_0x0c2374ec(*(undefined1 *)(puVar6 + 1));
  uVar7 = func_0x0c2374b8(*(undefined1 *)(puVar6 + 1));
  func_0x0c1e4450(uVar4,uVar5,uVar7,*puVar6);
LAB_0c23381e:
  func_0x0c1f0008(uVar2);
  return;
}


