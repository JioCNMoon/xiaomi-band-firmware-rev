// lv_rb_remove @ 0xc432830  (thumb)

void lv_rb_remove(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *in_r3;
  int unaff_r4;
  int unaff_r7;
  int *unaff_r8;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  if (*in_r3 == '\x11') {
    uVar1 = func_0x0c29b720();
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    func_0x0c29b746(*unaff_r8);
  }
  else {
    uVar1 = func_0x0c29b746(*unaff_r8);
    *(undefined4 *)(unaff_r7 + 4) = uVar1;
    func_0x0c29b720(*unaff_r8);
  }
  func_0x0c1e4450();
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x18),2,0);
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,0,0x12d);
  iVar2 = func_0x0c1debbc();
  *(int *)(unaff_r4 + 0x20) = iVar2;
  if (iVar2 == 0) {
    return;
  }
  func_0x0c42a2f4();
  uVar5 = *(undefined4 *)(unaff_r4 + 0x20);
  uVar1 = func_0x0c29b4f8(*(undefined2 *)(*unaff_r8 + 200));
  func_0x0c1e4450(uVar5,0x2c64bb12,uVar1);
  func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x20),2,0);
  iVar2 = func_0x0c1bb09c(*(undefined4 *)(unaff_r4 + 0x20));
  if (0xef < iVar2) {
    func_0x0c1e44d8(*(undefined4 *)(unaff_r4 + 0x20),3);
    func_0x0c1b913a(*(undefined4 *)(unaff_r4 + 0x20),0xf0);
  }
  func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x20),2,0,0x101);
  if (*unaff_r8 == 0) {
    uVar1 = 4;
    uVar5 = 0x2c6cc50e;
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
        uVar1 = 0x176;
      }
      else {
        uVar1 = 0x170;
      }
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x24),2,0,uVar1);
      goto LAB_0c432944;
    }
    uVar1 = 6;
    uVar5 = 0x2c76d1df;
  }
  func_0x0c06b0e8(uVar1,uVar5,0x2c6cd062,0x2c76d92f);
LAB_0c432944:
  uVar9 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 8) = uVar9;
  func_0x0c0712d4(unaff_r7 + 8,unaff_r7 + 0x14);
  lVar10 = func_0x0c0712f4(0x200c8d30);
  iVar2 = (int)((ulonglong)lVar10 >> 0x20);
  uVar6 = *(uint *)(unaff_r7 + 8);
  iVar4 = *(int *)(unaff_r7 + 0xc);
  iVar7 = (int)((ulonglong)(lVar10 + 0xe0f) >> 0x20);
  bVar8 = (uint)(lVar10 + 0xe0f) < uVar6;
  if (((int)((iVar7 - iVar4) - (uint)bVar8) < 0 ==
       (SBORROW4(iVar7,iVar4) != SBORROW4(iVar7 - iVar4,(uint)bVar8))) &&
     (bVar8 = uVar6 < (uint)lVar10,
     (int)((iVar4 - iVar2) - (uint)bVar8) < 0 ==
     (SBORROW4(iVar4,iVar2) != SBORROW4(iVar4 - iVar2,(uint)bVar8)))) {
    func_0x0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iVar2 = func_0x0c1d8e0c();
    *(int *)(unaff_r4 + 0x28) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    func_0x0c1ba638();
    uVar1 = func_0x0c1c13ec();
    func_0x0c1c2f3a(*(undefined4 *)(unaff_r4 + 0x28),uVar1,0);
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
      uVar1 = 0x2c7af0ac;
      iVar2 = (int)*(short *)(*unaff_r8 + 0xd4);
    }
    else {
      iVar2 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 0x14) = 0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      if (iVar2 != 0) {
        func_0x0c4349f0(unaff_r7 + 0x14,iVar2 + 0xda,6);
      }
      uVar1 = 0x2c64bb12;
      iVar2 = unaff_r7 + 0x14;
    }
    func_0x0c1e4450(*(undefined4 *)(unaff_r4 + 0x2c),uVar1,iVar2);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x2c),9,0);
    bVar8 = true;
  }
  else {
    func_0x0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780);
    iVar2 = func_0x0c1debbc();
    *(int *)(unaff_r4 + 0x34) = iVar2;
    if (iVar2 == 0) {
      return;
    }
    uVar1 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(iVar2,uVar1,0);
    func_0x0c1c303a(*(undefined4 *)(unaff_r4 + 0x34),0xffe5e5e5,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x34);
    uVar1 = func_0x0c0645e0(0x2c76d252);
    func_0x0c1e4450(uVar5,0x2c64bb12,uVar1);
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
    bVar8 = false;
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
    if (!bVar8) {
      func_0x0c1c308a(*(undefined4 *)(unaff_r4 + 0x34),3,0);
      func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x34),2,0xffffffec,0x1ab);
      func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x30),*(undefined4 *)(unaff_r4 + 0x34),0x14,4);
    }
  }
  if (cRam200c9008 == '\t') {
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x10),2,0x1b,0x82);
    func_0x0c1bc8b8(*(undefined4 *)(unaff_r4 + 0x14),*(undefined4 *)(unaff_r4 + 0x10),0x11,0);
    uVar5 = *(undefined4 *)(unaff_r4 + 0x18);
    uVar1 = func_0x0c29b720(*unaff_r8);
    func_0x0c1e4450(uVar5,0x2c6ce08f,uVar1,0x200cec94);
    uVar1 = func_0x0c1debbc();
    func_0x0c2eee14(uVar1,0x200c9c9c,0xff,0);
    func_0x0c1e4450(uVar1,0x2c64bb12,0x2c65f041);
    uVar5 = func_0x0c1debbc();
    func_0x0c2eee14(uVar5,0x200c9c9c,0xff,0);
    uVar3 = func_0x0c29b746(*unaff_r8);
    func_0x0c1e4450(uVar5,0x2c6ce08f,uVar3,0x200cec94);
    iVar2 = func_0x0c1bb09c(uVar1);
    iVar4 = func_0x0c1bb09c(uVar5);
    func_0x0c1bafe2(*(undefined4 *)(unaff_r4 + 0x18),2,(int)(short)-(short)((iVar2 + iVar4) / 2),
                    0x12d);
    func_0x0c1bc8b8(uVar1,*(undefined4 *)(unaff_r4 + 0x18),0x14,0);
    func_0x0c1bc8b8(uVar5,uVar1,0x14,0);
  }
  else {
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x10),0);
    func_0x0c1c30aa(*(undefined4 *)(unaff_r4 + 0x18),0);
  }
  return;
}


