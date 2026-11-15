//  @ 0xc4326d0  (thumb)

void FUN_0c4326d0(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int in_r3;
  int iVar6;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int *unaff_r8;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  int iStack00000000;
  int iStack00000004;
  int iStack00000008;
  int iStack0000000c;
  int iStack00000010;
  int iStack00000014;
  int iStack00000018;
  int iStack0000001c;
  
  iStack00000018 = unaff_r5[5];
  iStack00000014 = unaff_r7[5];
  iStack00000010 = unaff_r7[6];
  iStack0000000c = unaff_r7[7];
  iStack00000008 = unaff_r7[8];
  iStack00000004 = unaff_r7[9];
  iStack00000000 = unaff_r7[10];
  iStack0000001c = in_r3;
  func_0x0c06b0e8();
  if (((unaff_r7[10] == unaff_r5[5]) && (unaff_r7[9] == unaff_r5[4])) &&
     (unaff_r7[8] == unaff_r5[3])) {
    uVar3 = ((unaff_r7[7] * 0x3c + unaff_r7[6]) * 0x3c + unaff_r7[5]) -
            ((unaff_r5[2] * 0x3c + unaff_r5[1]) * 0x3c + *unaff_r5);
  }
  else {
    uVar3 = (((unaff_r7[7] + 0x18) * 0x3c + unaff_r7[6]) * 0x3c + unaff_r7[5]) -
            ((unaff_r5[2] * 0x3c + unaff_r5[1]) * 0x3c + *unaff_r5);
  }
  uVar7 = *(undefined4 *)(unaff_r4 + 0xc);
  if (uVar3 < 0xe10) {
    if ((int)uVar3 < 0x3c) {
      iVar6 = func_0x0c0645e0(0x2c76d1cb);
      uVar8 = 0x2c64bb12;
    }
    else {
      unaff_r7[1] = (int)uVar3 / 0x3c;
      uVar8 = func_0x0c0645fa(0x2c76d1b6,0x2c76d1a0);
      iVar6 = unaff_r7[1];
    }
    func_0x0c1e4450(uVar7,uVar8,iVar6);
  }
  else {
    iVar6 = unaff_r5[1];
    *unaff_r7 = unaff_r5[2];
    unaff_r7[1] = iVar6;
    iStack00000000 = func_0x0c0645e0(0x2c76d180);
    func_0x0c1e4450(uVar7,0x2c76d194,*unaff_r7,unaff_r7[1]);
  }
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0xc),2,0);
  iVar6 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x10) = iVar6;
  if (iVar6 == 0) {
    return;
  }
  uVar7 = func_0x0c2f3b20(0x200cd838);
  func_0x0c1c305a(iVar6,uVar7,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x10);
  sVar1 = func_0x0c29b6d0((int)*(short *)(*unaff_r8 + 0xca));
  func_0x0c1e4450(uVar7,0x2c7af0ac,(int)sVar1);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x10),2,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0,0x82);
  iVar6 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x14) = iVar6;
  if (iVar6 == 0) {
    return;
  }
  uVar7 = func_0x0c2f3b20(0x200cdb20);
  func_0x0c1c305a(iVar6,uVar7,0);
  uVar7 = func_0x0c1c13ec();
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x14),uVar7,0);
  func_0x0c1c304a(*(undefined4 *)(unaff_r4 + 0x14),0x66,0);
  func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x14),0x2c64bb12,0x200cec94);
  iStack00000000 = 0xffffffe9;
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x14,0);
  iVar6 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x18) = iVar6;
  if (iVar6 == 0) {
    return;
  }
  func_0x0c2eee14(iVar6,0x200c9c9c,0x99,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x18);
  if (cRam200c9008 == '\x11') {
    iVar6 = func_0x0c29b720();
    unaff_r7[1] = iVar6;
    iStack00000000 = func_0x0c29b746(*unaff_r8);
  }
  else {
    iVar6 = func_0x0c29b746(*unaff_r8);
    unaff_r7[1] = iVar6;
    iStack00000000 = func_0x0c29b720(*unaff_r8);
  }
  iStack00000004 = 0x200cec94;
  func_0x0c1e4450(uVar7,0x2c6ce08a,unaff_r7[1],0x200cec94);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,0,0x12d);
  iVar6 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x20) = iVar6;
  if (iVar6 == 0) {
    return;
  }
  func_0x0c42a2f4();
  uVar8 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar7 = func_0x0c29b4f8(*(undefined2 *)(*unaff_r8 + 200));
  func_0x0c1e4450(uVar8,0x2c64bb12,uVar7);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x20),2,0);
  iVar6 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x20));
  if (0xef < iVar6) {
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x20),3);
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x20),0xf0);
  }
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x20),2,0,0x101);
  if (*unaff_r8 == 0) {
    uVar7 = 4;
    uVar8 = 0x2c6cc50e;
  }
  else {
    iVar4 = *unaff_r8 + 0xeb;
    iVar6 = func_0x0c29bd10(iVar4,0x2c62996e);
    if (iVar6 != 0) {
      iVar6 = func_0x0c1debbc();
      *(int *)(unaff_r4 + 0x24) = iVar6;
      if (iVar6 == 0) {
        return;
      }
      func_0x0c4336dc();
      func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x24),0x2c64bb12,iVar4);
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x24),2,0);
      iVar6 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x24));
      if (0xef < iVar6) {
        func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x24),3);
        func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x24),0xf0);
      }
      if (cRam200a9f58 == '\0') {
        uVar7 = 0x176;
      }
      else {
        uVar7 = 0x170;
      }
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x24),2,0,uVar7);
      goto LAB_0c432944;
    }
    uVar7 = 6;
    uVar8 = 0x2c76d1df;
  }
  func_0x0c06b0e8(uVar7,uVar8,0x2c6cd062,0x2c76d92f);
LAB_0c432944:
  uVar11 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 2) = uVar11;
  func_0x0c0712d4(unaff_r7 + 2,unaff_r7 + 5);
  lVar12 = func_0x0c0712f4(0x200c8d30);
  iVar6 = (int)((ulonglong)lVar12 >> 0x20);
  uVar3 = unaff_r7[2];
  iVar4 = unaff_r7[3];
  iVar9 = (int)((ulonglong)(lVar12 + 0xe0f) >> 0x20);
  bVar10 = (uint)(lVar12 + 0xe0f) < uVar3;
  if (((int)((iVar9 - iVar4) - (uint)bVar10) < 0 ==
       (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar10))) &&
     (bVar10 = uVar3 < (uint)lVar12,
     (int)((iVar4 - iVar6) - (uint)bVar10) < 0 ==
     (SBORROW4(iVar4,iVar6) != SBORROW4(iVar4 - iVar6,(uint)bVar10)))) {
    func_0x0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iVar6 = func_0x0c1d8e0c();
    *(int *)(unaff_r4 + 0x28) = iVar6;
    if (iVar6 == 0) {
      return;
    }
    func_0x0c1ba638();
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x28),uVar7,0);
    func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x28),0x33,0);
    func_0x0c1c309a(*(undefined4 *)(unaff_r4 + 0x28),0x3c,0);
    func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x60,0x32);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),2,0,0x1a2);
    iVar6 = func_0x0c1debbc(*(undefined4 *)(unaff_r4 + 0x28));
    *(int *)(unaff_r4 + 0x2c) = iVar6;
    if (iVar6 == 0) {
      return;
    }
    func_0x0c433b20();
    if (cRam200a9fac == '\0') {
      uVar7 = 0x2c7af0ac;
      piVar5 = (int *)(int)*(short *)(*unaff_r8 + 0xd4);
    }
    else {
      iVar6 = *unaff_r8;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      if (iVar6 != 0) {
        func_0x0c4349f0(unaff_r7 + 5,iVar6 + 0xda,6);
      }
      uVar7 = 0x2c64bb12;
      piVar5 = unaff_r7 + 5;
    }
    func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x2c),uVar7,piVar5);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
    iVar4 = 1;
  }
  else {
    iStack0000001c = unaff_r5[4];
    iStack00000018 = unaff_r5[5];
    iStack00000014 = unaff_r7[5];
    iStack00000010 = unaff_r7[6];
    iStack0000000c = unaff_r7[7];
    iStack00000008 = unaff_r7[8];
    iStack00000004 = unaff_r7[9];
    iStack00000000 = unaff_r7[10];
    func_0x0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
    iVar6 = func_0x0c1debbc();
    *(int *)(unaff_r4 + 0x34) = iVar6;
    if (iVar6 == 0) {
      return;
    }
    uVar7 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(iVar6,uVar7,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar7 = func_0x0c0645e0(0x2c76d252);
    func_0x0c1e4450(uVar8,0x2c64bb12,uVar7);
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
    iVar6 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
    if (iVar6 < 0xf3) {
      iVar6 = (int)(short)((short)(iVar6 / 2) + -0x8e);
    }
    else {
      func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x34),3);
      func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
      iVar6 = -0x14;
    }
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar6,0xfffffffc);
    iVar6 = func_0x0c1deba0();
    *(int *)(unaff_r4 + 0x30) = iVar6;
    if (iVar6 == 0) {
      return;
    }
    iVar4 = 0;
    func_0x0c1e17d8(iVar6,0x2c76d267);
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
    iStack00000000 = 0;
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,
                    0xfffffffc);
  }
  iVar6 = func_0x0c2e6c74();
  if (iVar6 != 0) {
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
    iStack00000000 = 0;
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
    if (iVar4 == 0) {
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      iStack00000000 = iVar4;
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
  }
  if (cRam200c9008 == '\t') {
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
    iStack00000000 = 0xffffffe9;
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
    uVar8 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar7 = func_0x0c29b720(*unaff_r8);
    func_0x0c1e4450(uVar8,0x2c6ce08f,uVar7,0x200cec94);
    uVar7 = func_0x0c1debbc();
    func_0x0c2eee14(uVar7,0x200c9c9c,0xff,0);
    func_0x0c1e4450(uVar7,0x2c64bb12,0x2c65f041);
    uVar8 = func_0x0c1debbc();
    func_0x0c2eee14(uVar8,0x200c9c9c,0xff,0);
    uVar2 = func_0x0c29b746(*unaff_r8);
    func_0x0c1e4450(uVar8,0x2c6ce08f,uVar2,0x200cec94);
    iVar6 = func_0x0c1bb09c(uVar7);
    iVar4 = func_0x0c1bb09c(uVar8);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar6 + iVar4) / 2),
                    0x12d);
    iStack00000000 = 0;
    func_0x0c1bc8b8(uVar7,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    iStack00000000 = 0;
    func_0x0c1bc8b8(uVar8,uVar7,0x14,0);
  }
  else {
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


