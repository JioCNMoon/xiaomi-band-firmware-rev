// FUN_0c40e25c @ 0xc40e25c  (thumb)

void FUN_0c40e25c(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 *puVar12;
  int unaff_r4;
  undefined2 *puVar13;
  int unaff_r5;
  uint uVar14;
  short *psVar15;
  int unaff_r6;
  undefined4 *unaff_r7;
  short sVar16;
  undefined1 uVar17;
  int unaff_r10;
  int unaff_r11;
  
  func_0x0c4c83f8();
  func_0x0c4c8420();
  func_0x0c4c8960();
  iVar2 = FUN_0c98a9e0();
  uVar3 = FUN_0c988400(0x15);
  FUN_0c98ae24(iVar2,uVar3);
  func_0x0c4c8960(iVar2,0x4000);
  func_0x0c4c8628(iVar2,0x11d,0x50);
  func_0x0c4c9188(iVar2,2,0);
  *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(unaff_r7[1] * 0x68 + 0x200ceda8);
  func_0x0c4c83f0(iVar2,&UNK_0c4cd399,0x1d);
  func_0x0c4c8960(iVar2,0x80000);
  func_0x0c4c8500(iVar2,7,0x80000);
  func_0x0c4c83f8(iVar2,0);
  func_0x0c4c8ff0(iVar2,4,0);
  func_0x0c4c8ff0(iVar2,0,0x50000);
  func_0x0c4c8770(iVar2,0);
  func_0x0c4c89c0(iVar2,0);
  func_0x0c4c7c60(iVar2,0);
  func_0x0c4c80a0(iVar2,0);
  func_0x0c4c93c0(iVar2,0);
  func_0x0c4c93c0(iVar2,0xe,0x70000);
  func_0x0c4c93c0(iVar2,4,0x70000);
  if (unaff_r4 == 2) {
    FUN_0c98aad8(iVar2,0x18);
    func_0x0c4c8500(iVar2,4,0x80000);
    func_0x0c4c8ff0(iVar2,7,0);
    FUN_0c98a9fc(iVar2);
    FUN_0c98ad0c(iVar2,0);
    FUN_0c98abcc(iVar2);
    uVar3 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,0,0,uVar3);
    uVar3 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,1,0,uVar3);
    if (unaff_r10 != 0) {
      func_0x0c4c83f8(iVar2,0x19,0x80000);
      *(undefined2 *)(unaff_r7 + 0x27) = 0xe26f;
      uVar17 = 0x27;
      *(undefined1 *)((int)unaff_r7 + 0x9e) = 0x27;
      func_0x0c4c8cb8(iVar2,unaff_r7[0x27],0x80000);
      *(undefined2 *)(unaff_r7 + 0x26) = 0xe26f;
      *(undefined1 *)((int)unaff_r7 + 0x9a) = 0x27;
      FUN_0c98e00c(iVar2,unaff_r7[0x26],1);
      uVar3 = func_0x0c4c81e0(unaff_r7[3],0);
      chartDataSetsParse();
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c8628(uVar3,0x11d,0x1d);
      func_0x0c4c9188(uVar3);
      func_0x0c4c8960(uVar3,0x4000);
      uVar4 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar4,0x2010cec8,0xff,0);
      *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x1a) = 0x633f;
      func_0x0c4c8a70(uVar4,unaff_r7[0x1a],0);
      func_0x0c4c8830(uVar4,1,0);
      func_0x0c4c8d60(uVar4,0x2cb8c080);
      func_0x0c4c9188(uVar4,7,0);
      uVar3 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar3,0x2010cec8,0xff,0);
      uVar11 = 99;
      uVar9 = 0x3f;
      goto LAB_0c40e4a4;
    }
    func_0x0c4c83f8(iVar2,0x33,0x80000);
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xcf6e;
    *(undefined1 *)((int)unaff_r7 + 0x72) = 0x36;
    func_0x0c4c8cb8(iVar2,unaff_r7[0x1c],0x80000);
    *(undefined2 *)(unaff_r7 + 0x1b) = 0xcf6e;
    *(undefined1 *)((int)unaff_r7 + 0x6e) = 0x36;
    FUN_0c98e00c(iVar2,unaff_r7[0x1b],1);
LAB_0c40ebae:
    uVar3 = func_0x0c4c81e0(unaff_r7[3],0);
    chartDataSetsParse();
    func_0x0c4c83f8(uVar3,0);
    func_0x0c4c8628(uVar3,0x11d,0x1d);
    func_0x0c4c9188(uVar3,2,0,0x54);
    func_0x0c4c8960(uVar3,0x4000);
    uVar4 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar4,0x2010cec8,0xff,0);
    *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x3e;
    *(undefined2 *)(unaff_r7 + 0x1a) = 0x4c56;
    func_0x0c4c8a70(uVar4,unaff_r7[0x1a],0);
    func_0x0c4c8830(uVar4,1,0);
    func_0x0c4c8d60(uVar4,0x2cb8c080);
    func_0x0c4c9188(uVar4,7,0);
    uVar3 = func_0x0c4c8f30(uVar3);
    FUN_0c3ff898(uVar3,0x2010cec8,0xff,0);
    *(undefined1 *)((int)unaff_r7 + 0x66) = 0x3e;
    *(undefined2 *)(unaff_r7 + 0x19) = 0x4c56;
    func_0x0c4c8a70(uVar3,unaff_r7[0x19],0);
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c8d60(uVar3,0x2cb8c088);
    func_0x0c4c9160(uVar3,0);
    func_0x0c4c9188(uVar3,8,0);
    *(undefined2 *)(unaff_r7 + 7) = 0x2224;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x22;
    func_0x0c4c8cb8();
    func_0x0c4c83f8();
    func_0x0c4c8770();
    *(undefined2 *)(unaff_r7 + 8) = 0x1919;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0x19;
    func_0x0c4c8cb8();
    uVar3 = unaff_r7[4];
    FUN_0c3ff898(uVar3,0x2010ced4,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
    *(undefined1 *)((int)unaff_r7 + 0x62) = 0x66;
    func_0x0c4c8a70(uVar3,unaff_r7[0x18],0);
  }
  else {
    FUN_0c98aad8(iVar2,0x30);
    func_0x0c4c8500(iVar2,4,0x80000);
    func_0x0c4c8ff0(iVar2,3,0);
    FUN_0c98a9fc(iVar2,2);
    FUN_0c98ad0c(iVar2,0);
    FUN_0c98abcc(iVar2,2,0,0x17);
    uVar3 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,0,0,uVar3);
    uVar3 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,1,0,uVar3);
    if (unaff_r10 == 0) {
      if (unaff_r4 == 3) {
        *(undefined2 *)(unaff_r7 + 0x1d) = 0xb6ff;
        *(undefined1 *)((int)unaff_r7 + 0x76) = 0x4a;
        FUN_0c98e00c(iVar2,unaff_r7[0x1d],1);
      }
      else if (unaff_r4 == 1) {
        *(undefined2 *)(unaff_r7 + 0x1e) = 0xc21a;
        *(undefined1 *)((int)unaff_r7 + 0x7a) = 0xff;
        FUN_0c98e00c(iVar2,unaff_r7[0x1e]);
      }
      else {
        *(undefined2 *)(unaff_r7 + 0x1f) = 0x5d29;
        *(undefined1 *)((int)unaff_r7 + 0x7e) = 0xff;
        FUN_0c98e00c(iVar2,unaff_r7[0x1f],1);
      }
      goto LAB_0c40ebae;
    }
    if (unaff_r4 == 3) {
      func_0x0c4c83f8(iVar2,0x19,0x80000);
      *(undefined2 *)(unaff_r7 + 0x21) = 0xb9ff;
      *(undefined1 *)((int)unaff_r7 + 0x86) = 0x29;
      func_0x0c4c8cb8(iVar2,unaff_r7[0x21],0x80000);
      *(undefined2 *)(unaff_r7 + 0x20) = 0xb9ff;
      *(undefined1 *)((int)unaff_r7 + 0x82) = 0x29;
      FUN_0c98e00c(iVar2,unaff_r7[0x20],1);
      uVar3 = func_0x0c4c81e0(unaff_r7[3],0);
      chartDataSetsParse();
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c8628(uVar3,0x11d,0x1d);
      func_0x0c4c9188(uVar3,2,0,0x54);
      func_0x0c4c8960(uVar3,0x4000);
      uVar4 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar4,0x2010cec8,0xff,0);
      uVar17 = 0x2d;
      *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x2d;
      *(undefined2 *)(unaff_r7 + 0x1a) = 0x627c;
      func_0x0c4c8a70(uVar4,unaff_r7[0x1a],0);
      func_0x0c4c8830(uVar4,1,0);
      func_0x0c4c8d60(uVar4,0x2cb8c080);
      func_0x0c4c9188(uVar4,7,0);
      uVar3 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar3,0x2010cec8,0xff,0);
      uVar11 = 0x62;
      uVar9 = 0x7c;
    }
    else if (unaff_r4 == 1) {
      func_0x0c4c83f8(iVar2,0x19,0x80000);
      *(undefined2 *)(unaff_r7 + 0x23) = 0xc125;
      *(undefined1 *)((int)unaff_r7 + 0x8e) = 0xff;
      func_0x0c4c8cb8(iVar2,unaff_r7[0x23],0x80000);
      *(undefined2 *)(unaff_r7 + 0x22) = 0xc125;
      *(undefined1 *)((int)unaff_r7 + 0x8a) = 0xff;
      FUN_0c98e00c(iVar2,unaff_r7[0x22]);
      uVar3 = func_0x0c4c81e0(unaff_r7[3],0);
      chartDataSetsParse();
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c8628(uVar3,0x11d,0x1d);
      func_0x0c4c9188(uVar3,2,0,0x54);
      func_0x0c4c8960(uVar3,0x4000);
      uVar4 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar4,0x2010cec8,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x1a) = 0x4e24;
      *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x5b;
      func_0x0c4c8a70(uVar4,unaff_r7[0x1a],0);
      func_0x0c4c8830(uVar4);
      func_0x0c4c8d60(uVar4,0x2cb8c080);
      func_0x0c4c9188(uVar4,7,0);
      uVar3 = func_0x0c4c8f30(uVar3);
      uVar17 = 0x5b;
      FUN_0c3ff898(uVar3,0x2010cec8,0xff,0);
      uVar11 = 0x4e;
      uVar9 = 0x24;
    }
    else {
      func_0x0c4c83f8(iVar2,0x19,0x80000);
      *(undefined2 *)(unaff_r7 + 0x25) = 0x5f2b;
      *(undefined1 *)((int)unaff_r7 + 0x96) = 0xfd;
      func_0x0c4c8cb8(iVar2,unaff_r7[0x25],0x80000);
      *(undefined2 *)(unaff_r7 + 0x24) = 0x5f2b;
      *(undefined1 *)((int)unaff_r7 + 0x92) = 0xfd;
      FUN_0c98e00c(iVar2,unaff_r7[0x24],1);
      uVar3 = func_0x0c4c81e0(unaff_r7[3],0);
      chartDataSetsParse();
      func_0x0c4c83f8(uVar3,0);
      func_0x0c4c8628(uVar3,0x11d,0x1d);
      func_0x0c4c9188(uVar3,2,0,0x54);
      func_0x0c4c8960(uVar3,0x4000);
      uVar4 = func_0x0c4c8f30(uVar3);
      uVar17 = 0x6b;
      FUN_0c3ff898(uVar4,0x2010cec8,0xff,0);
      *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x6b;
      *(undefined2 *)(unaff_r7 + 0x1a) = 0x2f1b;
      func_0x0c4c8a70(uVar4,unaff_r7[0x1a],0);
      func_0x0c4c8830(uVar4,1,0);
      func_0x0c4c8d60(uVar4,0x2cb8c080);
      func_0x0c4c9188(uVar4,7,0);
      uVar3 = func_0x0c4c8f30(uVar3);
      FUN_0c3ff898(uVar3,0x2010cec8,0xff,0);
      uVar11 = 0x2f;
      uVar9 = 0x1b;
    }
LAB_0c40e4a4:
    *(undefined1 *)((int)unaff_r7 + 0x65) = uVar11;
    *(undefined1 *)(unaff_r7 + 0x19) = uVar9;
    *(undefined1 *)((int)unaff_r7 + 0x66) = uVar17;
    func_0x0c4c8a70(uVar3,unaff_r7[0x19],0);
    func_0x0c4c8830(uVar3,3,0);
    func_0x0c4c8d60(uVar3,0x2cb8c088);
    func_0x0c4c9160(uVar3,0);
    func_0x0c4c9188(uVar3,8,0);
    iVar2 = *(int *)(unaff_r7[2] + 4);
    if (iVar2 == 0x130004) {
      *(undefined2 *)(unaff_r7 + 9) = 0x170d;
      *(undefined1 *)((int)unaff_r7 + 0x26) = 0x35;
      func_0x0c4c8cb8();
      *(undefined2 *)(unaff_r7 + 10) = 0x130c;
      *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x20;
      func_0x0c4c8a50();
      func_0x0c4c9430();
      func_0x0c4c83f8();
      func_0x0c4c8770();
      *(undefined2 *)(unaff_r7 + 0xb) = 0x653d;
      *(undefined1 *)((int)unaff_r7 + 0x2e) = 0xca;
      func_0x0c4c8a70(unaff_r7[4],unaff_r7[0xb],0);
    }
    else if (iVar2 == 0x130007) {
      *(undefined2 *)(unaff_r7 + 0xc) = 0x2d0f;
      *(undefined1 *)((int)unaff_r7 + 0x32) = 0x3b;
      func_0x0c4c8cb8();
      *(undefined2 *)(unaff_r7 + 0xd) = 0x1f11;
      *(undefined1 *)((int)unaff_r7 + 0x36) = 0x23;
      func_0x0c4c8a50();
      func_0x0c4c9430();
      func_0x0c4c83f8();
      func_0x0c4c8770();
      *(undefined2 *)(unaff_r7 + 0xe) = 0x9b2c;
      *(undefined1 *)((int)unaff_r7 + 0x3a) = 200;
      func_0x0c4c8a70(unaff_r7[4],unaff_r7[0xe],0);
    }
    else if (iVar2 == 0x13000e) {
      if (unaff_r4 == 2) {
        *(undefined2 *)(unaff_r7 + 0xf) = 0x3820;
        *(undefined1 *)((int)unaff_r7 + 0x3e) = 0x11;
        func_0x0c4c8cb8();
        *(undefined1 *)((int)unaff_r7 + 0x42) = 0x11;
        *(undefined2 *)(unaff_r7 + 0x10) = 0x2418;
        func_0x0c4c8a50();
        func_0x0c4c9430();
        func_0x0c4c83f8();
        func_0x0c4c8770();
        *(undefined2 *)(unaff_r7 + 0x11) = 0xa364;
        *(undefined1 *)((int)unaff_r7 + 0x46) = 0x3c;
        func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x11],0);
      }
      else if (unaff_r4 == 3) {
        *(undefined2 *)(unaff_r7 + 0x12) = 0x2e3d;
        *(undefined1 *)((int)unaff_r7 + 0x4a) = 0xc;
        func_0x0c4c8cb8();
        *(undefined2 *)(unaff_r7 + 0x13) = 0x1f25;
        *(undefined1 *)((int)unaff_r7 + 0x4e) = 0x12;
        func_0x0c4c8a50();
        func_0x0c4c9430();
        func_0x0c4c83f8();
        func_0x0c4c8770();
        *(undefined2 *)(unaff_r7 + 0x14) = 0x9cc8;
        *(undefined1 *)((int)unaff_r7 + 0x52) = 0x3b;
        func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x14],0);
      }
    }
    else if (iVar2 == 0xd24) {
      *(undefined2 *)(unaff_r7 + 0x15) = 0x3820;
      *(undefined1 *)((int)unaff_r7 + 0x56) = 0x11;
      func_0x0c4c8cb8();
      *(undefined1 *)((int)unaff_r7 + 0x5a) = 0x11;
      *(undefined2 *)(unaff_r7 + 0x16) = 0x2418;
      func_0x0c4c8a50();
      func_0x0c4c9430();
      func_0x0c4c83f8();
      func_0x0c4c8770();
      *(undefined2 *)(unaff_r7 + 0x17) = 0xa364;
      *(undefined1 *)((int)unaff_r7 + 0x5e) = 0x3c;
      func_0x0c4c8a70(unaff_r7[4],unaff_r7[0x17],0);
    }
    FUN_0c3ff898(unaff_r7[4],0x2010ced4,0xff,0);
  }
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(unaff_r7[4],1,0x14,0x10);
  }
  else {
    func_0x0c4c9188(unaff_r7[4],3,0xffffffec,0x10);
  }
  FUN_0c3ff898();
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8090(unaff_r7[4]);
    func_0x0c4c8830();
    func_0x0c4c8ef0();
  }
  else {
    func_0x0c4c8830();
    func_0x0c4c9188();
  }
  *(undefined4 *)(unaff_r6 + 0x18) = 0xffffffff;
  FUN_0c3ff898();
  FUN_0c3ff898(unaff_r7[5],0x2010cee0,0xff,0);
  uVar3 = *unaff_r7;
  func_0x0c4c7fa0(uVar3,*(undefined4 *)(unaff_r7[1] * 4 + 0x2cd1b3c0));
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(*unaff_r7,3,0xffffffec,0x12);
  }
  else {
    func_0x0c4c9188(uVar3,1,0x14,0x12);
  }
  func_0x0c4c9188(unaff_r7[3],2,0,0x5e);
  if (unaff_r4 == 3) {
    iVar2 = unaff_r7[4];
    *(undefined4 *)(unaff_r5 + 0x18) = 3;
    if (iVar2 == 0) {
      iVar2 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
      if (unaff_r11 == 0) goto LAB_0c40e636;
      iVar5 = 0x200ceda4;
LAB_0c40e9a4:
      FUN_0c125c54(0x2cb8c21c,0x2cb8c204,*(undefined4 *)(iVar5 + 0x13c));
      func_0x0c4c9490();
      if (unaff_r6 != 0) goto LAB_0c40e854;
LAB_0c40e636:
      uVar3 = POSITIVE_INFINITY();
      uVar3 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar3);
      uVar4 = POSITIVE_INFINITY();
      goto LAB_0c40e896;
    }
    uVar3 = FUN_0c125c38(0x2cb8ca34);
    func_0x0c4c9490(unaff_r7[4],uVar3);
    iVar2 = codePointAt();
    if (unaff_r6 == 0) {
      if (unaff_r11 != 0) {
        FUN_0c125c54(0x2cb8c21c,0x2cb8c204,uRam200ceee0);
        func_0x0c4c9490();
      }
      goto LAB_0c40e636;
    }
LAB_0c40e7f6:
    uVar3 = 0x200ceda4;
    uVar14 = *(uint *)(unaff_r6 + 0x18);
    uVar10 = *(uint *)(unaff_r4 * 0x68 + 0x200ceda8);
    *(uint *)(unaff_r6 + 0x18) = uVar10;
    if (uVar10 == 0) {
      if (uVar14 != 0) {
        func_0x0c4c9490();
      }
LAB_0c40e816:
      func_0x0c4c8420();
      func_0x0c4c7ab8();
      goto LAB_0c40e824;
    }
    if (uVar14 != uVar10) {
      unaff_r7[4] = 0x200ceda4;
      func_0x0c4c8d60();
      uVar3 = unaff_r7[4];
    }
    unaff_r7[4] = uVar3;
    if ((iVar2 != 0) || (uVar10 < 10000)) goto LAB_0c40e816;
    func_0x0c4c9318();
    func_0x0c4c8bf8();
    func_0x0c4c7ab8();
    iVar5 = unaff_r7[4];
    if (unaff_r11 != 0) {
      if (unaff_r4 != 0) {
        if (unaff_r4 == 1) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,*(undefined4 *)(iVar5 + 0x6c));
          func_0x0c4c9490();
          goto LAB_0c40e854;
        }
        goto LAB_0c40e838;
      }
      FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,*(undefined4 *)(iVar5 + 4));
      func_0x0c4c9490();
      goto LAB_0c40e854;
    }
    if (unaff_r4 != 1) goto LAB_0c40e874;
LAB_0c40ee26:
    uVar3 = FUN_0c125c38(0x2cb47aa8);
    uVar4 = MIN_VALUE();
    func_0x0c4c8d60(unaff_r7[5],0x2cb8cd9c,uVar3,uVar4);
  }
  else {
    *(uint *)(unaff_r5 + 0x18) = unaff_r4 + 1U & 0xff;
    if (unaff_r7[4] == 0) {
      iVar2 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
LAB_0c40e824:
      if (unaff_r11 != 0) {
        iVar5 = 0x200ceda4;
        if (unaff_r4 == 0) {
          FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40ea2a;
        }
        else if (unaff_r4 == 1) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40e9f4;
        }
        else {
LAB_0c40e838:
          if (unaff_r4 == 3) goto LAB_0c40e9a4;
          FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,*(undefined4 *)(iVar5 + 0xd4));
          func_0x0c4c9490();
          if (unaff_r6 == 0) goto LAB_0c40e880;
        }
LAB_0c40e854:
        iVar5 = FUN_0c3fb834();
        if (iVar5 == 0) {
          func_0x0c4c8ef0();
        }
        else {
          func_0x0c4c8ef0();
        }
      }
      if (unaff_r4 == 1) {
LAB_0c40e9f4:
        if (iVar2 == 0) goto LAB_0c40ee26;
        uVar3 = MIN_VALUE();
        uVar3 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar3);
        uVar4 = MIN_VALUE();
      }
      else {
LAB_0c40e874:
        if (unaff_r4 == 3) goto LAB_0c40e636;
        if (unaff_r4 == 2) goto LAB_0c40e880;
LAB_0c40ea2a:
        uVar3 = MAX_VALUE();
        uVar3 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar3);
        uVar4 = MAX_VALUE();
      }
    }
    else {
      if (unaff_r4 == 0) {
        uVar3 = FUN_0c125c38(0x2cb8c620);
        func_0x0c4c9490(unaff_r7[4],uVar3);
        iVar2 = codePointAt();
        if (unaff_r6 != 0) goto LAB_0c40e7f6;
        if (unaff_r11 != 0) {
          FUN_0c125c54(0x2cb8c1a4,0x2cb8c18c,uRam200ceda8);
          func_0x0c4c9490();
        }
        goto LAB_0c40ea2a;
      }
      if (unaff_r4 == 1) {
        uVar3 = FUN_0c125c38(0x2cb8c63c);
        func_0x0c4c9490(unaff_r7[4],uVar3);
        iVar2 = codePointAt();
        if (unaff_r6 != 0) goto LAB_0c40e7f6;
        if (unaff_r11 != 0) {
          FUN_0c125c54(0x2cb8c1cc,0x2cb8c1b8,uRam200cee10);
          func_0x0c4c9490();
        }
        goto LAB_0c40e9f4;
      }
      uVar3 = FUN_0c125c38(0x2cb8c654);
      func_0x0c4c9490(unaff_r7[4],uVar3);
      iVar2 = codePointAt();
      if (unaff_r6 != 0) goto LAB_0c40e7f6;
      if (unaff_r11 != 0) {
        FUN_0c125c54(0x2cb8c1f0,0x2cb8c1dc,uRam200cee78);
        func_0x0c4c9490();
      }
LAB_0c40e880:
      uVar3 = EPSILON();
      uVar3 = FUN_0c125c54(0x2cb8cdb4,0x2cb8cda4,uVar3);
      uVar4 = EPSILON();
    }
LAB_0c40e896:
    func_0x0c4c8d60(unaff_r7[5],uVar3,uVar4);
  }
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c8ef0(unaff_r7[5]);
  }
  else {
    func_0x0c4c8ef0(unaff_r7[5]);
  }
  func_0x0c4c8090();
  func_0x0c4c8090();
  uVar3 = unaff_r7[5];
  func_0x0c4c8090(uVar3);
  iVar2 = func_0x0c4c8100();
  iVar5 = func_0x0c4c8100();
  iVar6 = func_0x0c4c8100(uVar3);
  iVar7 = func_0x0c4c8100();
  iVar8 = func_0x0c4c8100();
  iVar2 = iVar2 + iVar5 + iVar6 + 0xf;
  iVar5 = iVar7 + iVar8 + 0xf;
  if (unaff_r4 == 2) {
    if (iVar2 < 0x11e) {
      if (iVar2 < 0xfa) {
        cRam2010da94 = '\0';
        func_0x0c4c8420(unaff_r7[5],0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if (0x11c < iVar5) goto LAB_0c40e6ca;
    puVar12 = (undefined1 *)0x2010da94;
    cVar1 = cRam2010da94;
joined_r0x0c40ed00:
    if (cVar1 != '\0') goto LAB_0c40e6ca;
    *puVar12 = 1;
  }
  else {
    if (unaff_r4 == 3) {
      if (iVar2 < 0x11e) {
        if (iVar2 < 0xfa) {
          cRam2010da95 = '\0';
          func_0x0c4c8420(unaff_r7[5],0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar5) goto LAB_0c40e6ca;
      puVar12 = (undefined1 *)0x2010da95;
      cVar1 = cRam2010da95;
      goto joined_r0x0c40ed00;
    }
    if (unaff_r4 != 1) {
      if (iVar2 < 0x11e) {
        if (iVar2 < 0xfa) {
          cRam2010da96 = '\0';
          func_0x0c4c8420(unaff_r7[5],0x200007d1);
        }
        goto LAB_0c40e6ca;
      }
      if (0x11c < iVar5) goto LAB_0c40e6ca;
      puVar12 = (undefined1 *)0x2010da96;
      cVar1 = cRam2010da96;
      goto joined_r0x0c40ed00;
    }
    if (iVar2 < 0x11e) {
      if (iVar2 < 0xfa) {
        cRam2010da97 = '\0';
        func_0x0c4c8420(unaff_r7[5],0x200007d1);
      }
      goto LAB_0c40e6ca;
    }
    if ((0x11c < iVar5) || (cRam2010da97 != '\0')) goto LAB_0c40e6ca;
    cRam2010da97 = '\x01';
  }
  uVar3 = unaff_r7[5];
  func_0x0c4c8830(uVar3);
  func_0x0c4c8420(uVar3,0x11d - iVar5);
  func_0x0c4c8bf8(uVar3,3);
LAB_0c40e6ca:
  if (unaff_r7[3] != 0) {
    iVar2 = func_0x0c4c86e0(unaff_r7[3],0);
    uVar3 = FUN_0c98e208(iVar2,0);
    uVar4 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,0,0,uVar4);
    uVar4 = FUN_0c40d434();
    FUN_0c98abcc(iVar2,1,0,uVar4);
    iVar5 = *(int *)(unaff_r4 * 0x68 + 0x200ceda8);
    if (iVar5 == 0) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(undefined4 *)(iVar2 + 0x18) = 0;
        uVar14 = 0;
        uVar10 = 0;
        if (unaff_r4 != 2) {
          do {
            uVar14 = uVar10 & 0xffff;
            uVar10 = uVar10 + 1;
            FUN_0c98e370(iVar2,uVar3,uVar14,0);
          } while (uVar10 != 0x30);
          link_timeout(iVar2);
          return;
        }
        do {
          uVar10 = uVar14 & 0xffff;
          uVar14 = uVar14 + 1;
          FUN_0c98e370(iVar2,uVar3,uVar10,0);
        } while (uVar14 != 0x18);
      }
    }
    else {
      *(int *)(iVar2 + 0x18) = iVar5;
      if (unaff_r4 == 2) {
        sVar16 = 0;
        psVar15 = (short *)0x200cee7a;
        do {
          psVar15 = psVar15 + 1;
          if (*psVar15 == 0) {
            FUN_0c98e370(iVar2,uVar3,sVar16);
          }
          else {
            FUN_0c98e370(iVar2,uVar3,sVar16,100);
          }
          sVar16 = sVar16 + 1;
        } while (psVar15 != (short *)0x200ceeaa);
      }
      else {
        uVar14 = 0;
        puVar13 = (undefined2 *)(unaff_r4 * 0x68 + 0x200cedaa);
        do {
          uVar10 = uVar14 & 0xffff;
          puVar13 = puVar13 + 1;
          uVar14 = uVar14 + 1;
          FUN_0c98e370(iVar2,uVar3,uVar10,*puVar13);
        } while (uVar14 != 0x30);
      }
    }
    link_timeout(iVar2);
  }
  return;
}


