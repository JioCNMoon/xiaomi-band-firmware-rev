// FUN_0c476094 @ 0xc476094  (thumb)

void FUN_0c476094(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 uStack_1ec;
  uint uStack_1e8;
  uint uStack_1e4;
  uint uStack_1e0;
  char acStack_1dc [8];
  undefined1 auStack_1d4 [212];
  undefined4 uStack_100;
  
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 != 0) {
    func_0x0c4c8a30(param_2);
  }
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar3,0x2cb93d94);
  func_0x0c4c8628(uVar3,0x150,0xd2);
  func_0x0c4c9188(uVar3,9,0);
  uVar3 = func_0x0c4c8f30(param_2);
  func_0x0c4c8bf8(uVar3,3);
  uVar4 = Keyboard(0x2010ced4);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,1,0);
  uStack_1ec = CONCAT13(uStack_1ec._3_1_,0x270000);
  uStack_1ec = CONCAT22(uStack_1ec._2_2_,0x7af7);
  func_0x0c4c8a70(uVar3,uStack_1ec,0);
  uVar4 = FUN_0c125c38(0x2cb9638c);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8628(uVar3,100,0x1d);
  func_0x0c4c9188(uVar3,1,0x14,0x10);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c9188(uVar3,3,0xffffffec,0x10);
  }
  uVar3 = FUN_0c47a4dc();
  FUN_0c130d20(6,0x2cba1f34,0x2cba1f24,0x2cd22b54,uVar3);
  iVar2 = FUN_0c47a4dc();
  if (iVar2 == 0) {
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cba1f5c);
    func_0x0c4c8628(uVar3,0x50);
    func_0x0c4c9188(uVar3,1,0x80,0x2f);
    uVar4 = func_0x0c4c8f30(param_2);
    func_0x0c4c8bf8(uVar4,3);
    FUN_0c3ff898(uVar4,0x2010ced4,0x99,0);
    func_0x0c4c8830(uVar4,2,0);
    uStack_100 = (uint)uStack_100._3_1_ << 0x18;
    func_0x0c4c8a70(uVar4,uStack_100,0);
    func_0x0c4c8628(uVar4,0x120,0x1d);
    uVar5 = FUN_0c125c38(0x2cba1f84);
    func_0x0c4c9490(uVar4,uVar5);
    func_0x0c4c9188(uVar4,2,0,0x81);
    iVar2 = FUN_0c3fb834();
    if (iVar2 == 0) {
      return;
    }
    func_0x0c4c9188(uVar3,3,0xffffff80,0x2f);
    func_0x0c4c9188(uVar4,2,0,0x81);
    return;
  }
  puVar6 = (undefined4 *)FUN_0c47e2c8();
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  uVar3 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar3,0x150,0xa5);
  func_0x0c4c9188(uVar3,2,0,0x2d);
  func_0x0c4c83f8(uVar3,0);
  func_0x0c4c8900(uVar3,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c8960(uVar3,0x4000);
  func_0x0c4c83f0(uVar3,&UNK_0c536e39,4,1);
  uVar3 = func_0x0c4c8f30(param_2);
  uVar4 = Keyboard(0x2010d090);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,1,0);
  uStack_1e8 = uStack_1e8 & 0xff000000;
  func_0x0c4c8a70(uVar3,uStack_1e8,0);
  func_0x0c4c8628(uVar3,200,0x40);
  func_0x0c4c9188(uVar3,1,0x14,0x2d);
  uVar4 = func_0x0c4c8f30(param_2);
  uVar5 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8830(uVar4,1,0);
  uStack_1e4 = uStack_1e4 & 0xff000000;
  func_0x0c4c8a70(uVar4,uStack_1e4,0);
  func_0x0c4c8628(uVar4,0x38,0x1d);
  func_0x0c4c9188(uVar4,1,0xa2,0x47);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9160(uVar3,0,0);
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c8830(uVar4,3,0);
    func_0x0c4c9188(uVar3,3,0xffffffec,0x2d);
    func_0x0c4c9188(uVar4,3,0xffffff5e,0x47);
  }
  readjust_scroll(acStack_1dc,10);
  if (acStack_1dc[0] == '\x01') {
    iVar2 = puVar6[1];
    if (iVar2 < 0xc) {
      if (iVar2 == 0) {
        iVar2 = 0xc;
      }
      func_0x0c4c8d60(uVar3,0x2cbe5ea4,iVar2,*puVar6);
      uVar3 = FUN_0c125c38(0x2cb8a3e8);
      func_0x0c4c9490(uVar4,uVar3);
    }
    else {
      if (iVar2 != 0xc) {
        iVar2 = iVar2 + -0xc;
      }
      func_0x0c4c8d60(uVar3,0x2cbe5ea4,iVar2,*puVar6);
      uVar3 = FUN_0c125c38(0x2cb8a3dc);
      func_0x0c4c9490(uVar4,uVar3);
    }
  }
  else {
    func_0x0c4c8d60(uVar3,0x2cbe5ea4,puVar6[1],*puVar6);
    func_0x0c4c9490(uVar4,0x2cc124d0);
  }
  iVar2 = func_0x0c4c8f30(param_2);
  func_0x0c4c8bf8(iVar2,3);
  FUN_0c3ff898(iVar2,0x2010ced4,0x99,0);
  func_0x0c4c8830(iVar2,1,0);
  uStack_1e0 = uStack_1e0 & 0xff000000;
  func_0x0c4c8a70(iVar2,uStack_1e0,0);
  func_0x0c4c8628(iVar2,0xcc,0x1d);
  func_0x0c4c9188(iVar2,1,0x14,0x6b);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c8830(iVar2,3,0);
    func_0x0c4c9188(iVar2,3,0xffffffec,0x6b);
  }
  func_0x0c4c8980(&uStack_100,0,0xd7);
  iVar7 = puVar6[5];
  if (iVar7 == 0) {
    uVar3 = 0x2cba1f98;
  }
  else if (iVar7 == 0x7f) {
    uVar3 = 0x2cba1fa4;
  }
  else if (iVar7 == 0x100) {
    uVar3 = 0x2cba1fb4;
  }
  else {
    if (iVar7 != 0x200) {
      iVar7 = FUN_0c4780a8();
      uVar8 = 0;
      if (iVar7 < 2) {
        iVar7 = 0;
        do {
          uVar1 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
            uVar3 = FUN_0c125c38(*(undefined4 *)((uVar8 % 7) * 4 + 0x2cd1a8b8));
            FUN_0c12a8bc(auStack_1d4 + iVar7 * 0x1e,0x1e,0x2cb417c4,uVar3);
            iVar7 = iVar7 + 1;
          }
        } while (uVar8 != 7);
      }
      else {
        iVar7 = 0;
        do {
          uVar1 = uVar8 & 0xff;
          uVar8 = uVar8 + 1;
          if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
            uVar3 = FUN_0c125c38(*(undefined4 *)((uVar8 % 7) * 4 + 0x2cd1a8d4));
            FUN_0c12a8bc(auStack_1d4 + iVar7 * 0x1e,0x1e,0x2cb417c4,uVar3);
            iVar7 = iVar7 + 1;
          }
        } while (uVar8 != 7);
      }
      if (0 < iVar7) {
        puVar9 = auStack_1d4;
        do {
          puVar10 = puVar9 + 0x1e;
          cz0J(&uStack_100,puVar9);
          puVar9 = puVar10;
        } while (auStack_1d4 + iVar7 * 0x1e != puVar10);
      }
      goto LAB_0c476450;
    }
    uVar3 = 0x2cba1fc4;
  }
  uVar3 = FUN_0c125c38(uVar3);
  FUN_0c12a8bc(&uStack_100,0xd7,0x2cb417c4,uVar3);
LAB_0c476450:
  if (iVar2 != 0) {
    func_0x0c4c9490(iVar2,&uStack_100);
  }
  uVar3 = func_0x0c4c8d58(param_2,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    if (*(char *)(puVar6 + 2) == '\0') {
      uVar4 = 0x2cba1f00;
    }
    else {
      uVar4 = 0x2cba1edc;
    }
    func_0x0c4c7fa0(uVar3,uVar4);
  }
  else {
    if (*(char *)(puVar6 + 2) == '\0') {
      uVar4 = 0x2cba1eb8;
    }
    else {
      uVar4 = 0x2cba1e94;
    }
    func_0x0c4c7fa0(uVar3,uVar4);
  }
  func_0x0c4c9188(uVar3,1,0xe3,0x91);
  iVar2 = FUN_0c3fb834();
  if (iVar2 != 0) {
    func_0x0c4c9188(uVar3,3,0xffffff1d,0x91);
  }
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c536029,7,1);
  return;
}


