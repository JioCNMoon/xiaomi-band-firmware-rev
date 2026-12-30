// FUN_0c476680 @ 0xc476680  (thumb)

void FUN_0c476680(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  uint uStack_46c;
  uint uStack_468;
  uint uStack_464;
  uint uStack_460;
  char acStack_45c [212];
  undefined1 auStack_388 [432];
  undefined4 uStack_1d8;
  
  iVar2 = func_0x0c4c81d8(param_2);
  if (iVar2 != 0) {
    func_0x0c4c8a30(param_2);
  }
  uVar3 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c8628(uVar3,0x150,0xd2);
  iVar2 = FUN_0c47a4dc();
  if (iVar2 == 0) {
    func_0x0c4c7fa0(uVar3,0x2cb93d94);
    func_0x0c4c9188(uVar3,9,0,0);
    uVar3 = func_0x0c4c8d58(param_2,0);
    func_0x0c4c7fa0(uVar3,0x2cba1f5c);
    func_0x0c4c8628(uVar3,0x50);
    func_0x0c4c9188(uVar3,1,0x80,0x2f);
    uVar4 = func_0x0c4c8f30(param_2);
    func_0x0c4c8bf8(uVar4,3);
    FUN_0c3ff898(uVar4,0x2010ced4,0x99,0);
    func_0x0c4c8830(uVar4,2,0);
    uStack_1d8 = (uint)uStack_1d8._3_1_ << 0x18;
    func_0x0c4c8a70(uVar4,uStack_1d8,0);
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
  func_0x0c4c7fa0(uVar3,0x2cba1fd4);
  func_0x0c4c9188(uVar3,9,0);
  puVar6 = (undefined4 *)FUN_0c47e2c8();
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  uVar3 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar3,0x150,0x69);
  func_0x0c4c9188(uVar3,2,0);
  func_0x0c4c83f8(uVar3,0);
  func_0x0c4c8900(uVar3,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c8960(uVar3,0x4000);
  func_0x0c4c83f0(uVar3,&UNK_0c536e39,4,2);
  uVar4 = func_0x0c4c8f30(param_2);
  uVar5 = Keyboard(0x2010cef8);
  uVar12 = 0;
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8830(uVar4,1,0);
  uStack_46c = uStack_46c & 0xff000000;
  func_0x0c4c8a70(uVar4,uStack_46c,0);
  func_0x0c4c8628(uVar4,200,0x25);
  func_0x0c4c9188(uVar4,1,0x14,0x17);
  iVar2 = func_0x0c4c8f30(param_2);
  func_0x0c4c8bf8(iVar2,3);
  FUN_0c3ff898(iVar2,0x2010ced4,0x99,0);
  func_0x0c4c8830(iVar2,1,0);
  uStack_468 = uStack_468 & 0xff000000;
  func_0x0c4c8a70(iVar2,uStack_468,0);
  func_0x0c4c8628(iVar2,0xcc,0x1d);
  func_0x0c4c9188(iVar2,1,0x14,0x3d);
  func_0x0c4c8980(auStack_388,0,0x1ae);
  iVar10 = puVar6[5];
  if (iVar10 == 0) {
    uVar5 = 0x2cba1f98;
LAB_0c476d66:
    uVar5 = FUN_0c125c38(uVar5);
    FUN_0c12a8bc(auStack_388,0xd7,0x2cb417c4,uVar5);
  }
  else {
    if (iVar10 == 0x7f) {
      uVar5 = 0x2cba1fa4;
      goto LAB_0c476d66;
    }
    if (iVar10 == 0x100) {
      uVar5 = 0x2cba1fb4;
      goto LAB_0c476d66;
    }
    if (iVar10 == 0x200) {
      uVar5 = 0x2cba1fc4;
      goto LAB_0c476d66;
    }
    func_0x0c4c8980(&uStack_1d8,0,0xd2);
    iVar10 = FUN_0c4780a8();
    iVar14 = 0;
    if (iVar10 < 2) {
      do {
        uVar1 = uVar12 & 0xff;
        uVar12 = uVar12 + 1;
        if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
          uVar5 = FUN_0c125c38(*(undefined4 *)((uVar12 % 7) * 4 + 0x2cd1a8b8));
          FUN_0c12a8bc((int)&uStack_1d8 + iVar14 * 0x1e,0x1e,0x2cb417c4,uVar5);
          iVar14 = iVar14 + 1;
        }
      } while (uVar12 != 7);
    }
    else {
      do {
        uVar1 = uVar12 & 0xff;
        uVar12 = uVar12 + 1;
        if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
          uVar5 = FUN_0c125c38(*(undefined4 *)((uVar12 % 7) * 4 + 0x2cd1a8d4));
          FUN_0c12a8bc((int)&uStack_1d8 + iVar14 * 0x1e,0x1e,0x2cb417c4,uVar5);
          iVar14 = iVar14 + 1;
        }
      } while (uVar12 != 7);
    }
    if (0 < iVar14) {
      puVar8 = &uStack_1d8;
      do {
        puVar13 = (undefined4 *)((int)puVar8 + 0x1e);
        cz0J(auStack_388,puVar8);
        puVar8 = puVar13;
      } while ((undefined4 *)((int)&uStack_1d8 + iVar14 * 0x1e) != puVar13);
    }
  }
  if (iVar2 != 0) {
    func_0x0c4c9490(iVar2,auStack_388);
  }
  uVar5 = func_0x0c4c8d58(param_2,0);
  iVar10 = FUN_0c3fb834();
  if (iVar10 == 0) {
    if (*(char *)(puVar6 + 2) == '\0') {
      uVar9 = 0x2cba1f00;
    }
    else {
      uVar9 = 0x2cba1edc;
    }
    func_0x0c4c7fa0(uVar5,uVar9);
  }
  else {
    if (*(char *)(puVar6 + 2) == '\0') {
      uVar9 = 0x2cba1eb8;
    }
    else {
      uVar9 = 0x2cba1e94;
    }
    func_0x0c4c7fa0(uVar5,uVar9);
  }
  func_0x0c4c9188(uVar5,1,0xe3,0x25);
  func_0x0c4c8960(uVar5,2);
  func_0x0c4c83f0(uVar5,&UNK_0c536029,7,2);
  uVar9 = FUN_0c478820(*(undefined1 *)(puVar6 + 1));
  uVar7 = FUN_0c4787ac(*(undefined1 *)(puVar6 + 1));
  func_0x0c4c8d60(uVar4,uVar9,uVar7,*puVar6);
  iVar10 = FUN_0c3fb834();
  if (iVar10 != 0) {
    readjust_scroll(&uStack_1d8,10);
    if ((uStack_1d8 & 0xff) != 1) {
      func_0x0c4c9160(uVar4,0);
    }
    func_0x0c4c8830(uVar4,3,0);
    func_0x0c4c8830(iVar2,3,0);
    func_0x0c4c9188(uVar3,2,0);
    func_0x0c4c9188(uVar4,3,0xffffffec,0x17);
    func_0x0c4c9188(iVar2,3,0xffffffec,0x3d);
    func_0x0c4c9188(uVar5,3,0xffffff1d,0x25);
  }
  iVar2 = FUN_0c47a4dc();
  if (iVar2 < 2) {
    return;
  }
  puVar6 = (undefined4 *)FUN_0c47e3a0();
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  if ((int)puVar6[0xf] < 0) {
    return;
  }
  uVar3 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c8628(uVar3,0x150,0x69);
  func_0x0c4c9188(uVar3,2,0,0x69);
  func_0x0c4c83f8(uVar3,0);
  func_0x0c4c8900(uVar3,0);
  func_0x0c4c8770(uVar3,0);
  func_0x0c4c8960(uVar3,0x4000);
  func_0x0c4c83f0(uVar3,&UNK_0c536e39,4,3);
  uVar4 = func_0x0c4c8f30(param_2);
  uVar5 = Keyboard(0x2010cef8);
  func_0x0c4c8e78(uVar4,uVar5,0);
  func_0x0c4c8830(uVar4,1,0);
  uStack_464 = uStack_464 & 0xff000000;
  func_0x0c4c8a70(uVar4,uStack_464,0);
  func_0x0c4c8628(uVar4,200,0x25);
  func_0x0c4c9188(uVar4,1,0x14,0x78);
  uVar5 = func_0x0c4c8d58(param_2,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    if (*(char *)(puVar6 + 2) == '\0') {
      uVar9 = 0x2cba1f00;
    }
    else {
      uVar9 = 0x2cba1edc;
    }
    func_0x0c4c7fa0(uVar5,uVar9);
  }
  else {
    if (*(char *)(puVar6 + 2) == '\0') {
      uVar9 = 0x2cba1eb8;
    }
    else {
      uVar9 = 0x2cba1e94;
    }
    func_0x0c4c7fa0(uVar5,uVar9);
  }
  func_0x0c4c9188(uVar5,1,0xe3,0x86);
  func_0x0c4c8960(uVar5,2);
  func_0x0c4c83f0(uVar5,&UNK_0c536029,7,3);
  iVar2 = func_0x0c4c8f30(param_2);
  uVar12 = 0;
  func_0x0c4c8bf8(iVar2,3);
  FUN_0c3ff898(iVar2,0x2010ced4,0x99,0);
  func_0x0c4c8830(iVar2,1,0);
  uStack_460 = uStack_460 & 0xff000000;
  func_0x0c4c8a70(iVar2,uStack_460,0);
  func_0x0c4c8628(iVar2,0xcc,0x1d);
  func_0x0c4c9188(iVar2,1,0x14,0x9e);
  func_0x0c4c8980(&uStack_1d8,0,0x1ae);
  iVar10 = puVar6[5];
  if (iVar10 == 0) {
    uVar9 = 0x2cba1f98;
  }
  else if (iVar10 == 0x7f) {
    uVar9 = 0x2cba1fa4;
  }
  else if (iVar10 == 0x100) {
    uVar9 = 0x2cba1fb4;
  }
  else {
    if (iVar10 != 0x200) {
      func_0x0c4c8980(acStack_45c,0,0xd2);
      iVar10 = FUN_0c4780a8();
      iVar14 = 0;
      if (iVar10 < 2) {
        do {
          uVar1 = uVar12 & 0xff;
          uVar12 = uVar12 + 1;
          if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
            uVar9 = FUN_0c125c38(*(undefined4 *)((uVar12 % 7) * 4 + 0x2cd1a8b8));
            FUN_0c12a8bc(acStack_45c + iVar14 * 0x1e,0x1e,0x2cb417c4,uVar9);
            iVar14 = iVar14 + 1;
          }
        } while (uVar12 != 7);
      }
      else {
        do {
          uVar1 = uVar12 & 0xff;
          uVar12 = uVar12 + 1;
          if (((int)puVar6[5] >> uVar1 & 1U) != 0) {
            uVar9 = FUN_0c125c38(*(undefined4 *)((uVar12 % 7) * 4 + 0x2cd1a8d4));
            FUN_0c12a8bc(acStack_45c + iVar14 * 0x1e,0x1e,0x2cb417c4,uVar9);
            iVar14 = iVar14 + 1;
          }
        } while (uVar12 != 7);
      }
      if (0 < iVar14) {
        pcVar11 = acStack_45c;
        pcVar15 = pcVar11 + iVar14 * 0x1e;
        puVar8 = &uStack_1d8;
        do {
          puVar8 = (undefined4 *)cz0J(puVar8,pcVar11);
          pcVar11 = pcVar11 + 0x1e;
        } while (pcVar15 != pcVar11);
      }
      goto LAB_0c476bda;
    }
    uVar9 = 0x2cba1fc4;
  }
  uVar9 = FUN_0c125c38(uVar9);
  FUN_0c12a8bc(&uStack_1d8,0xd7,0x2cb417c4,uVar9);
LAB_0c476bda:
  if (iVar2 != 0) {
    func_0x0c4c9490(iVar2,&uStack_1d8);
  }
  uVar9 = FUN_0c478820(*(undefined1 *)(puVar6 + 1));
  uVar7 = FUN_0c4787ac(*(undefined1 *)(puVar6 + 1));
  func_0x0c4c8d60(uVar4,uVar9,uVar7,*puVar6);
  iVar10 = FUN_0c3fb834();
  if (iVar10 != 0) {
    readjust_scroll(acStack_45c,10);
    if (acStack_45c[0] != '\x01') {
      func_0x0c4c9160(uVar4,0);
    }
    func_0x0c4c8830(uVar4,3,0);
    func_0x0c4c8830(iVar2,3,0);
    func_0x0c4c9188(uVar3,2,0,0x69);
    func_0x0c4c9188(uVar4,3,0xffffffec,0x78);
    func_0x0c4c9188(uVar5,3,0xffffff1d,0x86);
    func_0x0c4c9188(iVar2,3,0xffffffec,0x9e);
  }
  return;
}


