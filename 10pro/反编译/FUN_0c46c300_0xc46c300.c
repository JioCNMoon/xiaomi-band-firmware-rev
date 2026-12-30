// FUN_0c46c300 @ 0xc46c300  (thumb)

void FUN_0c46c300(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *unaff_r4;
  byte *pbVar14;
  char *pcVar15;
  int unaff_r7;
  int iVar16;
  bool bVar17;
  undefined8 uVar18;
  
  func_0x0c4c80a0();
  func_0x0c4c93c0();
  func_0x0c4c93c0();
  func_0x0c4c80a0();
  if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
    *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
    func_0x0c4c8cb8();
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
    func_0x0c4c8cb8();
  }
  func_0x0c4c8628();
  func_0x0c4c8500();
  func_0x0c4c8960();
  func_0x0c4c7e08(1);
  uVar6 = FUN_0c988bb4();
  func_0x0c4c7e08(0);
  func_0x0c4c8260(uVar6,1);
  FUN_0c462f94(uVar6,unaff_r4[8]);
  if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
    func_0x0c4c9188(uVar6,1,0x10);
  }
  else {
    func_0x0c4c9188(uVar6,3,0xffffffec,0x10);
  }
  func_0x0c4c7e08(1);
  uVar7 = func_0x0c4c8f30();
  func_0x0c4c7e08(0);
  if (unaff_r4[3] != 0) {
    func_0x0c4c9490(uVar7);
  }
  func_0x0c4c9188(uVar7,1,0x48,0x13);
  func_0x0c4c8628(uVar7,0xe8,0x2a);
  func_0x0c4c8bf8(uVar7,1);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x99;
  func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x18),0);
  FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
  if (*(char *)((int)unaff_r4 + 0x52) != '\0') {
    func_0x0c4c8960(uVar7,1);
  }
  func_0x0c4c7e08(1);
  if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
    uVar6 = func_0x0c4c8f30();
    if (unaff_r4[4] == 0) {
      func_0x0c4c8960(uVar6,1);
    }
    else {
      func_0x0c4c7e08(0);
      func_0x0c4c9188(uVar6,1,0x10,0x49);
      func_0x0c4c8628(uVar6,0x120,0x2a);
      func_0x0c4c8bf8(uVar6,1);
      uVar8 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar6,uVar8,0);
      func_0x0c4c9490(uVar6,unaff_r4[4]);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
      if (-1 < *(char *)((int)unaff_r4 + 7)) {
        uVar12 = unaff_r4[1] << 1 | (uint)(*(byte *)((int)unaff_r4 + 3) >> 7);
        if (uVar12 == 3) {
          uVar8 = unaff_r4[0xd];
          *(short *)(unaff_r7 + 0x9c) = (short)uVar8;
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)uVar8 >> 0x10);
        }
        else if ((uVar12 == 0xe) || (uVar12 == 5)) {
          *(undefined2 *)(unaff_r7 + 0x9c) = 0x2750;
        }
        else if (uVar12 == 0x36) {
          *(undefined2 *)(unaff_r7 + 0x9c) = 0xd9c4;
          *(undefined1 *)(unaff_r7 + 0x9e) = 0x30;
        }
        else if (uVar12 == 0x1b) {
          *(undefined2 *)(unaff_r7 + 0x9c) = 0x7af7;
          *(undefined1 *)(unaff_r7 + 0x9e) = 0x27;
        }
        else {
          bVar17 = uVar12 == 0x1f;
          if (bVar17) {
            uVar12 = 0x5c87;
          }
          if (bVar17) {
            *(short *)(unaff_r7 + 0x9c) = (short)uVar12;
          }
        }
      }
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x9c),0);
      if ((-1 < *(char *)((int)unaff_r4 + 7)) &&
         ((unaff_r4[1] << 1 | (uint)(*(byte *)((int)unaff_r4 + 3) >> 7)) == 0x22)) {
        uVar8 = func_0x0c4c8f30();
        uVar9 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar8,uVar9,0);
        uVar9 = unaff_r4[4];
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        xcE(uVar9,0x2cb9f1d8,unaff_r7 + 0xa0);
        uVar9 = FUN_0c125c38(0x2cb9f1e4);
        func_0x0c4c9490(uVar6,uVar9);
        func_0x0c4c8420(uVar6,0x200007d1);
        func_0x0c4c8420(uVar8,0x200007d1);
        iVar11 = *(int *)(unaff_r7 + 0xa0);
        if (iVar11 - 0xbU < 10) {
          uVar9 = FUN_0c125c38(0x2cb9f200);
          func_0x0c4c9490(uVar8,uVar9);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xa200;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xec;
          func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x20),0);
        }
        else if (iVar11 - 6U < 5) {
          uVar9 = FUN_0c125c38(0x2cb9f214);
          func_0x0c4c9490(uVar8,uVar9);
          *(undefined2 *)(unaff_r7 + 0x24) = 0x2c20;
          *(undefined1 *)(unaff_r7 + 0x26) = 0xe5;
          func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x24),0);
        }
        else if (iVar11 < 6) {
          uVar9 = FUN_0c125c38(0x2cb9f228);
          func_0x0c4c9490(uVar8,uVar9);
          *(undefined2 *)(unaff_r7 + 0x28) = 0x2c20;
          *(undefined1 *)(unaff_r7 + 0x2a) = 0xe5;
          func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x28),0);
        }
        func_0x0c4c8ef0(uVar8,uVar6,0x13,10);
      }
      func_0x0c4c7e08(1);
    }
    iVar11 = unaff_r7 + 0xa0;
    uVar8 = func_0x0c4c8f30();
    func_0x0c4c7e08(0);
    func_0x0c4c8420(uVar8,0x120);
    if (unaff_r4[4] == 0) {
      func_0x0c4c9188(uVar8,1,0x10,0x4b);
    }
    else {
      func_0x0c4c8ef0(uVar8,uVar6,0xd,0);
    }
    func_0x0c4c8bf8(uVar8,1);
    uVar6 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar8,uVar6,0);
    iVar16 = unaff_r4[0xc];
    if (iVar16 == 0) {
      iVar16 = FUN_0c46c214(0x120,0x2010ce74,unaff_r4[5]);
      unaff_r4[0xc] = iVar16;
    }
    if (iVar16 < 0x33) {
      uVar6 = 0x2d;
    }
    else {
      uVar6 = 0x5a;
    }
    func_0x0c4c80e8(uVar8,uVar6);
    func_0x0c4c9490(uVar8,unaff_r4[5]);
    func_0x0c4c7e08(1);
    uVar6 = func_0x0c4c8f30();
    func_0x0c4c8980(iVar11,0,0x40);
    FUN_0c465344(unaff_r4[0xb],0,iVar11,0x40);
    func_0x0c4c9490(uVar6,iVar11);
    func_0x0c4c8ef0(uVar6,uVar8,0xd,0);
    FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0x99;
    func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x2c),0);
    uVar6 = func_0x0c4c8d58();
    func_0x0c4c7e08(0);
    func_0x0c4c7fa0(uVar6,0x2cb9f23c);
    func_0x0c4c9188(uVar6,3,0xfffffff9,0x18);
    uVar8 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar8,0x200007d1);
    func_0x0c4c89c0(uVar8,0,0);
    func_0x0c4c7c60(uVar8,0,0);
    func_0x0c4c80a0(uVar8,0,0);
    func_0x0c4c93c0(uVar8,0,0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
    func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x30),0);
    FUN_0c3ff898(uVar8,0x2010cee0,0xff,0);
    func_0x0c4c8830(uVar8,2,0);
    func_0x0c4c8d60(uVar8,0x2cb9dcf8,*(int *)(unaff_r7 + 0xc) + -1);
    func_0x0c4c8ef0(uVar8,uVar6,9,0);
    if (*(int *)(unaff_r7 + 0xc) < 2) {
      func_0x0c4c8628(uVar7,0xe8,0x2a);
      func_0x0c4c8960(uVar6,1);
      func_0x0c4c8960(uVar8,1);
    }
    else {
      func_0x0c4c8628(uVar7,0xa0,0x2a);
      func_0x0c4c91b0(uVar6,1);
      func_0x0c4c91b0(uVar8,1);
    }
    func_0x0c4c7e08(1);
    return;
  }
  FUN_0c130d20(6,0x2cb9ed6c,0x2cb9d7e0,0x2cd22134);
  iVar11 = unaff_r4[0x15];
  if (iVar11 == 0) {
LAB_0c46d37e:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd22134);
    return;
  }
  if (*(char *)(iVar11 + 0xd) == '\x02') {
    uRam20110f1c = unaff_r4[2];
    uRam20110f20 = *unaff_r4;
    uRam20110f24 = unaff_r4[1];
    pcVar15 = *(char **)(iVar11 + 8);
    cVar4 = *pcVar15;
    if (cVar4 == '\x02') {
      FUN_0c130d20(6,0x2cb9ed98,0x2cb9d7e0,0x2cd22110);
      uVar7 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar7,0x118,0x2a);
      FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
      func_0x0c4c8830(uVar7,1,0);
      func_0x0c4c8bf8(uVar7,1);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 8));
      *(undefined1 *)(unaff_r7 + 0x36) = 0x21;
      *(undefined2 *)(unaff_r7 + 0x34) = 0x2121;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x34),0);
      func_0x0c4c9188(uVar7,1,0x10,0x13);
      uVar6 = uVar7;
      if (*(int *)(pcVar15 + 0x28) != 0) {
        uVar6 = func_0x0c4c8f30();
        func_0x0c4c8628(uVar6,0x120,0x2a);
        FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar6,1);
        func_0x0c4c8830(uVar6,1,0);
        func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x28));
        *(undefined1 *)(unaff_r7 + 0x3a) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x38) = 0x4040;
        func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x38),0);
        func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
      }
      uVar7 = uVar6;
      if (*(int *)(pcVar15 + 0x38) != 0) {
        uVar7 = func_0x0c4c8f30();
        func_0x0c4c8628(uVar7,0x120,0x2a);
        FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar7,1);
        func_0x0c4c8830(uVar7,1,0);
        func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 0x38));
        *(undefined1 *)(unaff_r7 + 0x3e) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x3c) = 0x4040;
        func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x3c),0);
        func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
      }
      if (*(int *)(pcVar15 + 0x80) == 0) {
        return;
      }
      if (*(int *)(pcVar15 + 0x60) == 0) {
        return;
      }
      if (*(int *)(pcVar15 + 0x90) == 0) {
        return;
      }
      if (*(int *)(pcVar15 + 0x70) == 0) {
        return;
      }
      uVar6 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar6,0x90,0x20);
      FUN_0c3ff898(uVar6,0x2010cee0,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x40) = 0x342a;
      *(undefined1 *)(unaff_r7 + 0x42) = 0xe5;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x40),0);
      func_0x0c4c8830(uVar6,1,0);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x80));
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
      uVar8 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar8,0x90,0x20);
      FUN_0c3ff898(uVar8,0x2010cee0,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x44) = 0x2121;
      *(undefined1 *)(unaff_r7 + 0x46) = 0x21;
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x44),0);
      func_0x0c4c8830(uVar8,1,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar15 + 0x60));
      func_0x0c4c8ef0(uVar8,uVar6,0xd,0);
      uVar6 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar6,0x90,0x20);
      FUN_0c3ff898(uVar6,0x2010cee0,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x48) = 0x342a;
      *(undefined1 *)(unaff_r7 + 0x4a) = 0xe5;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x48),0);
      func_0x0c4c8830(uVar6,1,0);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x90));
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0x90);
      uVar7 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar7,0x90,0x20);
      FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
      *(undefined1 *)(unaff_r7 + 0x4e) = 0x21;
      *(undefined2 *)(unaff_r7 + 0x4c) = 0x2121;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x4c),0);
      func_0x0c4c8830(uVar7,1,0);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 0x70));
      func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
      return;
    }
    if (cVar4 != '\x01') {
      if (cVar4 != '\x03') {
        FUN_0c130d20(6,0x2cb9ef9c,0x2cb9d7e0,0x2cd220a0);
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x2121;
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
        uVar6 = func_0x0c4c8f30();
        func_0x0c4c8530(uVar6,0x120,0);
        if ((*(int *)(pcVar15 + 8) != 0) && (func_0x0c4c9490(uVar6), pcVar15[0xc] != '\0')) {
          iVar11 = (uint)(byte)pcVar15[0xf] * 0x100 + (uint)(byte)pcVar15[0xe] * 0x10000 +
                   (uint)(byte)pcVar15[0x10];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar11;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar11 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar11 >> 0x10);
        }
        func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x9c),0);
        FUN_0c3ff898(uVar6,0x2010d054,0xff,0);
        func_0x0c4c8628(uVar6,0xed,0x2a);
        func_0x0c4c8bf8(uVar6,1);
        func_0x0c4c9188(uVar6,1,0x10,0x13);
        uVar7 = uVar6;
        if (*(int *)(pcVar15 + 0x28) != 0) {
          uVar7 = func_0x0c4c8f30();
          func_0x0c4c8530(uVar7,0x120,0);
          func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 0x28));
          *(undefined1 *)(unaff_r7 + 0x7e) = 0x40;
          *(undefined2 *)(unaff_r7 + 0x7c) = 0x4040;
          func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x7c),0);
          FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
          func_0x0c4c8bf8(uVar7,0);
          func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
        }
        if (*(int *)(pcVar15 + 0x60) == 0) {
          return;
        }
        uVar6 = func_0x0c4c81e0();
        func_0x0c4c8628(uVar6,0x120,1);
        *(undefined2 *)(unaff_r7 + 0x80) = 0;
        *(undefined1 *)(unaff_r7 + 0x82) = 0;
        func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x80),0);
        func_0x0c4c8e30(uVar6,0x19,0);
        func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
        uVar7 = func_0x0c4c8f30();
        func_0x0c4c8530(uVar7,0x120,0);
        iVar11 = *(int *)(pcVar15 + 0x80);
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x2121;
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
        if ((iVar11 != 0) && (func_0x0c4c9490(uVar7), pcVar15[0x84] != '\0')) {
          iVar11 = (uint)(byte)pcVar15[0x87] * 0x100 + (uint)(byte)pcVar15[0x86] * 0x10000 +
                   (uint)(byte)pcVar15[0x88];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar11;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar11 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar11 >> 0x10);
        }
        func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x9c),0);
        FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar7,0);
        func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
        uVar6 = func_0x0c4c8f30();
        func_0x0c4c8530(uVar6,0x120,0);
        func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x60));
        *(undefined1 *)(unaff_r7 + 0xa2) = 0x21;
        *(undefined2 *)(unaff_r7 + 0xa0) = 0x2121;
        func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0xa0),0);
        FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar6,0);
        func_0x0c4c8ef0(uVar6,uVar7,0xd);
        return;
      }
      FUN_0c130d20(6,0x2cb9ef70,0x2cb9d7e0,0x2cd220c4);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0x2121;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
      uVar6 = func_0x0c4c8f30();
      func_0x0c4c8530(uVar6,0x120,0);
      if ((*(int *)(pcVar15 + 8) != 0) && (func_0x0c4c9490(uVar6), pcVar15[0xc] != '\0')) {
        iVar11 = (uint)(byte)pcVar15[0xf] * 0x100 + (uint)(byte)pcVar15[0xe] * 0x10000 +
                 (uint)(byte)pcVar15[0x10];
        *(char *)(unaff_r7 + 0x9c) = (char)iVar11;
        *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar11 >> 8);
        *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar11 >> 0x10);
      }
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x9c),0);
      FUN_0c3ff898(uVar6,0x2010d054,0xff,0);
      func_0x0c4c8628(uVar6,0xed,0x2a);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c9188(uVar6,1,0x10,0x13);
      uVar7 = uVar6;
      if (*(int *)(pcVar15 + 0x48) != 0) {
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x3d;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x2e20;
        uVar7 = func_0x0c4c81e0();
        if (pcVar15[0x54] != '\0') {
          iVar11 = (uint)(byte)pcVar15[0x57] * 0x100 + (uint)(byte)pcVar15[0x56] * 0x10000 +
                   (uint)(byte)pcVar15[0x58];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar11;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar11 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar11 >> 0x10);
        }
        func_0x0c4c8628(uVar7,0x200007d1,0x28);
        func_0x0c4c8770(uVar7,0);
        func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x9c),0);
        func_0x0c4c89c0(uVar7,0);
        func_0x0c4c7c60(uVar7,0);
        func_0x0c4c80a0(uVar7,0);
        func_0x0c4c93c0(uVar7,0);
        func_0x0c4c89c0(uVar7,8,0);
        func_0x0c4c7c60(uVar7,8,0);
        func_0x0c4c8500(uVar7,0xc,0);
        *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x8514;
        uVar8 = func_0x0c4c8f30();
        func_0x0c4c8530(uVar8,0x120,0);
        func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar15 + 0x48));
        if (pcVar15[0x4c] != '\0') {
          iVar11 = (uint)(byte)pcVar15[0x4f] * 0x100 + (uint)(byte)pcVar15[0x4e] * 0x10000 +
                   (uint)(byte)pcVar15[0x50];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar11;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar11 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar11 >> 0x10);
        }
        func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x9c),0);
        FUN_0c3ff898(uVar8,0x2010cec8,0xff,0);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pcVar15 + 0x48);
        uVar9 = func_0x0c4c9448(uVar8,0,0x5a);
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar9;
        uVar13 = func_0x0c4c9448(uVar8,0,0x5b);
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar13;
        uVar10 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xc));
        iVar11 = func_0x0c4c8c18(*(undefined4 *)(unaff_r7 + 0xc),uVar10,uVar9,uVar13);
        if (iVar11 < 0x111) {
          iVar16 = iVar11 + 0x10;
        }
        else {
          func_0x0c4c8bf8(uVar8,1);
          iVar16 = 0x120;
          iVar11 = 0x110;
        }
        func_0x0c4c8530(uVar8,iVar11,0);
        func_0x0c4c8628(uVar7,iVar16,0x28);
        func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
        func_0x0c4c8ef0(uVar8,uVar7,9);
      }
      uVar6 = uVar7;
      if (*(int *)(pcVar15 + 0x28) != 0) {
        uVar6 = func_0x0c4c8f30();
        func_0x0c4c8530(uVar6,0x120,0);
        func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x28));
        *(undefined1 *)(unaff_r7 + 0x72) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x70) = 0x4040;
        func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x70),0);
        FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar6,0);
        func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
      }
      if (*(int *)(pcVar15 + 0x60) == 0) {
        return;
      }
      uVar7 = func_0x0c4c81e0();
      func_0x0c4c8628(uVar7,0x120,1);
      *(undefined2 *)(unaff_r7 + 0x74) = 0;
      *(undefined1 *)(unaff_r7 + 0x76) = 0;
      func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x74),0);
      func_0x0c4c8e30(uVar7,0x19,0);
      func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
      uVar6 = func_0x0c4c8f30();
      func_0x0c4c8530(uVar6,0x120,0);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x60));
      *(undefined2 *)(unaff_r7 + 0x78) = 0x2121;
      *(undefined1 *)(unaff_r7 + 0x7a) = 0x21;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x78),0);
      FUN_0c3ff898(uVar6,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar6,0);
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
      return;
    }
    FUN_0c130d20(6,0x2cb9edc4,0x2cb9d7e0,0x2cd220e8);
    *(undefined2 *)(unaff_r7 + 0xa0) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0xa2) = 0x22;
    uVar7 = func_0x0c4c8f30();
    func_0x0c4c8628(uVar7,0xec,0x200007d1);
    FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
    func_0x0c4c8bf8(uVar7,0);
    func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 8));
    *(undefined2 *)(unaff_r7 + 0x50) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x52) = 0x22;
    func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x50),0);
    func_0x0c4c9188(uVar7,1,0x10);
    uVar6 = uVar7;
    if (*(int *)(pcVar15 + 0x18) != 0) {
      uVar6 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar6,0x120,0x200007d1);
      FUN_0c3ff898(uVar6,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar6,1);
      func_0x0c4c9490(uVar6,*(undefined4 *)(pcVar15 + 0x18));
      *(undefined2 *)(unaff_r7 + 0x54) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x56) = 0x22;
      func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x54),0);
      func_0x0c4c8090();
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
    }
    *(undefined1 *)(unaff_r7 + 0xa2) = 0x40;
    *(undefined2 *)(unaff_r7 + 0xa0) = 0x4040;
    if (*(int *)(pcVar15 + 0x28) != 0) {
      if (pcVar15[0xb4] != '\0') {
        *(undefined2 *)(unaff_r7 + 0xa0) = 0x6400;
        *(undefined1 *)(unaff_r7 + 0xa2) = 0xff;
      }
      uVar7 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar7,0x120,0x200007d1);
      FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar7,1);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 0x28));
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0xa0),0);
      func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
      uVar6 = uVar7;
    }
    uVar7 = uVar6;
    if (*(int *)(pcVar15 + 0x38) != 0) {
      uVar7 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar7,0x120,0x200007d1);
      FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar7,0);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 0x38));
      *(undefined1 *)(unaff_r7 + 0x5a) = 0x40;
      *(undefined2 *)(unaff_r7 + 0x58) = 0x4040;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x58),0);
      func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
    }
    if (*(int *)(pcVar15 + 0x60) != 0) {
      uVar6 = func_0x0c4c81e0();
      func_0x0c4c8628(uVar6,0x120,1);
      *(undefined2 *)(unaff_r7 + 0x5c) = 0;
      *(undefined1 *)(unaff_r7 + 0x5e) = 0;
      func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x5c),0);
      func_0x0c4c8e30(uVar6,0x19,0);
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
      uVar7 = func_0x0c4c8f30();
      func_0x0c4c8628(uVar7,0x120,0x200007d1);
      FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar7,0);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar15 + 0x60));
      *(undefined2 *)(unaff_r7 + 0x60) = 0x6666;
      *(undefined1 *)(unaff_r7 + 0x62) = 0x66;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x60),0);
      func_0x0c4c8830(uVar7,1,0);
      func_0x0c4c8ef0(uVar7,uVar6,0xe,0);
      func_0x0c4c8090(uVar7);
    }
    if (pcVar15[0xb4] == '\0') {
      return;
    }
    uVar6 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar6,0x2cb9edf4);
    func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
    uVar6 = func_0x0c4c80d0(uVar6);
    func_0x0c4c8628(uVar6,0x120,0x14);
    func_0x0c4c83d8(uVar6,0,100);
    func_0x0c4c90a8(uVar6,0);
    func_0x0c4c8500(uVar6,0x21,0);
    func_0x0c4c8500(uVar6,0x21,0x20000);
    *(undefined1 *)(unaff_r7 + 0x66) = 0xff;
    *(undefined2 *)(unaff_r7 + 100) = 0x3900;
    func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 100),0x20000);
    *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
    *(undefined2 *)(unaff_r7 + 0x68) = 0x6600;
    func_0x0c4c8a50(uVar6,*(undefined4 *)(unaff_r7 + 0x68),0x20000);
    func_0x0c4c9430(uVar6,2,0x20000);
    func_0x0c4c83f8(uVar6,0);
    func_0x0c4c9188(uVar6,9,0);
    bVar5 = pcVar15[0xb6];
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar5;
    uVar8 = func_0x0c4c8d58();
    if (0x31 < bVar5) {
      uVar9 = 0;
      func_0x0c4c7fa0(uVar8,0x2cb9ee20);
      func_0x0c4c8ef0(uVar8,uVar6,0xb,0);
      uVar8 = func_0x0c4c81e0(uVar6,0);
      func_0x0c4c8628(uVar8,6);
      func_0x0c4c8500(uVar8,0x7fff,0);
      *(undefined1 *)(unaff_r7 + 0x6e) = 0xff;
      *(undefined2 *)(unaff_r7 + 0x6c) = 0xffff;
      func_0x0c4c8cb8(uVar8,*(undefined4 *)(unaff_r7 + 0x6c),0);
      func_0x0c4c83f8(uVar8,0x66,0);
      func_0x0c4c8770(uVar8,0,0);
      func_0x0c4c9188(uVar8,9,0,0);
      uVar8 = func_0x0c4c8d58();
      if (bVar5 == 100) {
        func_0x0c4c7fa0(uVar8,0x2cb9ef3c);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0xfa);
        uVar8 = func_0x0c4c8d58();
        func_0x0c4c7fa0(uVar8,0x2cb9ef18);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
        uVar9 = 0xc4;
        uVar13 = 0xd;
      }
      else {
        func_0x0c4c7fa0(uVar8,0x2cb9eeb0);
        uVar13 = func_0x0c4c8d58(uVar6,0);
        func_0x0c4c7fa0(uVar13,0x2cb9eee4);
        func_0x0c4c9188(uVar13,9,0x79,0);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0xfa);
        uVar8 = func_0x0c4c8d58();
        func_0x0c4c7fa0(uVar8,0x2cb9ef18);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
        if (bVar5 != 0x32) {
          if (99 < bVar5) {
            return;
          }
          uVar18 = FUN_0c67ddd8(bVar5);
          _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0xf5c28f5c,0x3fff5c28);
          uVar9 = FUN_0c67e40c();
          goto LAB_0c46dd82;
        }
        uVar13 = 0xe;
      }
      func_0x0c4c8ef0(uVar8,uVar7,uVar13,uVar9);
      func_0x0c4c90a8(uVar6,bVar5,0);
      return;
    }
    func_0x0c4c7fa0(uVar8,0x2cb9ee50);
    func_0x0c4c8ef0(uVar8,uVar6,2,0);
    uVar8 = func_0x0c4c8d58(uVar6,0);
    func_0x0c4c7fa0(uVar8,0x2cb9ee80);
    func_0x0c4c9188(uVar8,9,0);
    uVar8 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar8,0x2cb9eeb0);
    uVar9 = func_0x0c4c8d58(uVar6,0);
    func_0x0c4c7fa0(uVar9,0x2cb9eee4);
    func_0x0c4c9188(uVar9,9,0x79,0);
    func_0x0c4c8ef0(uVar8,uVar7,0xd,0xfa);
    uVar8 = func_0x0c4c8d58();
    func_0x0c4c7fa0(uVar8,0x2cb9ef18);
    func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
    uVar18 = FUN_0c67ddd8(bVar5);
    _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),0x1eb851ec,0x3ff1eb85);
    uVar9 = FUN_0c67e40c();
LAB_0c46dd82:
    func_0x0c4c8ef0(uVar8,uVar7,0xd,uVar9);
    func_0x0c4c90a8(uVar6,*(undefined4 *)(unaff_r7 + 0xc),0);
    return;
  }
  pbVar14 = *(byte **)(iVar11 + 4);
  if (pbVar14 == (byte *)0x0) goto LAB_0c46d37e;
  if ((*pbVar14 - 1 < 2) && (func_0x0c4c9188(uVar6,1,0x10), *pbVar14 == 2)) {
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x22;
    func_0x0c4c8cb8();
  }
  FUN_0c130d20(6,0x2cb9efc8,0x2cb9d7e0,0x2cd22084);
  uVar6 = func_0x0c4c8f30();
  *(undefined2 *)(unaff_r7 + 0x80) = 0x2121;
  *(undefined1 *)(unaff_r7 + 0x82) = 0x21;
  FUN_0c3ff898(uVar6,0x2010d054,0xff,0);
  uVar12 = (uint)*pbVar14;
  if (uVar12 == 2) {
    *(undefined2 *)(unaff_r7 + 0x80) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x82) = 0xff;
    FUN_0c3ff898(uVar6,0x2010ce74,0xff,0);
    uVar12 = (uint)*pbVar14;
  }
  if (uVar12 - 1 < 2) {
    func_0x0c4c8530(uVar6,0x120,0);
    func_0x0c4c9188(uVar6,1,0x10,0x50);
  }
  else {
    func_0x0c4c8530(uVar6,0xec,0);
    func_0x0c4c9188(uVar6,1,0x10);
  }
  if (**(int **)(pbVar14 + 4) != 0) {
    func_0x0c4c9490(uVar6);
    iVar11 = *(int *)(pbVar14 + 4);
    if (*(char *)(iVar11 + 4) != '\0') {
      iVar11 = (uint)*(byte *)(iVar11 + 7) * 0x100 + (uint)*(byte *)(iVar11 + 6) * 0x10000 +
               (uint)*(byte *)(iVar11 + 8);
      *(char *)(unaff_r7 + 0x80) = (char)iVar11;
      *(char *)(unaff_r7 + 0x81) = (char)((uint)iVar11 >> 8);
      *(char *)(unaff_r7 + 0x82) = (char)((uint)iVar11 >> 0x10);
    }
  }
  func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x80),0);
  func_0x0c4c8bf8(uVar6,0);
  uVar7 = uVar6;
  if (**(int **)(pbVar14 + 8) == 0) {
LAB_0c46c906:
    if (1 < *pbVar14 - 3) {
      return;
    }
    if (*(char *)**(undefined4 **)(pbVar14 + 0xc) != '\0') goto LAB_0c46c500;
  }
  else {
    if (((char *)**(undefined4 **)(pbVar14 + 0xc) == (char *)0x0) ||
       (*(char *)**(undefined4 **)(pbVar14 + 0xc) == '\0')) {
      uVar7 = func_0x0c4c8f30();
      func_0x0c4c8530(uVar7,0x120,0);
      func_0x0c4c9490(uVar7,**(undefined4 **)(pbVar14 + 8));
      *(undefined1 *)(unaff_r7 + 0x82) = 0x66;
      bVar5 = *pbVar14;
      *(undefined2 *)(unaff_r7 + 0x80) = 0x6666;
      if (bVar5 == 2) {
        *(undefined2 *)(unaff_r7 + 0x80) = 0x9999;
        *(undefined1 *)(unaff_r7 + 0x82) = 0x99;
      }
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x80),0);
      FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar7,1);
      func_0x0c4c8090();
      func_0x0c4c8ef0(uVar7,uVar6,0xd,0);
      goto LAB_0c46c906;
    }
    if (1 < *pbVar14 - 3) {
      return;
    }
LAB_0c46c500:
    uVar6 = func_0x0c4c8f30();
    func_0x0c4c9490(uVar6,**(undefined4 **)(pbVar14 + 0xc));
    FUN_0c3ff898(uVar6,0x2010cf10,0xff,0);
    iVar11 = *(int *)(pbVar14 + 0xc);
    iVar11 = (uint)*(byte *)(iVar11 + 7) * 0x100 + (uint)*(byte *)(iVar11 + 6) * 0x10000 +
             (uint)*(byte *)(iVar11 + 8);
    *(char *)(unaff_r7 + 0xa0) = (char)iVar11;
    *(char *)(unaff_r7 + 0xa2) = (char)((uint)iVar11 >> 0x10);
    *(char *)(unaff_r7 + 0xa1) = (char)((uint)iVar11 >> 8);
    func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0xa0),0);
    *(undefined1 *)(unaff_r7 + 0x86) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x84) = 0x2222;
    func_0x0c4c8a70(uVar6,*(undefined4 *)(unaff_r7 + 0x84),0);
    func_0x0c4c8530(uVar6,0x120,0);
    func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
    uVar7 = uVar6;
  }
  bVar5 = pbVar14[0x10];
  if (bVar5 == 0) {
    return;
  }
  uVar6 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar6,0x2cb9edf4);
  func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
  if (pbVar14[0x13] == 0) {
    iVar11 = *(int *)(pbVar14 + 0xc);
    bVar1 = *(byte *)(iVar11 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
    if (bVar1 != 0) {
      bVar1 = *(byte *)(iVar11 + 6);
      bVar2 = *(byte *)(iVar11 + 7);
      bVar3 = *(byte *)(iVar11 + 8);
      goto LAB_0c46c954;
    }
    FUN_0c12a8bc(unaff_r7 + 0xa0,0x20,0x2cb9efec,0xffffff);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084);
LAB_0c46daa4:
    if (*pbVar14 == 3) goto LAB_0c46c98a;
    uVar8 = func_0x0c4c80d0(uVar6);
    func_0x0c4c8628(uVar8,0x120,0x14);
    func_0x0c4c83d8(uVar8,0,100);
    func_0x0c4c90a8(uVar8,0);
    func_0x0c4c8500(uVar8,0x21,0);
    func_0x0c4c8500(uVar8,0x21,0x20000);
    if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c46c9c6;
    *(undefined2 *)(unaff_r7 + 0x90) = 0xc200;
    *(undefined1 *)(unaff_r7 + 0x92) = 0xf9;
    func_0x0c4c8cb8(uVar8,*(undefined4 *)(unaff_r7 + 0x90),0x20000);
    *(undefined2 *)(unaff_r7 + 0x94) = 0x7d0e;
    *(undefined1 *)(unaff_r7 + 0x96) = 0xf4;
    func_0x0c4c8a50(uVar8,*(undefined4 *)(unaff_r7 + 0x94),0x20000);
    func_0x0c4c9430(uVar8,2,0x20000);
  }
  else {
    bVar1 = pbVar14[0x15];
    bVar2 = pbVar14[0x16];
    bVar3 = pbVar14[0x17];
LAB_0c46c954:
    iVar11 = (uint)bVar3 + (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000;
    FUN_0c12a8bc(unaff_r7 + 0xa0,0x20,0x2cb9efec,iVar11);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084);
    if ((iVar11 != 0x1677ff) && (iVar11 != 0xd84ff)) {
      *(uint *)(unaff_r7 + 0xc) = (uint)(iVar11 == 0x48d0ff);
      goto LAB_0c46daa4;
    }
LAB_0c46c98a:
    uVar8 = func_0x0c4c80d0(uVar6);
    func_0x0c4c8628(uVar8,0x120,0x14);
    func_0x0c4c83d8(uVar8,0,100);
    func_0x0c4c90a8(uVar8,0);
    func_0x0c4c8500(uVar8,0x21,0);
    func_0x0c4c8500(uVar8,0x21,0x20000);
LAB_0c46c9c6:
    *(undefined2 *)(unaff_r7 + 0x88) = 0xb3ff;
    *(undefined1 *)(unaff_r7 + 0x8a) = 0x4a;
    func_0x0c4c8cb8(uVar8,*(undefined4 *)(unaff_r7 + 0x88),0x20000);
    *(undefined2 *)(unaff_r7 + 0x8c) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x8e) = 0x34;
    func_0x0c4c8a50(uVar8,*(undefined4 *)(unaff_r7 + 0x8c),0x20000);
    func_0x0c4c9430(uVar8,2,0x20000);
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar5;
  }
  func_0x0c4c83f8(uVar8,0);
  func_0x0c4c9188(uVar8,9,0);
  bVar5 = pbVar14[0x12];
  *(uint *)(unaff_r7 + 8) = (uint)bVar5;
  uVar9 = func_0x0c4c8d58();
  if (bVar5 < 0x32) {
    if (*pbVar14 == 3) {
      func_0x0c4c7fa0(uVar9,0x2cb9ee50);
      uVar13 = func_0x0c4c8d58();
      *(undefined4 *)(unaff_r7 + 4) = uVar13;
      func_0x0c4c7fa0(uVar13,0x2cb9ee80);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),uVar6,9);
    }
    else if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c4c7fa0(uVar9,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar9,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar9,uVar8,2,0);
    uVar6 = func_0x0c4c8d58();
    if (*pbVar14 == 3) {
LAB_0c46db84:
      uVar9 = 0x2cb9eeb0;
    }
    else {
LAB_0c46d3f4:
      uVar9 = 0x2cb9f148;
    }
    func_0x0c4c7fa0(uVar6,uVar9);
    func_0x0c4c8ef0(uVar6,uVar7,0xd,0xfa);
    uVar6 = func_0x0c4c8d58(uVar8,0);
    func_0x0c4c7fa0(uVar6,0x2cb9eee4);
    func_0x0c4c9188(uVar6,9,0x79,0);
  }
  else {
    if (*pbVar14 == 3) {
      func_0x0c4c7fa0(uVar9,0x2cb9f01c);
    }
    else if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c4c7fa0(uVar9,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar9,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar9,uVar8,0xb,0);
    uVar6 = func_0x0c4c81e0(uVar8,0);
    func_0x0c4c8628(uVar6,6);
    func_0x0c4c8500(uVar6,0x7fff,0);
    *(undefined2 *)(unaff_r7 + 0x98) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x9a) = 0xff;
    func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x98),0);
    func_0x0c4c83f8(uVar6,0x66,0);
    func_0x0c4c8770(uVar6,0,0);
    func_0x0c4c9188(uVar6,9,0,0);
    uVar6 = func_0x0c4c8d58();
    if (*pbVar14 == 3) {
      if (bVar5 != 100) goto LAB_0c46db84;
      func_0x0c4c7fa0(uVar6,0x2cb9f0ac);
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0xfa);
    }
    else {
      if (bVar5 != 100) goto LAB_0c46d3f4;
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        func_0x0c4c7fa0(uVar6,0x2cb9f114);
      }
      else {
        func_0x0c4c7fa0(uVar6,0x2cb9f0e0);
      }
      func_0x0c4c8ef0(uVar6,uVar7,0xd,0xfa);
      uVar6 = func_0x0c4c81e0(uVar8,0);
      func_0x0c4c8628(uVar6,6);
      func_0x0c4c8500(uVar6,0x7fff,0);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
      func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x9c),0);
      func_0x0c4c83f8(uVar6,0x66,0);
      func_0x0c4c8770(uVar6,0);
      func_0x0c4c9188(uVar6,9,0x7a,0);
    }
  }
  uVar6 = func_0x0c4c8d58();
  if (*pbVar14 == 3) {
    func_0x0c4c7fa0(uVar6,0x2cb9ef18);
  }
  else if (*(int *)(unaff_r7 + 0xc) == 0) {
    func_0x0c4c7fa0(uVar6,0x2cb9f1a8);
  }
  else {
    func_0x0c4c7fa0(uVar6,0x2cb9f17c);
  }
  func_0x0c4c8ef0(uVar6,uVar7,0xd,0);
  if (*pbVar14 == 3) {
    if (bVar5 < 0x32) {
      uVar18 = FUN_0c67ddd8(bVar5);
      uVar9 = 0x1eb851ec;
      uVar13 = 0x3ff1eb85;
    }
    else {
      if (bVar5 == 0x32) {
        func_0x0c4c8ef0(uVar6,uVar7,0xe,0);
        goto LAB_0c46cba8;
      }
      if (99 < bVar5) {
        if (bVar5 == 100) {
          func_0x0c4c8ef0(uVar6,uVar7,0xd,0xc4);
        }
        goto LAB_0c46cba8;
      }
      uVar18 = FUN_0c67ddd8(bVar5);
      uVar9 = 0xf5c28f5c;
      uVar13 = 0x3fff5c28;
    }
    _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar9,uVar13);
    uVar9 = FUN_0c67e40c();
    func_0x0c4c8ef0(uVar6,uVar7,0xd,uVar9);
    goto LAB_0c46cba8;
  }
  if (bVar5 < 0x32) {
    uVar18 = FUN_0c67ddd8(bVar5);
    uVar9 = 0x7ae147ae;
    uVar13 = 0x3fefae14;
  }
  else {
    if (bVar5 == 0x32) {
      func_0x0c4c8ef0(uVar6,uVar7,0xe,0);
      goto LAB_0c46cba8;
    }
    if (99 < bVar5) {
      if (bVar5 == 100) {
        func_0x0c4c8ef0(uVar6,uVar7,0xd,0xce);
      }
      goto LAB_0c46cba8;
    }
    uVar18 = FUN_0c67ddd8(bVar5);
    uVar9 = 0xae147ae1;
    uVar13 = 0x4002e147;
  }
  _fusion_async_cb((int)uVar18,(int)((ulonglong)uVar18 >> 0x20),uVar9,uVar13);
  uVar9 = FUN_0c67e40c();
  func_0x0c4c8ef0(uVar6,uVar7,0xd,uVar9);
LAB_0c46cba8:
  func_0x0c4c90a8(uVar8,*(undefined4 *)(unaff_r7 + 8),0);
  return;
}


