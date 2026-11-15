//  @ 0xc4329c4  (thumb)

void FUN_0c4329c4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  
  uVar7 = *(undefined4 *)(unaff_r4 + 0xc);
  if (param_3 < 0xe10) {
    if ((int)param_3 < 0x3c) {
      uVar3 = func_0x0c0645e0(0x2c76d1cb);
      uVar6 = 0x2c64bb12;
    }
    else {
      unaff_r7[1] = (int)param_3 / 0x3c;
      uVar6 = func_0x0c0645fa(0x2c76d1b6,0x2c76d1a0);
      uVar3 = unaff_r7[1];
    }
    func_0x0c1e4450(uVar7,uVar6,uVar3);
  }
  else {
    uVar6 = *(undefined4 *)(unaff_r5 + 4);
    *unaff_r7 = *(undefined4 *)(unaff_r5 + 8);
    unaff_r7[1] = uVar6;
    func_0x0c0645e0(0x2c76d180);
    func_0x0c1e4450(uVar7,0x2c76d194,*unaff_r7,unaff_r7[1]);
  }
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0xc),2,0);
  iVar2 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x10) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  uVar7 = func_0x0c2f3b20(0x200cd838);
  func_0x0c1c305a(iVar2,uVar7,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x10);
  sVar1 = func_0x0c29b6d0((int)*(short *)(*unaff_r8 + 0xca));
  func_0x0c1e4450(uVar7,0x2c7af0ac,(int)sVar1);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x10),2,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0,0x82);
  iVar2 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x14) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  uVar7 = func_0x0c2f3b20(0x200cdb20);
  func_0x0c1c305a(iVar2,uVar7,0);
  uVar7 = func_0x0c1c13ec();
  func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x14),uVar7,0);
  func_0x0c1c304a(*(undefined4 *)(unaff_r4 + 0x14),0x66,0);
  func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x14),0x2c64bb12,0x200cec94);
  func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x14,0);
  iVar2 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x18) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c2eee14(iVar2,0x200c9c9c,0x99,0);
  uVar7 = *(undefined4 *)(unaff_r4 + 0x18);
  if (cRam200c9008 == '\x11') {
    uVar6 = func_0x0c29b720();
    unaff_r7[1] = uVar6;
    func_0x0c29b746(*unaff_r8);
  }
  else {
    uVar6 = func_0x0c29b746(*unaff_r8);
    unaff_r7[1] = uVar6;
    func_0x0c29b720(*unaff_r8);
  }
  func_0x0c1e4450(uVar7,0x2c6ce08a,unaff_r7[1],0x200cec94);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,0,0x12d);
  iVar2 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x20) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c42a2f4();
  uVar6 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar7 = func_0x0c29b4f8(*(undefined2 *)(*unaff_r8 + 200));
  func_0x0c1e4450(uVar6,0x2c64bb12,uVar7);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x20),2,0);
  iVar2 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x20));
  if (0xef < iVar2) {
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x20),3);
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x20),0xf0);
  }
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x20),2,0,0x101);
  if (*unaff_r8 == 0) {
    uVar7 = 4;
    uVar6 = 0x2c6cc50e;
  }
  else {
    iVar4 = *unaff_r8 + 0xeb;
    iVar2 = func_0x0c29bd10(iVar4,0x2c62996e);
    if (iVar2 != 0) {
      iVar2 = func_0x0c1debbc();
      *(int *)(unaff_r4 + 0x24) = iVar2;
      if (iVar2 == 0) {
        return;
      }
      func_0x0c4336dc();
      func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x24),0x2c64bb12,iVar4);
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x24),2,0);
      iVar2 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x24));
      if (0xef < iVar2) {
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
    uVar6 = 0x2c76d1df;
  }
  func_0x0c06b0e8(uVar7,uVar6,0x2c6cd062,0x2c76d92f);
LAB_0c432944:
  uVar11 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 2) = uVar11;
  func_0x0c0712d4(unaff_r7 + 2,unaff_r7 + 5);
  lVar12 = func_0x0c0712f4(0x200c8d30);
  iVar2 = (int)((ulonglong)lVar12 >> 0x20);
  uVar8 = unaff_r7[2];
  iVar4 = unaff_r7[3];
  iVar9 = (int)((ulonglong)(lVar12 + 0xe0f) >> 0x20);
  bVar10 = (uint)(lVar12 + 0xe0f) < uVar8;
  if (((int)((iVar9 - iVar4) - (uint)bVar10) < 0 ==
       (SBORROW4(iVar9,iVar4) != SBORROW4(iVar9 - iVar4,(uint)bVar10))) &&
     (bVar10 = uVar8 < (uint)lVar12,
     (int)((iVar4 - iVar2) - (uint)bVar10) < 0 ==
     (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar10)))) {
    func_0x0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iVar2 = func_0x0c1d8e0c();
    *(int *)(unaff_r4 + 0x28) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    func_0x0c1ba638();
    uVar7 = func_0x0c1c13ec();
    func_0x0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x28),uVar7,0);
    func_0x0c1c2f4a(*(undefined4 *)(unaff_r4 + 0x28),0x33,0);
    func_0x0c1c309a(*(undefined4 *)(unaff_r4 + 0x28),0x3c,0);
    func_0x0c1baf58(*(undefined4 *)(unaff_r4 + 0x28),0x60,0x32);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x28),2,0,0x1a2);
    iVar2 = func_0x0c1debbc(*(undefined4 *)(unaff_r4 + 0x28));
    *(int *)(unaff_r4 + 0x2c) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    func_0x0c433b20();
    if (cRam200a9fac == '\0') {
      uVar7 = 0x2c7af0ac;
      puVar5 = (undefined4 *)(int)*(short *)(*unaff_r8 + 0xd4);
    }
    else {
      iVar2 = *unaff_r8;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r7[8] = 0;
      if (iVar2 != 0) {
        func_0x0c4349f0(unaff_r7 + 5,iVar2 + 0xda,6);
      }
      uVar7 = 0x2c64bb12;
      puVar5 = unaff_r7 + 5;
    }
    func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x2c),uVar7,puVar5);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
    bVar10 = true;
  }
  else {
    func_0x0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
    iVar2 = func_0x0c1debbc();
    *(int *)(unaff_r4 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    uVar7 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(iVar2,uVar7,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar7 = func_0x0c0645e0(0x2c76d252);
    func_0x0c1e4450(uVar6,0x2c64bb12,uVar7);
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),2,0);
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x34),2);
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c314015,7,0);
    iVar2 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x34));
    if (iVar2 < 0xf3) {
      iVar2 = (int)(short)((short)(iVar2 / 2) + -0x8e);
    }
    else {
      func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x34),3);
      func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x34),0xf3);
      iVar2 = -0x14;
    }
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),6,iVar2,0xfffffffc);
    iVar2 = func_0x0c1deba0();
    *(int *)(unaff_r4 + 0x30) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    bVar10 = false;
    func_0x0c1e17d8(iVar2,0x2c76d267);
    func_0x0c1bba44(*(undefined4 *)(unaff_r4 + 0x30),2);
    func_0x0c1c1158(*(undefined4 *)(unaff_r4 + 0x30),&UNK_0c314015,7,0);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x11,
                    0xfffffffc);
  }
  iVar2 = func_0x0c2e6c74();
  if (iVar2 != 0) {
    func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 4),3,0);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 4),2,0xfffffff0,0xc);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 8),*(undefined4 *)(unaff_r4 + 4),0x14);
    if (!bVar10) {
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
  }
  if (cRam200c9008 == '\t') {
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
    uVar6 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar7 = func_0x0c29b720(*unaff_r8);
    func_0x0c1e4450(uVar6,0x2c6ce08f,uVar7,0x200cec94);
    uVar7 = func_0x0c1debbc();
    func_0x0c2eee14(uVar7,0x200c9c9c,0xff,0);
    func_0x0c1e4450(uVar7,0x2c64bb12,0x2c65f041);
    uVar6 = func_0x0c1debbc();
    func_0x0c2eee14(uVar6,0x200c9c9c,0xff,0);
    uVar3 = func_0x0c29b746(*unaff_r8);
    func_0x0c1e4450(uVar6,0x2c6ce08f,uVar3,0x200cec94);
    iVar2 = func_0x0c1bb09c(uVar7);
    iVar4 = func_0x0c1bb09c(uVar6);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar4) / 2),
                    0x12d);
    func_0x0c1bc8b8(uVar7,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    func_0x0c1bc8b8(uVar6,uVar7,0x14,0);
  }
  else {
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


