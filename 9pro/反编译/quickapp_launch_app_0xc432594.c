// quickapp_launch_app @ 0xc432594  (thumb)

void quickapp_launch_app(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  
  func_0x0c06b0e8(6,0x2c76d108,0x2c6cd062,0x2c76db3b);
  func_0x0c0669b4(0x200cec94,0x2c6cd0d5);
  uVar1 = *(ushort *)(iRam200b9684 + 0xa0c);
  iRam200ceba0 = func_0x0c1debbc(param_1);
  if (iRam200ceba0 == 0) {
    return;
  }
  func_0x0c42a2f4();
  iVar5 = iRam200ceba0;
  uVar4 = func_0x0c29bdb0(iRam200cec8c);
  func_0x0c1e4450(iVar5,0x2c64bb12,uVar4);
  func_0x0c1c308a(iRam200ceba0,2,0);
  func_0x0c1bafe2(iRam200ceba0,2,0x10,0xc);
  iRam200ceba4 = func_0x0c1deba0(param_1);
  if (iRam200ceba4 == 0) {
    return;
  }
  if (uVar1 < 2) {
    func_0x0c1e17d8(iRam200ceba4,0x2c6ccda6);
  }
  else {
    func_0x0c1e17d8(iRam200ceba4,0x2c76d126);
    func_0x0c1bba44(iRam200ceba4,2);
    func_0x0c1c1158(iRam200ceba4,&UNK_0c314059,7,0);
    func_0x0c1bba44(iRam200ceba0,2);
    func_0x0c1c1158(iRam200ceba0,&UNK_0c314059,7,0);
  }
  iVar5 = func_0x0c1bb09c(iRam200ceba0);
  if (0x81 < iVar5) {
    func_0x0c1e44d8(iRam200ceba0,3);
    func_0x0c1b913a(iRam200ceba0,0x82);
  }
  func_0x0c1bc8b8(iRam200ceba4,iRam200ceba0,0x11,0,0);
  iRam200ceba8 = func_0x0c1debbc(param_1);
  if (iRam200ceba8 == 0) {
    return;
  }
  func_0x0c2eee14(iRam200ceba8,0x200c9cac,0x99,0);
  func_0x0c1b913a(iRam200ceba8,0x130);
  func_0x0c1e44d8(iRam200ceba8,0);
  func_0x0c1bafe2(iRam200ceba8,2,0,0x3b);
  uStack_58 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_58,&iStack_4c);
  func_0x0c06b0e8(6,0x2c76d145,0x2c6cd062,0x2c76dbc7,iStack_38,iStack_3c,iStack_40,iStack_44,
                  iStack_48,iStack_4c,iRam200c8d44,iRam200c8d40,iRam200c8d3c,iRam200c8d38,
                  iRam200c8d34,iRam200c8d30);
  iVar2 = iRam200ceba8;
  iVar10 = iRam200c8d38;
  iVar5 = iRam200c8d34;
  if (((iStack_38 == iRam200c8d44) && (iStack_3c == iRam200c8d40)) && (iStack_40 == iRam200c8d3c)) {
    uVar8 = ((iStack_44 * 0x3c + iStack_48) * 0x3c + iStack_4c) -
            ((iRam200c8d38 * 0x3c + iRam200c8d34) * 0x3c + iRam200c8d30);
  }
  else {
    uVar8 = (((iStack_44 + 0x18) * 0x3c + iStack_48) * 0x3c + iStack_4c) -
            ((iRam200c8d38 * 0x3c + iRam200c8d34) * 0x3c + iRam200c8d30);
  }
  if (uVar8 < 0xe10) {
    if ((int)uVar8 < 0x3c) {
      iVar5 = func_0x0c0645e0(0x2c76d1cb);
      uVar4 = 0x2c64bb12;
    }
    else {
      iVar5 = (int)uVar8 / 0x3c;
      uVar4 = func_0x0c0645fa(0x2c76d1b6,0x2c76d1a0);
    }
    func_0x0c1e4450(iVar2,uVar4,iVar5);
  }
  else {
    uVar4 = func_0x0c0645e0(0x2c76d180);
    func_0x0c1e4450(iVar2,0x2c76d194,iVar10,iVar5,uVar4);
  }
  func_0x0c1c308a(iRam200ceba8,2,0);
  iVar5 = func_0x0c1debbc(param_1);
  if (iVar5 == 0) {
    iRam200cebac = iVar5;
    return;
  }
  iRam200cebac = iVar5;
  uVar4 = func_0x0c2f3b20(0x200cd838);
  func_0x0c1c305a(iVar5,uVar4,0);
  iVar5 = iRam200cebac;
  sVar3 = func_0x0c29b6d0((int)*(short *)(iRam200cec8c + 0xca));
  func_0x0c1e4450(iVar5,0x2c7af0ac,(int)sVar3);
  func_0x0c1c308a(iRam200cebac,2,0);
  func_0x0c1bafe2(iRam200cebac,2,0,0x82);
  iVar5 = func_0x0c1debbc(param_1);
  if (iVar5 == 0) {
    iRam200cebb0 = iVar5;
    return;
  }
  iRam200cebb0 = iVar5;
  uVar4 = func_0x0c2f3b20(0x200cdb20);
  func_0x0c1c305a(iVar5,uVar4,0);
  uVar4 = func_0x0c1c13ec();
  func_0x0c1c303a(iRam200cebb0,uVar4,0);
  func_0x0c1c304a(iRam200cebb0,0x66,0);
  func_0x0c1e4450(iRam200cebb0,0x2c64bb12,0x200cec94);
  func_0x0c1bc8b8(iRam200cebb0,iRam200cebac,0x14,0,0xffffffe9);
  iRam200cebb4 = func_0x0c1debbc(param_1);
  if (iRam200cebb4 == 0) {
    return;
  }
  func_0x0c2eee14(iRam200cebb4,0x200c9c9c,0x99,0);
  iVar5 = iRam200cebb4;
  if (cRam200c9008 == '\x11') {
    uStack_5c = func_0x0c29b720();
    uVar4 = func_0x0c29b746(iRam200cec8c);
  }
  else {
    uStack_5c = func_0x0c29b746(iRam200cec8c);
    uVar4 = func_0x0c29b720(iRam200cec8c);
  }
  func_0x0c1e4450(iVar5,0x2c6ce08a,uStack_5c,0x200cec94,uVar4,0x200cec94);
  func_0x0c1c308a(iRam200cebb4,2,0);
  func_0x0c1bafe2(iRam200cebb4,2,0,0x12d);
  iRam200cebbc = func_0x0c1debbc(param_1);
  if (iRam200cebbc == 0) {
    return;
  }
  func_0x0c42a2f4();
  iVar5 = iRam200cebbc;
  uVar4 = func_0x0c29b4f8(*(undefined2 *)(iRam200cec8c + 200));
  func_0x0c1e4450(iVar5,0x2c64bb12,uVar4);
  func_0x0c1c308a(iRam200cebbc,2,0);
  iVar5 = func_0x0c1bb09c(iRam200cebbc);
  if (0xef < iVar5) {
    func_0x0c1e44d8(iRam200cebbc,3);
    func_0x0c1b913a(iRam200cebbc,0xf0);
  }
  func_0x0c1bafe2(iRam200cebbc,2,0,0x101);
  if (iRam200cec8c == 0) {
    uVar4 = 4;
    uVar7 = 0x2c6cc50e;
  }
  else {
    iVar10 = iRam200cec8c + 0xeb;
    iVar5 = func_0x0c29bd10(iVar10,0x2c62996e);
    if (iVar5 != 0) {
      iRam200cebc0 = func_0x0c1debbc(param_1);
      if (iRam200cebc0 == 0) {
        return;
      }
      func_0x0c4336dc();
      func_0x0c1e4450(iRam200cebc0,0x2c64bb12,iVar10);
      func_0x0c1c308a(iRam200cebc0,2,0);
      iVar5 = func_0x0c1bb09c(iRam200cebc0);
      if (0xef < iVar5) {
        func_0x0c1e44d8(iRam200cebc0,3);
        func_0x0c1b913a(iRam200cebc0,0xf0);
      }
      if (cRam200a9f58 == '\0') {
        uVar4 = 0x176;
      }
      else {
        uVar4 = 0x170;
      }
      func_0x0c1bafe2(iRam200cebc0,2,0,uVar4);
      goto LAB_0c432944;
    }
    uVar4 = 6;
    uVar7 = 0x2c76d1df;
  }
  func_0x0c06b0e8(uVar4,uVar7,0x2c6cd062,0x2c76d92f);
LAB_0c432944:
  uVar12 = func_0x0c06b470(0);
  uStack_58 = uVar12;
  func_0x0c0712d4(&uStack_58,&iStack_4c);
  lVar13 = func_0x0c0712f4(0x200c8d30);
  iVar5 = (int)((ulonglong)lVar13 >> 0x20);
  iVar10 = (int)((ulonglong)(lVar13 + 0xe0f) >> 0x20);
  bVar11 = (uint)(lVar13 + 0xe0f) < (uint)uStack_58;
  if (((int)((iVar10 - uStack_58._4_4_) - (uint)bVar11) < 0 ==
       (SBORROW4(iVar10,uStack_58._4_4_) != SBORROW4(iVar10 - uStack_58._4_4_,(uint)bVar11))) &&
     (bVar11 = (uint)uStack_58 < (uint)lVar13,
     (int)((uStack_58._4_4_ - iVar5) - (uint)bVar11) < 0 ==
     (SBORROW4(uStack_58._4_4_,iVar5) != SBORROW4(uStack_58._4_4_ - iVar5,(uint)bVar11)))) {
    func_0x0c06b0e8(6,0x2c76d1f8,0x2c6cd062,0x2c76d780);
    iRam200cebc4 = func_0x0c1d8e0c(param_1);
    if (iRam200cebc4 == 0) {
      return;
    }
    func_0x0c1ba638();
    uVar4 = func_0x0c1c13ec();
    func_0x0c1c2f3a(iRam200cebc4,uVar4,0);
    func_0x0c1c2f4a(iRam200cebc4,0x33,0);
    func_0x0c1c309a(iRam200cebc4,0x3c,0);
    func_0x0c1baf58(iRam200cebc4,0x60,0x32);
    func_0x0c1bafe2(iRam200cebc4,2,0,0x1a2);
    iRam200cebc8 = func_0x0c1debbc(iRam200cebc4);
    if (iRam200cebc8 == 0) {
      return;
    }
    func_0x0c433b20();
    if (cRam200a9fac == '\0') {
      uVar4 = 0x2c7af0ac;
      piVar9 = (int *)(int)*(short *)(iRam200cec8c + 0xd4);
    }
    else {
      iStack_4c = 0;
      iStack_48 = 0;
      iStack_44 = 0;
      iStack_40 = 0;
      if (iRam200cec8c != 0) {
        func_0x0c4349f0(&iStack_4c,iRam200cec8c + 0xda,6);
      }
      uVar4 = 0x2c64bb12;
      piVar9 = &iStack_4c;
    }
    func_0x0c1e4450(iRam200cebc8,uVar4,piVar9);
    func_0x0c1bafe2(iRam200cebc8,9,0);
    bVar11 = true;
  }
  else {
    func_0x0c06b0e8(3,0x2c76d20b,0x2c6cd062,0x2c76d780,iStack_38,iStack_3c,iStack_40,iStack_44,
                    iStack_48,iStack_4c,iRam200c8d44,iRam200c8d40,iRam200c8d3c,iRam200c8d38,
                    iRam200c8d34,iRam200c8d30);
    iVar5 = func_0x0c1debbc(param_1);
    if (iVar5 == 0) {
      iRam200cebd0 = iVar5;
      return;
    }
    iRam200cebd0 = iVar5;
    uVar4 = func_0x0c2f3b20(0x200ca520);
    func_0x0c1c305a(iVar5,uVar4,0);
    func_0x0c1c303a(iRam200cebd0,0xffe5e5e5,0);
    iVar5 = iRam200cebd0;
    uVar4 = func_0x0c0645e0(0x2c76d252);
    func_0x0c1e4450(iVar5,0x2c64bb12,uVar4);
    func_0x0c1c308a(iRam200cebd0,2,0);
    func_0x0c1bba44(iRam200cebd0,2);
    func_0x0c1c1158(iRam200cebd0,&UNK_0c314015,7,0);
    iVar5 = func_0x0c1bb09c(iRam200cebd0);
    if (iVar5 < 0xf3) {
      iVar5 = (int)(short)((short)(iVar5 / 2) + -0x8e);
    }
    else {
      func_0x0c1e44d8(iRam200cebd0,3);
      func_0x0c1b913a(iRam200cebd0,0xf3);
      iVar5 = -0x14;
    }
    func_0x0c1bafe2(iRam200cebd0,6,iVar5,0xfffffffc);
    iRam200cebcc = func_0x0c1deba0(param_1);
    if (iRam200cebcc == 0) {
      return;
    }
    bVar11 = false;
    func_0x0c1e17d8(iRam200cebcc,0x2c76d267);
    func_0x0c1bba44(iRam200cebcc,2);
    func_0x0c1c1158(iRam200cebcc,&UNK_0c314015,7,0);
    func_0x0c1bc8b8(iRam200cebcc,iRam200cebd0,0x11,0xfffffffc,0);
  }
  iVar5 = func_0x0c2e6c74();
  if (iVar5 != 0) {
    func_0x0c1c308a(iRam200ceba0,3,0);
    func_0x0c1bafe2(iRam200ceba0,2,0xfffffff0,0xc);
    func_0x0c1bc8b8(iRam200ceba4,iRam200ceba0,0x14,0,0);
    if (!bVar11) {
      func_0x0c1c308a(iRam200cebd0,3,0);
      func_0x0c1bafe2(iRam200cebd0,2,0xffffffec,0x1ab);
      func_0x0c1bc8b8(iRam200cebcc,iRam200cebd0,0x14,4,0);
    }
  }
  if (cRam200c9008 == '\t') {
    func_0x0c1bafe2(iRam200cebac,2,0x1b,0x82);
    func_0x0c1bc8b8(iRam200cebb0,iRam200cebac,0x11,0,0xffffffe9);
    iVar5 = iRam200cebb4;
    uVar4 = func_0x0c29b720(iRam200cec8c);
    func_0x0c1e4450(iVar5,0x2c6ce08f,uVar4,0x200cec94);
    uVar4 = func_0x0c1debbc(param_1);
    func_0x0c2eee14(uVar4,0x200c9c9c,0xff,0);
    func_0x0c1e4450(uVar4,0x2c64bb12,0x2c65f041);
    uVar7 = func_0x0c1debbc(param_1);
    func_0x0c2eee14(uVar7,0x200c9c9c,0xff,0);
    uVar6 = func_0x0c29b746(iRam200cec8c);
    func_0x0c1e4450(uVar7,0x2c6ce08f,uVar6,0x200cec94);
    iVar5 = func_0x0c1bb09c(uVar4);
    iVar10 = func_0x0c1bb09c(uVar7);
    func_0x0c1bafe2(iRam200cebb4,2,(int)(short)-(short)((iVar5 + iVar10) / 2),0x12d);
    func_0x0c1bc8b8(uVar4,iRam200cebb4,0x14,0,0);
    func_0x0c1bc8b8(uVar7,uVar4,0x14,0,0);
  }
  else {
    func_0x0c1c30aa(iRam200cebac,0);
    func_0x0c1c30aa(iRam200cebb4,0);
  }
  return;
}


