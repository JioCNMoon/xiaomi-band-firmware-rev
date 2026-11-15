//  @ 0xc2bac44  (thumb)

void FUN_0c2bac44(void)

{
  undefined *puVar1;
  uint uVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  undefined *puStack_50;
  undefined4 uStack_4c;
  undefined4 auStack_48 [2];
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_2c;
  
  func_0x0c1c2cf2(uRam200cf6dc);
  if (iRam200cf61c != 0) {
    func_0x0c1d8698();
  }
  iVar15 = iRam200cf69c;
  iRam200cf61c = 0;
  *(undefined4 *)(iRam200cf69c + 0x18) = 0;
  *(undefined4 *)(iVar15 + 0x1c) = 0;
  *(undefined4 *)(iVar15 + 8) = 0;
  *(undefined4 *)(iVar15 + 0x14) = 0;
  uRam200cf5e8 = 0;
  eventPhase(0x200cf6b0);
  func_0x0c3ce970(uRam200cf7dc);
  func_0x0c3dcaec(0x2c6d5264);
  uRam200cf6f0 = 0;
  if (iRam200cf790 != 0) {
    func_0x0c1d8698();
    iRam200cf790 = 0;
  }
  uVar2 = uRam200cf6b4;
  puVar1 = puRam200cf6b0;
  if (uRam200cf6b4 == 0) {
    func_0x0c06b0e8(6,0x2c6d6b2f,0x2c6d9425,0x2c6d77a9,cRam200cf6b9);
    FUN_0c2b7044(2,0);
    if (cRam200cf6b9 == '\x1d') {
      uVar4 = 0x2c6d3183;
    }
    else if (cRam200cf6b9 == '\x02') {
      uVar4 = 0x2c6d315b;
    }
    else if (cRam200cf6b9 == '\x1b') {
      uVar4 = 0x2c6d316c;
    }
    else if (cRam200cf6b9 == '\x1c') {
      uVar4 = 0x2c6d410c;
    }
    else {
      uVar4 = 0x2c6d3193;
    }
    uVar5 = func_0x0c0645e0(uVar4);
    uVar14 = uRam200cf6dc;
    uVar4 = uRam200cf670;
    uVar6 = func_0x0c0645e0(0x2c6d31a7);
    uVar7 = func_0x0c0645e0(0x2c6d31b6);
    iVar15 = iRam200cf69c;
    iVar8 = func_0x0c1f1d6c(uVar14,uVar4);
    func_0x0c4349c0(auStack_48,0,0x20);
    puStack_50 = &UNK_0c33717d;
    uStack_4c = uVar6;
    uStack_40 = func_0x0c1c13ec();
    puStack_3c = &UNK_0c333c31;
    uStack_38 = uVar7;
    uStack_2c = func_0x0c1c13ec();
    func_0x0c1f4f60(iVar8,1,0x2c6d0179,uVar5,0,&puStack_50,2);
    func_0x0c1f0074(iVar8,0,0);
    func_0x0c1bbaba(*(undefined4 *)(iVar8 + 0x38),0x10);
    func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x38),2,0,0xe);
    func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x3c),2,0,0);
    uVar14 = *(undefined4 *)(iVar8 + 0x44);
    uVar4 = func_0x0c2f3b20(0x200ba28c);
    func_0x0c1c305a(uVar14,uVar4,0);
    func_0x0c1bc880(*(undefined4 *)(iVar8 + 0x44));
    iVar9 = *(int *)(iVar8 + 0x44);
    sVar3 = (*(short *)(iVar9 + 0x1a) + 1) - *(short *)(iVar9 + 0x16);
    if (sVar3 < 0x55) {
      func_0x0c1bc8b8(iVar9,*(undefined4 *)(iVar8 + 0x3c),0xe,0,0);
    }
    else {
      func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x38),2,0,6);
      func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x3c),2,0,0);
      if (0x7e < sVar3) {
        uVar14 = *(undefined4 *)(iVar8 + 0x44);
        uVar4 = func_0x0c2f3b20(0x200c9c9c);
        func_0x0c1c305a(uVar14,uVar4,0);
      }
      func_0x0c1bc880(*(undefined4 *)(iVar8 + 0x44));
      iVar9 = *(int *)(iVar8 + 0x44);
      if (0x7e < (short)((*(short *)(iVar9 + 0x1a) + 1) - *(short *)(iVar9 + 0x16))) {
        uVar4 = func_0x0c2f3b20(0x200c9098);
        func_0x0c1c305a(iVar9,uVar4,0);
      }
      func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x44),2,0,0xb6);
    }
    func_0x0c1baf58(*(undefined4 *)(iVar8 + 0x54),0x144,0x50);
    func_0x0c1c2f4a(*(undefined4 *)(iVar8 + 0x54),0xff,0);
    func_0x0c1c2f3a(*(undefined4 *)(iVar8 + 0x54),0xff222222,0);
    func_0x0c1baf58(*(undefined4 *)(iVar8 + 0x58),0x144,0x50);
    func_0x0c1c2f4a(*(undefined4 *)(iVar8 + 0x58),0xff,0);
    func_0x0c1c2f3a(*(undefined4 *)(iVar8 + 0x58),0xff222222,0);
    func_0x0c1bafe2(*(undefined4 *)(iVar8 + 0x54),5,0,0xffffffa8);
    func_0x0c1bc8b8(*(undefined4 *)(iVar8 + 0x58),*(undefined4 *)(iVar8 + 0x54),0xe,0,4);
    *(int *)(iVar15 + 0x3c) = iVar8;
    func_0x0c22fcb0(0);
    bVar11 = 5;
  }
  else {
    puStack_50 = puRam200cf6b0;
    uStack_4c = 0;
    uVar12 = (uint)bRam200cf6a2;
    func_0x0c06b0e8(6,0x2c6d6b5e,0x2c6d6b55,0x2c6d7752,uVar12);
    if (iRam200cf684 != 0) {
      iVar15 = (int)(short)uVar2;
      if (bRam200cf6a2 == 0) {
        bRam200cf6a2 = 1;
        func_0x0c1bba44(*(undefined4 *)(iRam200cf684 + 0x10),1);
        func_0x0c1bba44(*(undefined4 *)(iRam200cf684 + 0x14),1);
        func_0x0c1bbaba(*(undefined4 *)(iRam200cf684 + 0x1c),1);
        func_0x0c1bbaba(*(undefined4 *)(iRam200cf684 + 0xc),1);
        uVar17 = FUN_0c2a5580();
        func_0x0c3be588(*(undefined4 *)(iRam200cf684 + 0x1c),0x4b0);
        uVar4 = *(undefined4 *)(*(int *)(iRam200cf684 + 0x1c) + 0x10);
        func_0x0c459558(*(int *)(iRam200cf684 + 0x1c),1,2,2,1,0x32);
        sVar3 = func_0x0c486984((int)puVar1 - (int)(undefined *)uVar17,
                                -(int)((ulonglong)uVar17 >> 0x20) -
                                (uint)(puVar1 < (undefined *)uVar17),0xe10,0);
        func_0x0c3c3d90(*(undefined4 *)(iRam200cf684 + 0x1c),uVar4,(int)sVar3,iVar15);
        uVar12 = uVar2;
        if ((int)uVar2 < 0x55) {
          uVar12 = 0x55;
        }
        func_0x0c3be5f2(*(undefined4 *)(iRam200cf684 + 0x1c),1,(int)(short)((short)uVar12 + -10),
                        iVar15);
        func_0x0c1c2efa(*(undefined4 *)(iRam200cf684 + 0x1c),10,0x60000);
        uVar12 = uVar2;
        func_0x0c06b0e8(6,0x2c6d6b7c,0x2c6d6b55,0x2c6d7752,uVar2);
      }
      else {
        iVar9 = *(int *)(iRam200cf684 + 0x1c);
        sVar3 = *(short *)(iVar9 + 0x82);
        func_0x0c06b0e8(6,0x2c6d6b90,0x2c663669,0x2c6d7752,sVar3);
        func_0x0c459558(iVar9,1,2,2,1,0x32);
        func_0x0c1c2efa(*(undefined4 *)(iRam200cf684 + 0x1c),10,0x60000);
        iVar16 = (int)*(short *)(iVar9 + 0x72);
        iVar8 = (int)*(short *)(iVar9 + 0x6e);
        if (iVar16 < (int)uVar2) {
          iVar10 = iVar8;
          iVar13 = iVar15;
          if (sVar3 == 1) {
            iVar10 = iVar16;
          }
        }
        else {
          iVar10 = iVar15;
          iVar13 = iVar16;
          if ((iVar8 <= (int)uVar2) && (iVar10 = iVar8, sVar3 == 1)) {
            iVar10 = iVar15;
          }
        }
        func_0x0c3be5f2(iVar9,1,iVar10,iVar13);
        iVar10 = func_0x0c0712b4(&puStack_50);
        uVar12 = *(int *)(iVar10 + 4) / 0x3c + *(int *)(iVar10 + 8);
        func_0x0c3c3d90(iVar9,*(undefined4 *)(iVar9 + 0x10),(int)(short)uVar12,iVar15);
        func_0x0c06b0e8(6,0x2c6d6ba5,0x2c6d9425,0x2c6d7752,uVar12,uVar2,iVar8,iVar16,0);
      }
      if (*(int *)(*(int *)(iRam200cf684 + 0x20) + 0x1c) << 0x1f < 0) {
        func_0x0c1bbaba(*(int *)(iRam200cf684 + 0x20),1);
        func_0x0c1bbaba(*(undefined4 *)(iRam200cf684 + 0x18),1);
      }
      func_0x0c1f1f04(*(undefined4 *)(iRam200cf684 + 0x18),0,0x2c7af0ac,uVar2);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x18),1,6,0xce);
      if ((cRam200c9008 == '\t') || (cRam200c9008 == '\x11')) {
        func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x18),3,0xfffffffa,0xce);
      }
      uVar14 = *(undefined4 *)(iRam200cf684 + 0x20);
      uVar4 = func_0x0c0645e0(0x2c6d86c4);
      func_0x0c1e3e08(uVar14,uVar4);
      iVar15 = func_0x0c2e6c74();
      if (iVar15 == 0) {
        uVar14 = 10;
        uVar4 = 1;
      }
      else {
        uVar14 = 0xfffffff6;
        uVar4 = 3;
      }
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x20),uVar4,uVar14,0x123);
      func_0x0c1bafe2(*(undefined4 *)(iRam200cf684 + 0x24),2,0,0x154);
    }
    func_0x0c06b0e8(6,0x2c6d3b44,0x2c6d9425,0x2c6d75a9,uVar12);
    FUN_0c2b7044(1,uRam200cf6b4);
    uVar4 = uRam200cf6dc;
    uVar14 = func_0x0c0645e0(0x2c6d587b);
    func_0x0c1f5500(uVar4,uVar14,0,0,0);
    uVar4 = func_0x0c1deba0(uRam200cf6dc);
    func_0x0c1e17d8(uVar4,0x2c6d6bf7);
    func_0x0c1baf42(uVar4,0x70,0x78);
    iVar15 = iRam200cf69c;
    uVar4 = func_0x0c1f0224(uRam200cf6dc);
    *(undefined4 *)(iVar15 + 0x2c) = uVar4;
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x2c),2,0,0xe0);
    uVar5 = *(undefined4 *)(iRam200cf69c + 0x2c);
    uVar4 = func_0x0c2f3b20(0x200cba94);
    uVar14 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar5,uVar4,uVar14,0x2c7af0ac,uRam200cf6b4);
    uVar5 = *(undefined4 *)(iRam200cf69c + 0x2c);
    uVar4 = func_0x0c2f3b20(0x200c9c9c);
    uVar14 = func_0x0c1c13ec();
    func_0x0c1f1e9c(uVar5,uVar4,uVar14,0x2c64bb12,0x2c63643d);
    func_0x0c1f0240(*(undefined4 *)(iRam200cf69c + 0x2c),2);
    func_0x0c1c30aa(*(undefined4 *)(iRam200cf69c + 0x2c),0,0);
    uVar4 = uRam200cf6dc;
    uVar14 = func_0x0c0645e0(0x2c6d5871);
    iVar15 = iRam200cf69c;
    uVar4 = FUN_0c2a4fc4(uVar4,uVar14,&UNK_0c333c31,0);
    iVar8 = iRam200cf69c;
    *(undefined4 *)(iVar15 + 0x34) = uVar4;
    func_0x0c1baf58(*(undefined4 *)(iVar8 + 0x34),0x144,0x50);
    func_0x0c1c309a(*(undefined4 *)(iRam200cf69c + 0x34),0x28,0);
    func_0x0c1bafe2(*(undefined4 *)(iRam200cf69c + 0x34),5,0,0xfffffffc);
    func_0x0c22fcb0(0);
    bVar11 = 10;
  }
  auStack_48[0] = 0;
  uStack_4c = 0;
  puStack_50 = (undefined *)(uint)bVar11;
  func_0x0c3ddc68(&puStack_50);
  return;
}


