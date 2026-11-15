//  @ 0xc286f1c  (thumb)

void FUN_0c286f1c(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar2 = func_0x0c41d95c(0x2c643b2e,0);
  if (iVar2 == 0) {
    return;
  }
  uVar3 = func_0x0c41d95c(0x2c643b2e,0);
  func_0x0c06b0e8(6,0x2c6c245c,0x2c6c244b,0x2c6c3a0b,uVar3);
  uVar7 = (uint)bRam200bd3aa;
  func_0x0c06b0e8(6,0x2c6be9ff,0x2c6be9ee,0x2c6c3a0b,uVar7);
  if (param_1 == 0) {
    if (bRam200bd3aa != 0) {
      uVar1 = 6;
      uVar6 = 0x2c6c0f26;
      uVar3 = 0x2c6c249c;
      goto LAB_0c286fa2;
    }
  }
  else if (bRam200bd3aa != 0) {
    func_0x0c4349c0(&puStack_5c,0,0x2c);
    uStack_58 = 0x160021;
    func_0x0c06b0e8(6,0x2c6c247e,0x2c6c0f26,0x2c6c3a0b,uVar7);
    func_0x0c3ca7b4(&puStack_5c);
    return;
  }
  if (cRam200a9df4 == '\0') {
    return;
  }
  if ((cRam200cd6e9 == '\x06') && (iRam200cd750 == 0)) {
    uVar6 = 0x2c6c244b;
    uVar3 = 0x2c6c24b4;
    uVar1 = 6;
  }
  else {
    if (cRam200ce641 != '\0') {
      encodeURI();
      FUN_0c281e5c();
      return;
    }
    if (param_1 != 0) {
      cRam200ce0d8 = cRam200ce0d8 + '\x01';
      uRam200ce0d0 = func_0x0c06b470();
      uRam200ce760 = uRam200cdcf4;
    }
    iVar2 = func_0x0c3c8ffc();
    if (iVar2 != 0) {
      iVar2 = func_0x0c3c8ca8();
      *(byte *)(iVar2 + 0x4c) = *(byte *)(iVar2 + 0x4c) | 1;
      func_0x0c3c8ab4();
      func_0x0c1c1158(iVar2,&UNK_0c30819d,0x23,0x200cdcf0);
      *(undefined **)(iVar2 + 0x54) = &UNK_0c301de9;
      func_0x0c258600(0x2c6c0ddc);
      cRam200ce641 = 1;
      func_0x0c1c1158(iVar2,&UNK_0c301dc5,0);
      func_0x0c22fc80(1);
      iRam200ce708 = iVar2;
      func_0x0c06b0e8(6,0x2c6c24d6,0x2c6be865,0x2c6c3987);
      uVar6 = func_0x0c1bf09c(iRam200ce708);
      uVar3 = uRam200b3750;
      uVar4 = func_0x0c1d78fc(uRam200b3750);
      uVar3 = func_0x0c1d7920(uVar3);
      func_0x0c1baf58(uVar6,uVar4,uVar3);
      func_0x0c1f0074(uVar6,0);
      uVar3 = func_0x0c1c13a8();
      func_0x0c1c2f9a(uVar6,uVar3,0);
      uVar3 = func_0x0c1c13a8();
      func_0x0c1c2f3a(uVar6,uVar3,0);
      func_0x0c1bba44(uVar6,0x4000);
      func_0x0c1be9ee(iRam200ce708,0);
      uRam200ce058 = func_0x0c1deba0(uVar6);
      func_0x0c1bafe2(uRam200ce058,2,0,6);
      func_0x0c1baf58(uRam200ce058,0x140,0x41);
      func_0x0c1e17d8(uRam200ce058,0x2c6c085c);
      func_0x0c1bba44(uRam200ce058,0x4000);
      uRam200ce05c = func_0x0c1deba0(uVar6);
      func_0x0c1baf58(uRam200ce05c,0x140,0x41);
      func_0x0c1bafe2(uRam200ce05c,5,0,0xfffffffa);
      func_0x0c1e17d8(uRam200ce05c,0x2c6c0883);
      func_0x0c1bba44(uRam200ce05c,0x4000);
      uRam200ce060 = func_0x0c1deba0(uVar6);
      func_0x0c1baf58(uRam200ce060,0x12,0x152);
      func_0x0c1bafe2(uRam200ce060,7,6,0);
      func_0x0c1e17d8(uRam200ce060,0x2c6c08aa);
      func_0x0c1bba44(uRam200ce060,0x4000);
      uRam200ce064 = func_0x0c1deba0(uVar6);
      func_0x0c1baf58(uRam200ce064,0x12,0x152);
      func_0x0c1bafe2(uRam200ce064,8,0xfffffffa,0);
      func_0x0c1e17d8(uRam200ce064,0x2c6c08aa);
      func_0x0c1bba44(uRam200ce064,0x4000);
      uRam200ce050 = func_0x0c3c8430(uVar6);
      func_0x0c1baf58(uRam200ce050,0x66,0x12);
      func_0x0c1c2f4a(uRam200ce050,0);
      func_0x0c1c2f3a(uRam200ce050,0xff003119,0);
      func_0x0c1c309a(uRam200ce050,0x12,0);
      func_0x0c1c2f3a(uRam200ce050,0xff00f67b,0x20000);
      func_0x0c1c309a(uRam200ce050,0x12,0x20000);
      uVar3 = uRam200ce050;
      iVar5 = func_0x0c1d78fc(uRam200b3750);
      func_0x0c1bafe2(uVar3,1,(iVar5 - (iVar5 >> 0x1f)) * 0x8000 >> 0x10,6);
      iRam200cdfd8 = func_0x0c1d8cfc(uVar6);
      func_0x0c1baf58(iRam200cdfd8,0x80);
      *(undefined2 *)(iRam200cdfd8 + 0x24) = 0x10e;
      func_0x0c1bb38a();
      func_0x0c1dc944(iRam200cdfd8,0,0x5a);
      func_0x0c1c0d2c(iRam200cdfd8,0,0x30000);
      func_0x0c1bbaba(iRam200cdfd8,2);
      func_0x0c1c301a(iRam200cdfd8,0xff003119,0);
      func_0x0c1c300a(iRam200cdfd8,0x12,0);
      func_0x0c434f00(iRam200cdfd8,0);
      func_0x0c1c302a(iRam200cdfd8,0);
      func_0x0c1c301a(iRam200cdfd8,0xff00f67b,0x20000);
      func_0x0c1c300a(iRam200cdfd8,0x12,0x20000);
      func_0x0c434f00(iRam200cdfd8,0x20000);
      func_0x0c1c302a(iRam200cdfd8,0xff,0x20000);
      func_0x0c1bafe2(iRam200cdfd8,3,0xfffffffa,6);
      uRam200ce048 = func_0x0c3c8430(uVar6);
      func_0x0c1baf58(uRam200ce048,0x13,0x160);
      func_0x0c1c2f4a(uRam200ce048,0);
      func_0x0c1c2f3a(uRam200ce048,0xff003119,0);
      func_0x0c1c309a(uRam200ce048,0x13,0);
      func_0x0c1c30aa(uRam200ce048,1,0);
      func_0x0c1c2f4a(uRam200ce048,0xff,0x20000);
      func_0x0c1c2f3a(uRam200ce048,0xff00f67b,0x20000);
      func_0x0c1c309a(uRam200ce048,0x13,0x20000);
      func_0x0c1c30aa(uRam200ce048,1,0x20000);
      func_0x0c1bafe2(uRam200ce048,8,0xfffffffb,0);
      uRam200cdfd0 = func_0x0c1d8cfc(uVar6);
      func_0x0c1baf58(uRam200cdfd0,0x80);
      func_0x0c1dc944(uRam200cdfd0,0,0x5a);
      func_0x0c1c0d2c(uRam200cdfd0,0,0x30000);
      func_0x0c1bbaba(uRam200cdfd0,2);
      func_0x0c1c301a(uRam200cdfd0,0xff003119,0);
      func_0x0c1c300a(uRam200cdfd0,0x12,0);
      func_0x0c434f00(uRam200cdfd0,0);
      func_0x0c1c302a(uRam200cdfd0,0);
      func_0x0c1c301a(uRam200cdfd0,0xff00f67b,0x20000);
      func_0x0c1c300a(uRam200cdfd0,0x12,0x20000);
      func_0x0c434f00(uRam200cdfd0,0x20000);
      func_0x0c1c302a(uRam200cdfd0,0xff,0x20000);
      func_0x0c1bafe2(uRam200cdfd0,6,0xfffffffa,0xfffffffb);
      uRam200ce040 = func_0x0c3c8430(uVar6);
      func_0x0c1baf58(uRam200ce040,0xd2,0x13);
      func_0x0c1c2f4a(uRam200ce040,0);
      func_0x0c1c2f3a(uRam200ce040,0xff003119,0);
      func_0x0c1c309a(uRam200ce040,0);
      func_0x0c1c30aa(uRam200ce040,1,0);
      func_0x0c1c2f3a(uRam200ce040,0xff00f67b,0x20000);
      func_0x0c1c309a(uRam200ce040,0x12,0x20000);
      func_0x0c1c30aa(uRam200ce040,1,0x20000);
      func_0x0c1bafe2(uRam200ce040,5,0,0xfffffffc);
      iRam200cdfcc = func_0x0c1d8cfc(uVar6);
      func_0x0c1baf58(iRam200cdfcc,0x80);
      *(undefined2 *)(iRam200cdfcc + 0x24) = 0x5a;
      func_0x0c1bb38a();
      func_0x0c1dc944(iRam200cdfcc,0,0x5a);
      func_0x0c1c0d2c(iRam200cdfcc,0,0x30000);
      func_0x0c1bbaba(iRam200cdfcc,2);
      func_0x0c1c301a(iRam200cdfcc,0xff003119,0);
      func_0x0c1c300a(iRam200cdfcc,0x12,0);
      func_0x0c434f00(iRam200cdfcc,0);
      func_0x0c1c302a(iRam200cdfcc,0);
      func_0x0c1c301a(iRam200cdfcc,0xff00f67b,0x20000);
      func_0x0c1c300a(iRam200cdfcc,0x12,0x20000);
      func_0x0c434f00(iRam200cdfcc,0x20000);
      func_0x0c1c302a(iRam200cdfcc,0xff,0x20000);
      func_0x0c1bafe2(iRam200cdfcc,4,6,0xfffffffb);
      uRam200ce044 = func_0x0c3c8430(uVar6);
      func_0x0c1baf58(uRam200ce044,0x12,0x160);
      func_0x0c1c2f4a(uRam200ce044,0);
      func_0x0c1c2f3a(uRam200ce044,0xff003119,0);
      func_0x0c1c309a(uRam200ce044,0x13,0);
      func_0x0c1c30aa(uRam200ce044,0);
      func_0x0c1c2f4a(uRam200ce044,0xff,0x20000);
      func_0x0c1c2f3a(uRam200ce044,0xff00f67b,0x20000);
      func_0x0c1c309a(uRam200ce044,0x13,0x20000);
      func_0x0c1c30aa(uRam200ce044,0,0x20000);
      func_0x0c1bafe2(uRam200ce044,7,6,0);
      iRam200cdfd4 = func_0x0c1d8cfc(uVar6);
      func_0x0c1baf58(iRam200cdfd4,0x80);
      *(undefined2 *)(iRam200cdfd4 + 0x24) = 0xb4;
      func_0x0c1bb38a();
      func_0x0c1dc944(iRam200cdfd4,0,0x5a);
      func_0x0c1c0d2c(iRam200cdfd4,0,0x30000);
      func_0x0c1bbaba(iRam200cdfd4,2);
      func_0x0c1c301a(iRam200cdfd4,0xff003119,0);
      func_0x0c1c300a(iRam200cdfd4,0x12,0);
      func_0x0c434f00(iRam200cdfd4,0);
      func_0x0c1c302a(iRam200cdfd4,0);
      func_0x0c1c301a(iRam200cdfd4,0xff00f67b,0x20000);
      func_0x0c1c300a(iRam200cdfd4,0x12,0x20000);
      func_0x0c434f00(iRam200cdfd4,0x20000);
      func_0x0c1c302a(iRam200cdfd4,0xff,0x20000);
      func_0x0c1bafe2(iRam200cdfd4,1,6);
      uRam200ce04c = func_0x0c3c8430(uVar6);
      func_0x0c1baf58(uRam200ce04c,0x66,0x12);
      func_0x0c1c2f4a(uRam200ce04c,0);
      func_0x0c1c2f3a(uRam200ce04c,0xff003119,0);
      func_0x0c1c309a(uRam200ce04c,0x12,0);
      func_0x0c1c2f3a(uRam200ce04c,0xff00f67b,0x20000);
      func_0x0c1c309a(uRam200ce04c,0x12,0x20000);
      func_0x0c1c2f4a(uRam200ce04c,0xff,0x20000);
      uVar3 = uRam200ce04c;
      iVar5 = func_0x0c1d78fc(uRam200b3750);
      func_0x0c1bafe2(uVar3,1,(iVar5 + -0xcc) * 0x8000 >> 0x10,6);
      uRam200ce054 = func_0x0c1deba0(uVar6);
      func_0x0c1e17d8(uRam200ce054,0x2c6c24f2);
      func_0x0c1bbaba(uRam200ce054,0x10);
      func_0x0c1bba44(uRam200ce054,0x4000);
      func_0x0c1bafe2(uRam200ce054,9,0);
      func_0x0c1bba44(uRam200ce050,1);
      func_0x0c1bba44(iRam200cdfd8,1);
      func_0x0c1bba44(uRam200ce048,1);
      func_0x0c1bba44(uRam200cdfd0,1);
      func_0x0c1bba44(uRam200ce040,1);
      func_0x0c1bba44(iRam200cdfcc,1);
      func_0x0c1bba44(uRam200ce044,1);
      func_0x0c1bba44(iRam200cdfd4,1);
      func_0x0c1bba44(uRam200ce04c,1);
      func_0x0c1bba44(uRam200ce050,0x4000);
      func_0x0c1bba44(iRam200cdfd8,0x4000);
      func_0x0c1bba44(uRam200ce048,0x4000);
      func_0x0c1bba44(uRam200cdfd0,0x4000);
      func_0x0c1bba44(uRam200ce040,0x4000);
      func_0x0c1bba44(iRam200cdfcc,0x4000);
      func_0x0c1bba44(uRam200ce044,0x4000);
      func_0x0c1bba44(iRam200cdfd4,0x4000);
      func_0x0c1bba44(uRam200ce04c,0x4000);
      uRam200ce0c8 = func_0x0c1deba0(uVar6);
      func_0x0c1bafe2(uRam200ce0c8,2,0);
      func_0x0c1e17d8(uRam200ce0c8,0x2c6c08ce);
      func_0x0c1bba44(uRam200ce0c8,0x4000);
      FUN_0c281bec(0);
      uVar3 = func_0x0c44f104(uVar6);
      func_0x0c3bfb10(uVar3,0x2c68b59f);
      func_0x0c1baf58(uVar3,0xdc,0x5f);
      func_0x0c1bafe2(uVar3,2,0,0xa9);
      func_0x0c1c308a(uVar3,2,0);
      func_0x0c2eebd0();
      func_0x0c1c0d2c(uVar3,0x200cafa0,0);
      func_0x0c1c2d28(uVar3,0x200cafa0,0);
      func_0x0c1c0d2c(uVar3,0x200cdec0,0);
      func_0x0c1c2d28(uVar3,0x200cdec0,0);
      func_0x0c1bba44(uVar3,0x4000);
      uVar3 = func_0x0c1bf09c(uVar6);
      func_0x0c1c2faa(uVar3,0);
      func_0x0c1c2f4a(uVar3,0);
      func_0x0c1f0074(uVar3,0);
      func_0x0c1bbaba(uVar3,0x10);
      func_0x0c1baf58(uVar3,0x5d,0x30);
      func_0x0c1bafe2(uVar3,2,0,0x108);
      func_0x0c1bba44(uVar3,0x4000);
      uVar3 = func_0x0c1debbc(uVar3);
      func_0x0c1bafe2(uVar3,9,0);
      func_0x0c44f0b8(uVar3);
      func_0x0c1bba44(uVar3,0x4000);
      uRam200ce0dc = uVar3;
      uRam200ce0cc = func_0x0c1debbc(uVar6);
      func_0x0c1bafe2(uRam200ce0cc,5,0,0xffffff85);
      func_0x0c433b20(uRam200ce0cc);
      func_0x0c1c303a(uRam200ce0cc,0xff00f67b,0);
      uVar3 = uRam200ce0cc;
      uVar6 = func_0x0c0645e0(0x2c6c251c);
      func_0x0c1e3e08(uVar3,uVar6);
      func_0x0c1bba44(uRam200ce0cc,0x4000);
      encodeURI();
      uStack_58 = 0;
      uStack_54 = 0;
      puStack_5c = &UNK_0c436481;
      *(undefined **)(iVar2 + 0x70) = &UNK_0c436481;
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined4 *)(iVar2 + 0x78) = 0;
      *(undefined **)(iVar2 + 0x9c) = &UNK_0c4364bd;
      *(undefined4 *)(iVar2 + 0xa0) = 0;
      *(undefined4 *)(iVar2 + 0xa4) = 0;
      iRam200ce138 = func_0x0c3cce60(6,0x2c6c0ddc);
      if (iRam200ce138 != 0) {
        func_0x0c3ce890();
      }
      FUN_0c281e5c();
      if (param_1 == 0) {
        return;
      }
      func_0x0c45ff0c();
      return;
    }
    uVar1 = 3;
    uVar6 = 0x2c6be865;
    uVar3 = 0x2c6bf70e;
  }
LAB_0c286fa2:
  func_0x0c06b0e8(uVar1,uVar3,uVar6,0x2c6c3a0b,uVar7);
  return;
}


