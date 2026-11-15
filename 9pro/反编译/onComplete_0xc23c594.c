// onComplete @ 0xc23c594  (thumb)

void onComplete(int param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint auStack_2c [2];
  
  iVar8 = iRam200cb8ec;
  uVar5 = *(undefined4 *)(param_1 + 0x14);
  iVar6 = iRam200cb8ec;
  func_0x0c06b0e8(6,0x2c6a71be,0x2c6a5183,0x2c6a8356,uVar5,iRam200cb8ec);
  if (iVar8 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    func_0x0c06b0e8(6,0x2c6a71e5,0x2c6a5183,0x2c6a8356,uVar5,iVar6);
    func_0x0c23674c(param_1);
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 8),1);
    uVar5 = func_0x0c1bf09c(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x10) = uVar5;
    sVar2 = *(short *)(*(int *)(param_1 + 8) + 0x1a);
    sVar3 = *(short *)(*(int *)(param_1 + 8) + 0x16);
    func_0x0c1baf58(uVar5,0x2064,
                    (int)(short)(((*(short *)(*(int *)(param_1 + 4) + 0x1a) + sVar3) -
                                 *(short *)(*(int *)(param_1 + 4) + 0x16)) - sVar2));
    func_0x0c1b90fe(*(undefined4 *)(param_1 + 0x10),(int)(short)((sVar2 + 1) - sVar3));
    uVar5 = func_0x0c1c13a8();
    func_0x0c1c2f3a(*(undefined4 *)(param_1 + 0x10),uVar5,0);
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x10),0x10);
    func_0x0c1c2faa(*(undefined4 *)(param_1 + 0x10),0,0);
    uVar5 = func_0x0c1deba0(*(undefined4 *)(param_1 + 0x10));
    func_0x0c1c4020(0x2c6a7205,auStack_2c);
    func_0x0c1baf58(uVar5,(auStack_2c[0] << 0xb) >> 0x15,auStack_2c[0] >> 0x15);
    func_0x0c1e17d8(uVar5,0x2c6a7205);
    func_0x0c1bc8b8(uVar5,*(undefined4 *)(param_1 + 4),2,0,0x8c);
    uVar5 = func_0x0c1debbc(*(undefined4 *)(param_1 + 0x10));
    func_0x0c2eee14(uVar5,0x200c90a8,0xff,0);
    func_0x0c2eebd0();
    func_0x0c1c0d2c(uVar5,0x200cafa0,0);
    func_0x0c1c2d28(uVar5,0x200cafa0,0);
    func_0x0c1c0d2c(uVar5,0x200c90a8,0);
    func_0x0c1c2d28(uVar5,0x200c90a8,0);
    func_0x0c1c0d2c(uVar5,0x200cbd34,0);
    func_0x0c1c2d28(uVar5,0x200cbd34,0);
    uVar4 = func_0x0c0645e0(0x2c6a35b7);
    func_0x0c1e3e08(uVar5,uVar4);
    func_0x0c1c308a(uVar5,2,0);
    func_0x0c1bc8b8(uVar5,*(undefined4 *)(param_1 + 4),2,0,0xfc);
    uVar5 = func_0x0c237230(*(undefined4 *)(param_1 + 0x10),1,1,1,0);
    func_0x0c1bc8b8(uVar5,*(undefined4 *)(param_1 + 4),5,0,0xfffffffc);
    func_0x0c1c1158(uVar5,&UNK_0c2bcb29,7,param_1);
  }
  else if (*(int *)(param_1 + 0x14) == iVar8 + 1) {
    func_0x0c06b0e8(6,0x2c6a7347,0x2c6a5183,0x2c6a8356,uVar5,iVar6);
    if (*(int *)(param_1 + 0xc) != 0) {
      for (iVar8 = 0; iVar8 < *(int *)(param_1 + 0x14) + -1; iVar8 = iVar8 + 1) {
        iVar6 = func_0x0c237528(iVar8);
        cVar1 = *(char *)(*(int *)(param_1 + 0x18) + iVar8 * 0x1c + 8);
        if (cVar1 != *(char *)(iVar6 + 8)) {
          func_0x0c06b0e8(6,0x2c6a736e,0x2c6a5183,0x2c6a87e0,iVar8,cVar1,*(char *)(iVar6 + 8));
          *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar8 * 0x1c + 8) = *(undefined1 *)(iVar6 + 8);
        }
      }
      func_0x0c3c2c24(*(undefined4 *)(param_1 + 0xc));
    }
  }
  else {
    func_0x0c06b0e8(6,0x2c6a722f,0x2c6a5183,0x2c6a8356,*(int *)(param_1 + 0x14),iVar8);
    iVar8 = iRam200cb8ec;
    iVar6 = iRam200cb8ec + 1;
    if (10 < iVar6) {
      iVar6 = 0xb;
    }
    *(int *)(param_1 + 0x14) = iVar6;
    func_0x0c06b0e8(6,0x2c6a7254,0x2c6a5183,0x2c6a8281,iVar8,iVar6);
    iVar8 = *(int *)(param_1 + 0x14) * 0x1c;
    if (*(int *)(param_1 + 0x18) != 0) {
      func_0x0c1d8498();
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar6 = func_0x0c1d78e8(iVar8);
    *(int *)(param_1 + 0x18) = iVar6;
    if (iVar6 == 0) {
      func_0x0c06b0e8(3,0x2c6a7285,0x2c6a70b6,0x2c6a8281,*(undefined4 *)(param_1 + 0x14),iVar8);
      func_0x0c06b0e8(6,0x2c6a72b8,0x2c6a5183,0x2c6a8356);
      func_0x0c1d8498(param_1);
    }
    else {
      func_0x0c066740(iVar6,iVar8);
      iVar8 = 0;
      while( true ) {
        iVar6 = *(int *)(param_1 + 0x14);
        if (iVar6 + -1 <= iVar8) break;
        iVar6 = func_0x0c237528(iVar8);
        iVar7 = iVar8 * 0x1c;
        *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar7 + 8) = *(undefined1 *)(iVar6 + 8);
        iVar8 = iVar8 + 1;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar7 + 0x10) = 1;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar7) = 0x2c6ba5dc;
        *(undefined4 *)(*(int *)(param_1 + 0x18) + iVar7 + 4) = 0x2c6ba5dc;
        *(undefined **)(*(int *)(param_1 + 0x18) + iVar7 + 0x18) = &UNK_0c2bb791;
      }
      if (iVar6 < 0xb) {
        *(undefined4 *)(iVar6 * 0x1c + *(int *)(param_1 + 0x18) + -0xc) = 10;
        *(undefined1 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0x1c) =
             0x2c6ba5dc;
        *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0x18) = 0;
        *(undefined **)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -4) =
             &UNK_0c2bcb29;
      }
      else if (iVar6 == 0xb) {
        func_0x0c06b0e8(6,0x2c6a72d2,0x2c6a5183,0x2c6a8281);
        *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0xc) = 10;
        *(undefined1 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0x14) = 0;
        *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0x1c) =
             0x2c6ba5dc;
        *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -0x18) =
             0x2c6ba5dc;
        *(undefined4 *)(*(int *)(param_1 + 0x14) * 0x1c + *(int *)(param_1 + 0x18) + -4) = 0;
      }
      if (*(int *)(param_1 + 0xc) == 0) {
        func_0x0c06b0e8(6,0x2c6a72e9,0x2c6a5183,0x2c6a8356);
        uVar5 = *(undefined4 *)(param_1 + 4);
        func_0x0c06b0e8(6,0x2c6a7304,0x2c6a5183,0x2c6a8a02);
        func_0x0c23674c(param_1);
        func_0x0c1bba44(*(undefined4 *)(param_1 + 8),1);
        uVar5 = func_0x0c3bdbdc(uVar5);
        *(undefined4 *)(param_1 + 0xc) = uVar5;
        uVar4 = func_0x0c3c8734(0x28);
        func_0x0c4340b0(uVar5,uVar4,0,0);
        func_0x0c1bea14(*(undefined4 *)(param_1 + 0xc),0xc);
        func_0x0c3be6bc(*(undefined4 *)(param_1 + 0xc),1);
        func_0x0c43401c(*(undefined4 *)(param_1 + 0xc),0x14);
        func_0x0c434f40(*(undefined4 *)(param_1 + 0xc),8);
        func_0x0c1c2eea(*(undefined4 *)(param_1 + 0xc),0x38,0);
        func_0x0c1c2efa(*(undefined4 *)(param_1 + 0xc),0,0);
        *(byte *)(*(int *)(param_1 + 0xc) + 0x93) = *(byte *)(*(int *)(param_1 + 0xc) + 0x93) | 0x10
        ;
        iRam200a4354 = param_1;
        func_0x0c1bafe2(*(undefined4 *)(param_1 + 0xc),2,0,0);
        func_0x0c3bdbf8(*(undefined4 *)(param_1 + 0xc),0x200a4354);
        *(undefined2 *)(*(int *)(param_1 + 0xc) + 0xb2) = 4;
      }
      else {
        func_0x0c06b0e8(6,0x2c6a731d,0x2c6a5183,0x2c6a8356,*(undefined4 *)(param_1 + 0x14));
      }
      func_0x0c3c1ff2(*(undefined4 *)(param_1 + 0xc));
    }
  }
  return;
}


