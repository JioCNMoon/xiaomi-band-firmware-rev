//  @ 0xc22a81e  (thumb)

void FUN_0c22a81e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined2 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 uVar13;
  
  func_0x0c1f0074(param_1,param_3,param_3,param_4,param_4);
  if (param_1 == 0) {
    return;
  }
  if (cRam200cb410 == '\0') {
    if ((puRam200cb4dc == (undefined1 *)0x0) &&
       (puRam200cb4dc = (undefined1 *)func_0x0c071170(0x784), puRam200cb4dc == (undefined1 *)0x0)) {
      uVar7 = 0x2c69fd63;
      puRam200cb4dc = (undefined1 *)0x0;
      goto LAB_0c22a854;
    }
    func_0x0c4349c0(puRam200cb4dc,0,0x784);
    puVar11 = puRam200cb4dc;
  }
  else {
    if ((puRam200cb4e0 == (undefined1 *)0x0) &&
       (puRam200cb4e0 = (undefined1 *)func_0x0c071170(0x784), puRam200cb4e0 == (undefined1 *)0x0)) {
      uVar7 = 0x2c69fd3a;
      puRam200cb4e0 = (undefined1 *)0x0;
LAB_0c22a854:
      func_0x0c06b0e8(3,uVar7,0x2c69cd8a,0x2c6a12b6);
      return;
    }
    func_0x0c4349c0(puRam200cb4e0,0,0x784);
    uRam200cb78c = 1;
    puVar11 = puRam200cb4e0;
  }
  puRam200cb400 = puVar11;
  *puVar11 = 1;
  iVar2 = func_0x0c1bf09c(param_1);
  iRam200ba280 = iVar2;
  func_0x0c1baf58(iVar2,0x2064);
  uVar7 = func_0x0c1c13a8();
  func_0x0c439c6c(iVar2,uVar7);
  func_0x0c1c2f4a(iVar2,0);
  func_0x0c1bafe2(iVar2,1,0);
  iVar3 = func_0x0c1bf09c(iVar2);
  func_0x0c1baf58(iVar3,0x2064);
  uVar7 = func_0x0c1c13a8();
  func_0x0c439c6c(iVar3,uVar7);
  func_0x0c1c2f4a(iVar3,0);
  func_0x0c1bafe2(iVar3,1,0);
  if (iVar2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = func_0x0c1bf09c(iVar2);
    func_0x0c1baf58(uVar7,0x2064);
    uVar4 = func_0x0c1c13a8();
    func_0x0c439c6c(uVar7,uVar4);
    uVar4 = func_0x0c1bf09c(uVar7);
    func_0x0c1b913a(uVar4,0x144);
    func_0x0c1b916c(uVar4,0x50);
    func_0x0c1c309a(uVar4,0x28,0);
    func_0x0c1c2faa(uVar4,0);
    func_0x0c1c2f4a(uVar4,0x19,0);
    func_0x0c1c2f3a(uVar4,0xffffffff,0);
    if (cRam200cb410 == '\0') {
      uVar8 = 0xfffffffc;
    }
    else {
      uVar8 = 0xffffffe4;
    }
    func_0x0c1bafe2(uVar4,5,0,uVar8);
    func_0x0c1c1158(uVar4,&UNK_0c29f205,7,uVar7);
    uVar4 = func_0x0c1debbc(uVar7);
    uVar8 = func_0x0c0645e0(0x2c69da99);
    func_0x0c1e3e08(uVar4,uVar8);
    func_0x0c1b913a(uVar4,0x130);
    if (cRam200cb410 == '\0') {
      uVar8 = 0xbc;
    }
    else {
      uVar8 = 0x94;
    }
    func_0x0c1bafe2(uVar4,1,0x10,uVar8);
    func_0x0c44f028(uVar4);
    func_0x0c1c308a(uVar4,2,0);
    uVar4 = func_0x0c1debbc(uVar7);
    uVar8 = func_0x0c0645e0(0x2c69fd8b);
    func_0x0c1e3e08(uVar4,uVar8);
    func_0x0c1c303a(uVar4,0xffffffff,0);
    if (cRam200cb410 == '\0') {
      uVar8 = 0xffffffe9;
    }
    else {
      uVar8 = 0xffffffd1;
    }
    func_0x0c1bafe2(uVar4,5,0,uVar8);
    func_0x0c44f028(uVar4);
    uVar4 = func_0x0c1deba0(uVar7);
    func_0x0c1e17d8(uVar4,0x2c69fd96);
    if (cRam200cb410 == '\0') {
      uVar8 = 0x48;
    }
    else {
      uVar8 = 0x20;
    }
    func_0x0c1bafe2(uVar4,2,0,uVar8);
  }
  *(undefined4 *)(puVar11 + 0x18) = uVar7;
  func_0x0c1bba44(uVar7,1);
  if (iVar3 != 0) {
    uVar12 = 0;
    puVar10 = puVar11;
    do {
      *(undefined4 *)(puVar10 + 0x38) = 0;
      puVar10[0x44] = 2;
      *(int *)(puVar10 + 0x34) = iVar3;
      switch(uVar12 & 0xff) {
      case 1:
        *(undefined4 *)(puVar10 + 0x48) = 0x2c69fde1;
        *(undefined2 *)(puVar10 + 0x50) = 0x32;
        *(undefined2 *)(puVar10 + 0x4c) = 0;
        puVar10[0x52] = 3;
        uVar6 = 0xfff6;
        break;
      case 2:
        *(undefined4 *)(puVar10 + 0x48) = 0x2c69fe0d;
        goto code_r0x0c22ac62;
      case 3:
        *(undefined4 *)(puVar10 + 0x48) = 0x2c69fe34;
code_r0x0c22ac62:
        *(undefined2 *)(puVar10 + 0x50) = 0x70;
        puVar10[0x52] = 2;
        *(undefined2 *)(puVar10 + 0x4c) = 0;
        *(undefined2 *)(puVar10 + 0x54) = 0;
        uVar6 = 0xcc;
        goto code_r0x0c22aaee;
      case 4:
        iVar5 = func_0x0c23abc4();
        if (iVar5 != 0) {
          *(undefined2 *)(puVar10 + 0x50) = 0x42;
          *(undefined2 *)(puVar10 + 0x4c) = 0;
          puVar10[0x52] = 6;
          *(undefined2 *)(puVar10 + 0x54) = 0xffda;
          *(undefined4 *)(puVar10 + 0x48) = 0x2c69fe5a;
          uVar6 = 0xffdb;
          goto code_r0x0c22aaee;
        }
        goto code_r0x0c22aaf2;
      case 5:
        *(undefined2 *)(puVar10 + 0x50) = 0x3c;
        *(undefined4 *)(puVar10 + 0x48) = 0x2c69db96;
        *(undefined2 *)(puVar10 + 0x4c) = 0;
        iVar5 = func_0x0c23abc4();
        if (iVar5 == 0) {
          *(undefined2 *)(puVar10 + 0x54) = 0;
          puVar10[0x52] = 5;
        }
        else {
          puVar10[0x52] = 4;
          *(undefined2 *)(puVar10 + 0x54) = 0x26;
        }
        uVar6 = 0xffe2;
        goto code_r0x0c22aaee;
      default:
        *(undefined4 *)(puVar10 + 0x48) = 0x2c69fdb5;
        *(undefined2 *)(puVar10 + 0x50) = 0x32;
        *(undefined2 *)(puVar10 + 0x4c) = 0;
        puVar10[0x52] = 1;
        uVar6 = 10;
      }
      *(undefined2 *)(puVar10 + 0x54) = uVar6;
      uVar6 = 0xe4;
code_r0x0c22aaee:
      *(undefined2 *)(puVar10 + 0x56) = uVar6;
code_r0x0c22aaf2:
      uVar12 = uVar12 + 1;
      puVar10 = puVar10 + 0x84;
    } while (uVar12 != 6);
    uVar12 = 6;
    puVar10 = puVar11;
    do {
      if (uVar12 == 8) {
        uVar13 = 0xff;
        uVar1 = 0x12e;
        uVar6 = 0x48;
        uVar9 = 0x27;
      }
      else if ((uVar12 & 0xff) == 9) {
        uVar13 = 0x99;
        uVar1 = 0xfc;
        uVar6 = 0x30;
        uVar9 = 0x70;
      }
      else {
        uVar1 = 0x1b1;
        uVar13 = 0xff;
        if ((uVar12 & 0xff) == 7) {
          uVar6 = 0x48;
          uVar9 = 0x27;
        }
        else {
          uVar1 = 0x9e;
          uVar6 = 0x72;
          uVar9 = 0x1b;
        }
      }
      puVar10[0x35c] = 3;
      *(undefined2 *)(puVar10 + 0x370) = uVar1;
      uVar12 = uVar12 + 1;
      *(undefined2 *)(puVar10 + 0x372) = uVar6;
      *(int *)(puVar10 + 0x34c) = iVar3;
      *(undefined4 *)(puVar10 + 0x350) = 0;
      *(undefined4 *)(puVar10 + 0x364) = 0xffffffff;
      puVar10[0x368] = uVar13;
      *(undefined4 *)(puVar10 + 0x36c) = 0x2c681730;
      puVar10[0x374] = 2;
      *(undefined2 *)(puVar10 + 0x376) = 0;
      *(undefined2 *)(puVar10 + 0x378) = uVar9;
      puVar10[0x37a] = 2;
      puVar10 = puVar10 + 0x84;
    } while (uVar12 != 10);
    *(int *)(puVar11 + 0x55c) = iVar3;
    *(undefined4 *)(puVar11 + 0x570) = 0xff4c4c4c;
    *(undefined4 *)(puVar11 + 0x578) = 0x60000;
    *(undefined4 *)(puVar11 + 0x57c) = 0x820082;
    *(undefined4 *)(puVar11 + 0x584) = 0xc3;
    *(undefined4 *)(puVar11 + 0x560) = 0;
    puVar11[0x56c] = 0;
    *(undefined4 *)(puVar11 + 0x574) = 0xffffffff;
    puVar11[0x580] = 2;
    *(undefined2 *)(puVar11 + 0x582) = 0;
    *(undefined4 *)(puVar11 + 0x588) = 100;
  }
  func_0x0c4349c0(0x200caf60,0,0x40);
  func_0x0c4349c0(0x200cb473,0,0x40);
  func_0x0c4349c0(0x200caf20,0,0x40);
  func_0x0c4349c0(0x200cb433,0,0x40);
  quinticInOut();
  if (iRam200cb064 == 0) {
    iRam200cb064 = func_0x0c3b4534(0x150001,&UNK_0c2a61c1,0);
  }
  if (iRam200cb6b4 == 0) {
    iRam200cb6b4 = func_0x0c3b4534(0x160016,&UNK_0c2a58b5,0);
  }
  if (iRam200cb678 == 0) {
    iRam200cb678 = func_0x0c1da288(&UNK_0c29fbdd,1000);
  }
  if (iRam200cb4d8 == 0) {
    iRam200cb4d8 = func_0x0c3dbca6(0x2c67306c,&UNK_0c2a342d);
  }
  if (iRam200cb41c == 0) {
    iRam200cb41c = func_0x0c3b4534(0x220002,&UNK_0c29fb99,iVar2);
  }
  FUN_0c227448();
  return;
}


