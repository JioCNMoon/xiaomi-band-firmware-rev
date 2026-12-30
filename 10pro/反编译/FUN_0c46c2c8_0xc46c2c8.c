// FUN_0c46c2c8 @ 0xc46c2c8  (thumb)

undefined4 FUN_0c46c2c8(undefined4 param_1)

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
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 *unaff_r4;
  byte *pbVar15;
  char *pcVar16;
  int unaff_r7;
  int iVar17;
  bool bVar18;
  undefined8 uVar19;
  
  uVar6 = func_0x0c4c81e0(param_1,0);
  func_0x0c4c7e08(0);
  func_0x0c4c83f8(uVar6,0xff,0);
  func_0x0c4c8770(uVar6,0);
  func_0x0c4c89c0(uVar6,0);
  func_0x0c4c7c60(uVar6,0);
  func_0x0c4c80a0(uVar6,0);
  func_0x0c4c93c0(uVar6,0);
  func_0x0c4c93c0(uVar6,0x16,0);
  func_0x0c4c80a0(uVar6,2,0);
  if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
    *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
    func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x14));
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
    func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x10),0);
  }
  func_0x0c4c8628(uVar6,0x140,0x200007d1);
  func_0x0c4c8500(uVar6,0x24,0);
  func_0x0c4c8960(uVar6,2);
  func_0x0c4c7e08(1);
  uVar7 = FUN_0c988bb4(uVar6);
  func_0x0c4c7e08(0);
  func_0x0c4c8260(uVar7,1);
  FUN_0c462f94(uVar7,unaff_r4[8]);
  if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
    func_0x0c4c9188(uVar7,1,0x10);
  }
  else {
    func_0x0c4c9188(uVar7,3,0xffffffec,0x10);
  }
  func_0x0c4c7e08(1);
  uVar8 = func_0x0c4c8f30(uVar6);
  func_0x0c4c7e08(0);
  if (unaff_r4[3] != 0) {
    func_0x0c4c9490(uVar8);
  }
  func_0x0c4c9188(uVar8,1,0x48,0x13);
  func_0x0c4c8628(uVar8,0xe8,0x2a);
  func_0x0c4c8bf8(uVar8,1);
  *(undefined2 *)(unaff_r7 + 0x18) = 0x9999;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0x99;
  func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x18),0);
  FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
  if (*(char *)((int)unaff_r4 + 0x52) != '\0') {
    func_0x0c4c8960(uVar8,1);
  }
  func_0x0c4c7e08(1);
  if (*(char *)((int)unaff_r4 + 0x52) == '\0') {
    uVar7 = func_0x0c4c8f30(uVar6);
    if (unaff_r4[4] == 0) {
      func_0x0c4c8960(uVar7,1);
    }
    else {
      func_0x0c4c7e08(0);
      func_0x0c4c9188(uVar7,1,0x10,0x49);
      func_0x0c4c8628(uVar7,0x120,0x2a);
      func_0x0c4c8bf8(uVar7,1);
      uVar9 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar7,uVar9,0);
      func_0x0c4c9490(uVar7,unaff_r4[4]);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
      if (-1 < *(char *)((int)unaff_r4 + 7)) {
        uVar13 = unaff_r4[1] << 1 | (uint)(*(byte *)((int)unaff_r4 + 3) >> 7);
        if (uVar13 == 3) {
          uVar9 = unaff_r4[0xd];
          *(short *)(unaff_r7 + 0x9c) = (short)uVar9;
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)uVar9 >> 0x10);
        }
        else if ((uVar13 == 0xe) || (uVar13 == 5)) {
          *(undefined2 *)(unaff_r7 + 0x9c) = 0x2750;
        }
        else if (uVar13 == 0x36) {
          *(undefined2 *)(unaff_r7 + 0x9c) = 0xd9c4;
          *(undefined1 *)(unaff_r7 + 0x9e) = 0x30;
        }
        else if (uVar13 == 0x1b) {
          *(undefined2 *)(unaff_r7 + 0x9c) = 0x7af7;
          *(undefined1 *)(unaff_r7 + 0x9e) = 0x27;
        }
        else {
          bVar18 = uVar13 == 0x1f;
          if (bVar18) {
            uVar13 = 0x5c87;
          }
          if (bVar18) {
            *(short *)(unaff_r7 + 0x9c) = (short)uVar13;
          }
        }
      }
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x9c),0);
      if ((-1 < *(char *)((int)unaff_r4 + 7)) &&
         ((unaff_r4[1] << 1 | (uint)(*(byte *)((int)unaff_r4 + 3) >> 7)) == 0x22)) {
        uVar9 = func_0x0c4c8f30(uVar6);
        uVar10 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar9,uVar10,0);
        uVar10 = unaff_r4[4];
        *(undefined4 *)(unaff_r7 + 0xa0) = 0;
        xcE(uVar10,0x2cb9f1d8,unaff_r7 + 0xa0);
        uVar10 = FUN_0c125c38(0x2cb9f1e4);
        func_0x0c4c9490(uVar7,uVar10);
        func_0x0c4c8420(uVar7,0x200007d1);
        func_0x0c4c8420(uVar9,0x200007d1);
        iVar12 = *(int *)(unaff_r7 + 0xa0);
        if (iVar12 - 0xbU < 10) {
          uVar10 = FUN_0c125c38(0x2cb9f200);
          func_0x0c4c9490(uVar9,uVar10);
          *(undefined2 *)(unaff_r7 + 0x20) = 0xa200;
          *(undefined1 *)(unaff_r7 + 0x22) = 0xec;
          func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x20),0);
        }
        else if (iVar12 - 6U < 5) {
          uVar10 = FUN_0c125c38(0x2cb9f214);
          func_0x0c4c9490(uVar9,uVar10);
          *(undefined2 *)(unaff_r7 + 0x24) = 0x2c20;
          *(undefined1 *)(unaff_r7 + 0x26) = 0xe5;
          func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x24),0);
        }
        else if (iVar12 < 6) {
          uVar10 = FUN_0c125c38(0x2cb9f228);
          func_0x0c4c9490(uVar9,uVar10);
          *(undefined2 *)(unaff_r7 + 0x28) = 0x2c20;
          *(undefined1 *)(unaff_r7 + 0x2a) = 0xe5;
          func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x28),0);
        }
        func_0x0c4c8ef0(uVar9,uVar7,0x13,10);
      }
      func_0x0c4c7e08(1);
    }
    iVar12 = unaff_r7 + 0xa0;
    uVar9 = func_0x0c4c8f30(uVar6);
    func_0x0c4c7e08(0);
    func_0x0c4c8420(uVar9,0x120);
    if (unaff_r4[4] == 0) {
      func_0x0c4c9188(uVar9,1,0x10,0x4b);
    }
    else {
      func_0x0c4c8ef0(uVar9,uVar7,0xd,0);
    }
    func_0x0c4c8bf8(uVar9,1);
    uVar7 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(uVar9,uVar7,0);
    iVar17 = unaff_r4[0xc];
    if (iVar17 == 0) {
      iVar17 = FUN_0c46c214(0x120,0x2010ce74,unaff_r4[5]);
      unaff_r4[0xc] = iVar17;
    }
    if (iVar17 < 0x33) {
      uVar7 = 0x2d;
    }
    else {
      uVar7 = 0x5a;
    }
    func_0x0c4c80e8(uVar9,uVar7);
    func_0x0c4c9490(uVar9,unaff_r4[5]);
    func_0x0c4c7e08(1);
    uVar7 = func_0x0c4c8f30(uVar6);
    func_0x0c4c8980(iVar12,0,0x40);
    FUN_0c465344(unaff_r4[0xb],0,iVar12,0x40);
    func_0x0c4c9490(uVar7,iVar12);
    func_0x0c4c8ef0(uVar7,uVar9,0xd,0);
    FUN_0c3ff898(uVar7,0x2010cef8,0xff,0);
    *(undefined2 *)(unaff_r7 + 0x2c) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x2e) = 0x99;
    func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x2c),0);
    uVar7 = func_0x0c4c8d58(uVar6,0);
    func_0x0c4c7e08(0);
    func_0x0c4c7fa0(uVar7,0x2cb9f23c);
    func_0x0c4c9188(uVar7,3,0xfffffff9,0x18);
    uVar9 = func_0x0c4c8f30(uVar6);
    func_0x0c4c8628(uVar9,0x200007d1);
    func_0x0c4c89c0(uVar9,0,0);
    func_0x0c4c7c60(uVar9,0,0);
    func_0x0c4c80a0(uVar9,0,0);
    func_0x0c4c93c0(uVar9,0,0);
    *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
    *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
    func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x30),0);
    FUN_0c3ff898(uVar9,0x2010cee0,0xff,0);
    func_0x0c4c8830(uVar9,2,0);
    func_0x0c4c8d60(uVar9,0x2cb9dcf8,*(int *)(unaff_r7 + 0xc) + -1);
    func_0x0c4c8ef0(uVar9,uVar7,9,0);
    if (*(int *)(unaff_r7 + 0xc) < 2) {
      func_0x0c4c8628(uVar8,0xe8,0x2a);
      func_0x0c4c8960(uVar7,1);
      func_0x0c4c8960(uVar9,1);
    }
    else {
      func_0x0c4c8628(uVar8,0xa0,0x2a);
      func_0x0c4c91b0(uVar7,1);
      func_0x0c4c91b0(uVar9,1);
    }
    func_0x0c4c7e08(1);
    return uVar6;
  }
  FUN_0c130d20(6,0x2cb9ed6c,0x2cb9d7e0,0x2cd22134);
  iVar12 = unaff_r4[0x15];
  if (iVar12 == 0) {
LAB_0c46d37e:
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd22134);
    return uVar6;
  }
  if (*(char *)(iVar12 + 0xd) == '\x02') {
    uRam20110f1c = unaff_r4[2];
    uRam20110f20 = *unaff_r4;
    uRam20110f24 = unaff_r4[1];
    pcVar16 = *(char **)(iVar12 + 8);
    cVar4 = *pcVar16;
    if (cVar4 == '\x02') {
      FUN_0c130d20(6,0x2cb9ed98,0x2cb9d7e0,0x2cd22110);
      uVar8 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar8,0x118,0x2a);
      FUN_0c3ff898(uVar8,0x2010d054,0xff,0);
      func_0x0c4c8830(uVar8,1,0);
      func_0x0c4c8bf8(uVar8,1);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 8));
      *(undefined1 *)(unaff_r7 + 0x36) = 0x21;
      *(undefined2 *)(unaff_r7 + 0x34) = 0x2121;
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x34),0);
      func_0x0c4c9188(uVar8,1,0x10,0x13);
      uVar7 = uVar8;
      if (*(int *)(pcVar16 + 0x28) != 0) {
        uVar7 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8628(uVar7,0x120,0x2a);
        FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar7,1);
        func_0x0c4c8830(uVar7,1,0);
        func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x28));
        *(undefined1 *)(unaff_r7 + 0x3a) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x38) = 0x4040;
        func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x38),0);
        func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
      }
      uVar8 = uVar7;
      if (*(int *)(pcVar16 + 0x38) != 0) {
        uVar8 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8628(uVar8,0x120,0x2a);
        FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar8,1);
        func_0x0c4c8830(uVar8,1,0);
        func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 0x38));
        *(undefined1 *)(unaff_r7 + 0x3e) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x3c) = 0x4040;
        func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x3c),0);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
      }
      if (*(int *)(pcVar16 + 0x80) == 0) {
        return uVar6;
      }
      if (*(int *)(pcVar16 + 0x60) == 0) {
        return uVar6;
      }
      if (*(int *)(pcVar16 + 0x90) == 0) {
        return uVar6;
      }
      if (*(int *)(pcVar16 + 0x70) == 0) {
        return uVar6;
      }
      uVar7 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar7,0x90,0x20);
      FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x40) = 0x342a;
      *(undefined1 *)(unaff_r7 + 0x42) = 0xe5;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x40),0);
      func_0x0c4c8830(uVar7,1,0);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x80));
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
      uVar9 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar9,0x90,0x20);
      FUN_0c3ff898(uVar9,0x2010cee0,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x44) = 0x2121;
      *(undefined1 *)(unaff_r7 + 0x46) = 0x21;
      func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x44),0);
      func_0x0c4c8830(uVar9,1,0);
      func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar16 + 0x60));
      func_0x0c4c8ef0(uVar9,uVar7,0xd,0);
      uVar7 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar7,0x90,0x20);
      FUN_0c3ff898(uVar7,0x2010cee0,0xff,0);
      *(undefined2 *)(unaff_r7 + 0x48) = 0x342a;
      *(undefined1 *)(unaff_r7 + 0x4a) = 0xe5;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x48),0);
      func_0x0c4c8830(uVar7,1,0);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x90));
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0x90);
      uVar8 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar8,0x90,0x20);
      FUN_0c3ff898(uVar8,0x2010cee0,0xff,0);
      *(undefined1 *)(unaff_r7 + 0x4e) = 0x21;
      *(undefined2 *)(unaff_r7 + 0x4c) = 0x2121;
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x4c),0);
      func_0x0c4c8830(uVar8,1,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 0x70));
      func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
      return uVar6;
    }
    if (cVar4 != '\x01') {
      if (cVar4 != '\x03') {
        FUN_0c130d20(6,0x2cb9ef9c,0x2cb9d7e0,0x2cd220a0);
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x2121;
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
        uVar7 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8530(uVar7,0x120,0);
        if ((*(int *)(pcVar16 + 8) != 0) && (func_0x0c4c9490(uVar7), pcVar16[0xc] != '\0')) {
          iVar12 = (uint)(byte)pcVar16[0xf] * 0x100 + (uint)(byte)pcVar16[0xe] * 0x10000 +
                   (uint)(byte)pcVar16[0x10];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar12;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar12 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar12 >> 0x10);
        }
        func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x9c),0);
        FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
        func_0x0c4c8628(uVar7,0xed,0x2a);
        func_0x0c4c8bf8(uVar7,1);
        func_0x0c4c9188(uVar7,1,0x10,0x13);
        uVar8 = uVar7;
        if (*(int *)(pcVar16 + 0x28) != 0) {
          uVar8 = func_0x0c4c8f30(uVar6);
          func_0x0c4c8530(uVar8,0x120,0);
          func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 0x28));
          *(undefined1 *)(unaff_r7 + 0x7e) = 0x40;
          *(undefined2 *)(unaff_r7 + 0x7c) = 0x4040;
          func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x7c),0);
          FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
          func_0x0c4c8bf8(uVar8,0);
          func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
        }
        if (*(int *)(pcVar16 + 0x60) == 0) {
          return uVar6;
        }
        uVar7 = func_0x0c4c81e0(uVar6,0);
        func_0x0c4c8628(uVar7,0x120,1);
        *(undefined2 *)(unaff_r7 + 0x80) = 0;
        *(undefined1 *)(unaff_r7 + 0x82) = 0;
        func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x80),0);
        func_0x0c4c8e30(uVar7,0x19,0);
        func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
        uVar8 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8530(uVar8,0x120,0);
        iVar12 = *(int *)(pcVar16 + 0x80);
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x2121;
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
        if ((iVar12 != 0) && (func_0x0c4c9490(uVar8), pcVar16[0x84] != '\0')) {
          iVar12 = (uint)(byte)pcVar16[0x87] * 0x100 + (uint)(byte)pcVar16[0x86] * 0x10000 +
                   (uint)(byte)pcVar16[0x88];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar12;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar12 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar12 >> 0x10);
        }
        func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x9c),0);
        FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar8,0);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
        uVar7 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8530(uVar7,0x120,0);
        func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x60));
        *(undefined1 *)(unaff_r7 + 0xa2) = 0x21;
        *(undefined2 *)(unaff_r7 + 0xa0) = 0x2121;
        func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0xa0),0);
        FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar7,0);
        func_0x0c4c8ef0(uVar7,uVar8,0xd);
        return uVar6;
      }
      FUN_0c130d20(6,0x2cb9ef70,0x2cb9d7e0,0x2cd220c4);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0x2121;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0x21;
      uVar7 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8530(uVar7,0x120,0);
      if ((*(int *)(pcVar16 + 8) != 0) && (func_0x0c4c9490(uVar7), pcVar16[0xc] != '\0')) {
        iVar12 = (uint)(byte)pcVar16[0xf] * 0x100 + (uint)(byte)pcVar16[0xe] * 0x10000 +
                 (uint)(byte)pcVar16[0x10];
        *(char *)(unaff_r7 + 0x9c) = (char)iVar12;
        *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar12 >> 8);
        *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar12 >> 0x10);
      }
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x9c),0);
      FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
      func_0x0c4c8628(uVar7,0xed,0x2a);
      func_0x0c4c8bf8(uVar7,1);
      func_0x0c4c9188(uVar7,1,0x10,0x13);
      uVar8 = uVar7;
      if (*(int *)(pcVar16 + 0x48) != 0) {
        *(undefined1 *)(unaff_r7 + 0x9e) = 0x3d;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x2e20;
        uVar8 = func_0x0c4c81e0(uVar6,0);
        if (pcVar16[0x54] != '\0') {
          iVar12 = (uint)(byte)pcVar16[0x57] * 0x100 + (uint)(byte)pcVar16[0x56] * 0x10000 +
                   (uint)(byte)pcVar16[0x58];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar12;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar12 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar12 >> 0x10);
        }
        func_0x0c4c8628(uVar8,0x200007d1,0x28);
        func_0x0c4c8770(uVar8,0);
        func_0x0c4c8cb8(uVar8,*(undefined4 *)(unaff_r7 + 0x9c),0);
        func_0x0c4c89c0(uVar8,0);
        func_0x0c4c7c60(uVar8,0);
        func_0x0c4c80a0(uVar8,0);
        func_0x0c4c93c0(uVar8,0);
        func_0x0c4c89c0(uVar8,8,0);
        func_0x0c4c7c60(uVar8,8,0);
        func_0x0c4c8500(uVar8,0xc,0);
        *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
        *(undefined2 *)(unaff_r7 + 0x9c) = 0x8514;
        uVar9 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8530(uVar9,0x120,0);
        func_0x0c4c9490(uVar9,*(undefined4 *)(pcVar16 + 0x48));
        if (pcVar16[0x4c] != '\0') {
          iVar12 = (uint)(byte)pcVar16[0x4f] * 0x100 + (uint)(byte)pcVar16[0x4e] * 0x10000 +
                   (uint)(byte)pcVar16[0x50];
          *(char *)(unaff_r7 + 0x9c) = (char)iVar12;
          *(char *)(unaff_r7 + 0x9d) = (char)((uint)iVar12 >> 8);
          *(char *)(unaff_r7 + 0x9e) = (char)((uint)iVar12 >> 0x10);
        }
        func_0x0c4c8a70(uVar9,*(undefined4 *)(unaff_r7 + 0x9c),0);
        FUN_0c3ff898(uVar9,0x2010cec8,0xff,0);
        *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(pcVar16 + 0x48);
        uVar10 = func_0x0c4c9448(uVar9,0,0x5a);
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar10;
        uVar14 = func_0x0c4c9448(uVar9,0,0x5b);
        *(undefined4 *)(unaff_r7 + 0xa0) = uVar14;
        uVar11 = func_0x0c4c85b0(*(undefined4 *)(unaff_r7 + 0xc));
        iVar12 = func_0x0c4c8c18(*(undefined4 *)(unaff_r7 + 0xc),uVar11,uVar10,uVar14);
        if (iVar12 < 0x111) {
          iVar17 = iVar12 + 0x10;
        }
        else {
          func_0x0c4c8bf8(uVar9,1);
          iVar17 = 0x120;
          iVar12 = 0x110;
        }
        func_0x0c4c8530(uVar9,iVar12,0);
        func_0x0c4c8628(uVar8,iVar17,0x28);
        func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
        func_0x0c4c8ef0(uVar9,uVar8,9);
      }
      uVar7 = uVar8;
      if (*(int *)(pcVar16 + 0x28) != 0) {
        uVar7 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8530(uVar7,0x120,0);
        func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x28));
        *(undefined1 *)(unaff_r7 + 0x72) = 0x40;
        *(undefined2 *)(unaff_r7 + 0x70) = 0x4040;
        func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x70),0);
        FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
        func_0x0c4c8bf8(uVar7,0);
        func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
      }
      if (*(int *)(pcVar16 + 0x60) == 0) {
        return uVar6;
      }
      uVar8 = func_0x0c4c81e0(uVar6,0);
      func_0x0c4c8628(uVar8,0x120,1);
      *(undefined2 *)(unaff_r7 + 0x74) = 0;
      *(undefined1 *)(unaff_r7 + 0x76) = 0;
      func_0x0c4c8cb8(uVar8,*(undefined4 *)(unaff_r7 + 0x74),0);
      func_0x0c4c8e30(uVar8,0x19,0);
      func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
      uVar7 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8530(uVar7,0x120,0);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x60));
      *(undefined2 *)(unaff_r7 + 0x78) = 0x2121;
      *(undefined1 *)(unaff_r7 + 0x7a) = 0x21;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x78),0);
      FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar7,0);
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
      return uVar6;
    }
    FUN_0c130d20(6,0x2cb9edc4,0x2cb9d7e0,0x2cd220e8);
    *(undefined2 *)(unaff_r7 + 0xa0) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0xa2) = 0x22;
    uVar8 = func_0x0c4c8f30(uVar6);
    func_0x0c4c8628(uVar8,0xec,0x200007d1);
    FUN_0c3ff898(uVar8,0x2010d054,0xff,0);
    func_0x0c4c8bf8(uVar8,0);
    func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 8));
    *(undefined2 *)(unaff_r7 + 0x50) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x52) = 0x22;
    func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x50),0);
    func_0x0c4c9188(uVar8,1,0x10);
    uVar7 = uVar8;
    if (*(int *)(pcVar16 + 0x18) != 0) {
      uVar7 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar7,0x120,0x200007d1);
      FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar7,1);
      func_0x0c4c9490(uVar7,*(undefined4 *)(pcVar16 + 0x18));
      *(undefined2 *)(unaff_r7 + 0x54) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x56) = 0x22;
      func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x54),0);
      func_0x0c4c8090(uVar6);
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
    }
    *(undefined1 *)(unaff_r7 + 0xa2) = 0x40;
    *(undefined2 *)(unaff_r7 + 0xa0) = 0x4040;
    if (*(int *)(pcVar16 + 0x28) != 0) {
      if (pcVar16[0xb4] != '\0') {
        *(undefined2 *)(unaff_r7 + 0xa0) = 0x6400;
        *(undefined1 *)(unaff_r7 + 0xa2) = 0xff;
      }
      uVar8 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar8,0x120,0x200007d1);
      FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar8,1);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 0x28));
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0xa0),0);
      func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
      uVar7 = uVar8;
    }
    uVar8 = uVar7;
    if (*(int *)(pcVar16 + 0x38) != 0) {
      uVar8 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar8,0x120,0x200007d1);
      FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar8,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 0x38));
      *(undefined1 *)(unaff_r7 + 0x5a) = 0x40;
      *(undefined2 *)(unaff_r7 + 0x58) = 0x4040;
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x58),0);
      func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
    }
    if (*(int *)(pcVar16 + 0x60) != 0) {
      uVar7 = func_0x0c4c81e0(uVar6,0);
      func_0x0c4c8628(uVar7,0x120,1);
      *(undefined2 *)(unaff_r7 + 0x5c) = 0;
      *(undefined1 *)(unaff_r7 + 0x5e) = 0;
      func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x5c),0);
      func_0x0c4c8e30(uVar7,0x19,0);
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
      uVar8 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8628(uVar8,0x120,0x200007d1);
      FUN_0c3ff898(uVar8,0x2010d054,0xff,0);
      func_0x0c4c8bf8(uVar8,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(pcVar16 + 0x60));
      *(undefined2 *)(unaff_r7 + 0x60) = 0x6666;
      *(undefined1 *)(unaff_r7 + 0x62) = 0x66;
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x60),0);
      func_0x0c4c8830(uVar8,1,0);
      func_0x0c4c8ef0(uVar8,uVar7,0xe,0);
      func_0x0c4c8090(uVar8);
    }
    if (pcVar16[0xb4] == '\0') {
      return uVar6;
    }
    uVar7 = func_0x0c4c8d58(uVar6,0);
    func_0x0c4c7fa0(uVar7,0x2cb9edf4);
    func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
    uVar7 = func_0x0c4c80d0(uVar7);
    func_0x0c4c8628(uVar7,0x120,0x14);
    func_0x0c4c83d8(uVar7,0,100);
    func_0x0c4c90a8(uVar7,0);
    func_0x0c4c8500(uVar7,0x21,0);
    func_0x0c4c8500(uVar7,0x21,0x20000);
    *(undefined1 *)(unaff_r7 + 0x66) = 0xff;
    *(undefined2 *)(unaff_r7 + 100) = 0x3900;
    func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 100),0x20000);
    *(undefined1 *)(unaff_r7 + 0x6a) = 0xff;
    *(undefined2 *)(unaff_r7 + 0x68) = 0x6600;
    func_0x0c4c8a50(uVar7,*(undefined4 *)(unaff_r7 + 0x68),0x20000);
    func_0x0c4c9430(uVar7,2,0x20000);
    func_0x0c4c83f8(uVar7,0);
    func_0x0c4c9188(uVar7,9,0);
    bVar5 = pcVar16[0xb6];
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar5;
    uVar9 = func_0x0c4c8d58(uVar6,0);
    if (0x31 < bVar5) {
      uVar10 = 0;
      func_0x0c4c7fa0(uVar9,0x2cb9ee20);
      func_0x0c4c8ef0(uVar9,uVar7,0xb,0);
      uVar9 = func_0x0c4c81e0(uVar7,0);
      func_0x0c4c8628(uVar9,6);
      func_0x0c4c8500(uVar9,0x7fff,0);
      *(undefined1 *)(unaff_r7 + 0x6e) = 0xff;
      *(undefined2 *)(unaff_r7 + 0x6c) = 0xffff;
      func_0x0c4c8cb8(uVar9,*(undefined4 *)(unaff_r7 + 0x6c),0);
      func_0x0c4c83f8(uVar9,0x66,0);
      func_0x0c4c8770(uVar9,0,0);
      func_0x0c4c9188(uVar9,9,0,0);
      uVar9 = func_0x0c4c8d58(uVar6,0);
      if (bVar5 == 100) {
        func_0x0c4c7fa0(uVar9,0x2cb9ef3c);
        func_0x0c4c8ef0(uVar9,uVar8,0xd,0xfa);
        uVar9 = func_0x0c4c8d58(uVar6,0);
        func_0x0c4c7fa0(uVar9,0x2cb9ef18);
        func_0x0c4c8ef0(uVar9,uVar8,0xd,0);
        uVar10 = 0xc4;
        uVar14 = 0xd;
      }
      else {
        func_0x0c4c7fa0(uVar9,0x2cb9eeb0);
        uVar14 = func_0x0c4c8d58(uVar7,0);
        func_0x0c4c7fa0(uVar14,0x2cb9eee4);
        func_0x0c4c9188(uVar14,9,0x79,0);
        func_0x0c4c8ef0(uVar9,uVar8,0xd,0xfa);
        uVar9 = func_0x0c4c8d58(uVar6,0);
        func_0x0c4c7fa0(uVar9,0x2cb9ef18);
        func_0x0c4c8ef0(uVar9,uVar8,0xd,0);
        if (bVar5 != 0x32) {
          if (99 < bVar5) {
            return uVar6;
          }
          uVar19 = FUN_0c67ddd8(bVar5);
          _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0xf5c28f5c,0x3fff5c28);
          uVar10 = FUN_0c67e40c();
          goto LAB_0c46dd82;
        }
        uVar14 = 0xe;
      }
      func_0x0c4c8ef0(uVar9,uVar8,uVar14,uVar10);
      func_0x0c4c90a8(uVar7,bVar5,0);
      return uVar6;
    }
    func_0x0c4c7fa0(uVar9,0x2cb9ee50);
    func_0x0c4c8ef0(uVar9,uVar7,2,0);
    uVar9 = func_0x0c4c8d58(uVar7,0);
    func_0x0c4c7fa0(uVar9,0x2cb9ee80);
    func_0x0c4c9188(uVar9,9,0);
    uVar9 = func_0x0c4c8d58(uVar6,0);
    func_0x0c4c7fa0(uVar9,0x2cb9eeb0);
    uVar10 = func_0x0c4c8d58(uVar7,0);
    func_0x0c4c7fa0(uVar10,0x2cb9eee4);
    func_0x0c4c9188(uVar10,9,0x79,0);
    func_0x0c4c8ef0(uVar9,uVar8,0xd,0xfa);
    uVar9 = func_0x0c4c8d58(uVar6,0);
    func_0x0c4c7fa0(uVar9,0x2cb9ef18);
    func_0x0c4c8ef0(uVar9,uVar8,0xd,0);
    uVar19 = FUN_0c67ddd8(bVar5);
    _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),0x1eb851ec,0x3ff1eb85);
    uVar10 = FUN_0c67e40c();
LAB_0c46dd82:
    func_0x0c4c8ef0(uVar9,uVar8,0xd,uVar10);
    func_0x0c4c90a8(uVar7,*(undefined4 *)(unaff_r7 + 0xc),0);
    return uVar6;
  }
  pbVar15 = *(byte **)(iVar12 + 4);
  if (pbVar15 == (byte *)0x0) goto LAB_0c46d37e;
  if ((*pbVar15 - 1 < 2) && (func_0x0c4c9188(uVar7,1,0x10), *pbVar15 == 2)) {
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x2222;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x22;
    func_0x0c4c8cb8(uVar6,*(undefined4 *)(unaff_r7 + 0x1c),0);
  }
  FUN_0c130d20(6,0x2cb9efc8,0x2cb9d7e0,0x2cd22084);
  uVar7 = func_0x0c4c8f30(uVar6);
  *(undefined2 *)(unaff_r7 + 0x80) = 0x2121;
  *(undefined1 *)(unaff_r7 + 0x82) = 0x21;
  FUN_0c3ff898(uVar7,0x2010d054,0xff,0);
  uVar13 = (uint)*pbVar15;
  if (uVar13 == 2) {
    *(undefined2 *)(unaff_r7 + 0x80) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x82) = 0xff;
    FUN_0c3ff898(uVar7,0x2010ce74,0xff,0);
    uVar13 = (uint)*pbVar15;
  }
  if (uVar13 - 1 < 2) {
    func_0x0c4c8530(uVar7,0x120,0);
    func_0x0c4c9188(uVar7,1,0x10,0x50);
  }
  else {
    func_0x0c4c8530(uVar7,0xec,0);
    func_0x0c4c9188(uVar7,1,0x10);
  }
  if (**(int **)(pbVar15 + 4) != 0) {
    func_0x0c4c9490(uVar7);
    iVar12 = *(int *)(pbVar15 + 4);
    if (*(char *)(iVar12 + 4) != '\0') {
      iVar12 = (uint)*(byte *)(iVar12 + 7) * 0x100 + (uint)*(byte *)(iVar12 + 6) * 0x10000 +
               (uint)*(byte *)(iVar12 + 8);
      *(char *)(unaff_r7 + 0x80) = (char)iVar12;
      *(char *)(unaff_r7 + 0x81) = (char)((uint)iVar12 >> 8);
      *(char *)(unaff_r7 + 0x82) = (char)((uint)iVar12 >> 0x10);
    }
  }
  func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x80),0);
  func_0x0c4c8bf8(uVar7,0);
  uVar8 = uVar7;
  if (**(int **)(pbVar15 + 8) == 0) {
LAB_0c46c906:
    if (1 < *pbVar15 - 3) {
      return uVar6;
    }
    if (*(char *)**(undefined4 **)(pbVar15 + 0xc) != '\0') goto LAB_0c46c500;
  }
  else {
    if (((char *)**(undefined4 **)(pbVar15 + 0xc) == (char *)0x0) ||
       (*(char *)**(undefined4 **)(pbVar15 + 0xc) == '\0')) {
      uVar8 = func_0x0c4c8f30(uVar6);
      func_0x0c4c8530(uVar8,0x120,0);
      func_0x0c4c9490(uVar8,**(undefined4 **)(pbVar15 + 8));
      *(undefined1 *)(unaff_r7 + 0x82) = 0x66;
      bVar5 = *pbVar15;
      *(undefined2 *)(unaff_r7 + 0x80) = 0x6666;
      if (bVar5 == 2) {
        *(undefined2 *)(unaff_r7 + 0x80) = 0x9999;
        *(undefined1 *)(unaff_r7 + 0x82) = 0x99;
      }
      func_0x0c4c8a70(uVar8,*(undefined4 *)(unaff_r7 + 0x80),0);
      FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar8,1);
      func_0x0c4c8090(uVar6);
      func_0x0c4c8ef0(uVar8,uVar7,0xd,0);
      goto LAB_0c46c906;
    }
    if (1 < *pbVar15 - 3) {
      return uVar6;
    }
LAB_0c46c500:
    uVar7 = func_0x0c4c8f30(uVar6);
    func_0x0c4c9490(uVar7,**(undefined4 **)(pbVar15 + 0xc));
    FUN_0c3ff898(uVar7,0x2010cf10,0xff,0);
    iVar12 = *(int *)(pbVar15 + 0xc);
    iVar12 = (uint)*(byte *)(iVar12 + 7) * 0x100 + (uint)*(byte *)(iVar12 + 6) * 0x10000 +
             (uint)*(byte *)(iVar12 + 8);
    *(char *)(unaff_r7 + 0xa0) = (char)iVar12;
    *(char *)(unaff_r7 + 0xa2) = (char)((uint)iVar12 >> 0x10);
    *(char *)(unaff_r7 + 0xa1) = (char)((uint)iVar12 >> 8);
    func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0xa0),0);
    *(undefined1 *)(unaff_r7 + 0x86) = 0x22;
    *(undefined2 *)(unaff_r7 + 0x84) = 0x2222;
    func_0x0c4c8a70(uVar7,*(undefined4 *)(unaff_r7 + 0x84),0);
    func_0x0c4c8530(uVar7,0x120,0);
    func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
    uVar8 = uVar7;
  }
  bVar5 = pbVar15[0x10];
  if (bVar5 == 0) {
    return uVar6;
  }
  uVar7 = func_0x0c4c8d58(uVar6,0);
  func_0x0c4c7fa0(uVar7,0x2cb9edf4);
  func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
  if (pbVar15[0x13] == 0) {
    iVar12 = *(int *)(pbVar15 + 0xc);
    bVar1 = *(byte *)(iVar12 + 4);
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar1;
    if (bVar1 != 0) {
      bVar1 = *(byte *)(iVar12 + 6);
      bVar2 = *(byte *)(iVar12 + 7);
      bVar3 = *(byte *)(iVar12 + 8);
      goto LAB_0c46c954;
    }
    FUN_0c12a8bc(unaff_r7 + 0xa0,0x20,0x2cb9efec,0xffffff);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084);
LAB_0c46daa4:
    if (*pbVar15 == 3) goto LAB_0c46c98a;
    uVar9 = func_0x0c4c80d0(uVar7);
    func_0x0c4c8628(uVar9,0x120,0x14);
    func_0x0c4c83d8(uVar9,0,100);
    func_0x0c4c90a8(uVar9,0);
    func_0x0c4c8500(uVar9,0x21,0);
    func_0x0c4c8500(uVar9,0x21,0x20000);
    if (*(int *)(unaff_r7 + 0xc) != 0) goto LAB_0c46c9c6;
    *(undefined2 *)(unaff_r7 + 0x90) = 0xc200;
    *(undefined1 *)(unaff_r7 + 0x92) = 0xf9;
    func_0x0c4c8cb8(uVar9,*(undefined4 *)(unaff_r7 + 0x90),0x20000);
    *(undefined2 *)(unaff_r7 + 0x94) = 0x7d0e;
    *(undefined1 *)(unaff_r7 + 0x96) = 0xf4;
    func_0x0c4c8a50(uVar9,*(undefined4 *)(unaff_r7 + 0x94),0x20000);
    func_0x0c4c9430(uVar9,2,0x20000);
  }
  else {
    bVar1 = pbVar15[0x15];
    bVar2 = pbVar15[0x16];
    bVar3 = pbVar15[0x17];
LAB_0c46c954:
    iVar12 = (uint)bVar3 + (uint)bVar2 * 0x100 + (uint)bVar1 * 0x10000;
    FUN_0c12a8bc(unaff_r7 + 0xa0,0x20,0x2cb9efec,iVar12);
    FUN_0c130d20(6,0x2cb9f004,0x2cb9d7e0,0x2cd22084);
    if ((iVar12 != 0x1677ff) && (iVar12 != 0xd84ff)) {
      *(uint *)(unaff_r7 + 0xc) = (uint)(iVar12 == 0x48d0ff);
      goto LAB_0c46daa4;
    }
LAB_0c46c98a:
    uVar9 = func_0x0c4c80d0(uVar7);
    func_0x0c4c8628(uVar9,0x120,0x14);
    func_0x0c4c83d8(uVar9,0,100);
    func_0x0c4c90a8(uVar9,0);
    func_0x0c4c8500(uVar9,0x21,0);
    func_0x0c4c8500(uVar9,0x21,0x20000);
LAB_0c46c9c6:
    *(undefined2 *)(unaff_r7 + 0x88) = 0xb3ff;
    *(undefined1 *)(unaff_r7 + 0x8a) = 0x4a;
    func_0x0c4c8cb8(uVar9,*(undefined4 *)(unaff_r7 + 0x88),0x20000);
    *(undefined2 *)(unaff_r7 + 0x8c) = 0x82ff;
    *(undefined1 *)(unaff_r7 + 0x8e) = 0x34;
    func_0x0c4c8a50(uVar9,*(undefined4 *)(unaff_r7 + 0x8c),0x20000);
    func_0x0c4c9430(uVar9,2,0x20000);
    *(uint *)(unaff_r7 + 0xc) = (uint)bVar5;
  }
  func_0x0c4c83f8(uVar9,0);
  func_0x0c4c9188(uVar9,9,0);
  bVar5 = pbVar15[0x12];
  *(uint *)(unaff_r7 + 8) = (uint)bVar5;
  uVar10 = func_0x0c4c8d58(uVar6,0);
  if (bVar5 < 0x32) {
    if (*pbVar15 == 3) {
      func_0x0c4c7fa0(uVar10,0x2cb9ee50);
      uVar14 = func_0x0c4c8d58(uVar6,0);
      *(undefined4 *)(unaff_r7 + 4) = uVar14;
      func_0x0c4c7fa0(uVar14,0x2cb9ee80);
      func_0x0c4c8ef0(*(undefined4 *)(unaff_r7 + 4),uVar7,9);
    }
    else if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c4c7fa0(uVar10,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar10,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar10,uVar9,2,0);
    uVar7 = func_0x0c4c8d58(uVar6,0);
    if (*pbVar15 == 3) {
LAB_0c46db84:
      uVar10 = 0x2cb9eeb0;
    }
    else {
LAB_0c46d3f4:
      uVar10 = 0x2cb9f148;
    }
    func_0x0c4c7fa0(uVar7,uVar10);
    func_0x0c4c8ef0(uVar7,uVar8,0xd,0xfa);
    uVar7 = func_0x0c4c8d58(uVar9,0);
    func_0x0c4c7fa0(uVar7,0x2cb9eee4);
    func_0x0c4c9188(uVar7,9,0x79,0);
  }
  else {
    if (*pbVar15 == 3) {
      func_0x0c4c7fa0(uVar10,0x2cb9f01c);
    }
    else if (*(int *)(unaff_r7 + 0xc) == 0) {
      func_0x0c4c7fa0(uVar10,0x2cb9f07c);
    }
    else {
      func_0x0c4c7fa0(uVar10,0x2cb9f04c);
    }
    func_0x0c4c8ef0(uVar10,uVar9,0xb,0);
    uVar7 = func_0x0c4c81e0(uVar9,0);
    func_0x0c4c8628(uVar7,6);
    func_0x0c4c8500(uVar7,0x7fff,0);
    *(undefined2 *)(unaff_r7 + 0x98) = 0xffff;
    *(undefined1 *)(unaff_r7 + 0x9a) = 0xff;
    func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x98),0);
    func_0x0c4c83f8(uVar7,0x66,0);
    func_0x0c4c8770(uVar7,0,0);
    func_0x0c4c9188(uVar7,9,0,0);
    uVar7 = func_0x0c4c8d58(uVar6,0);
    if (*pbVar15 == 3) {
      if (bVar5 != 100) goto LAB_0c46db84;
      func_0x0c4c7fa0(uVar7,0x2cb9f0ac);
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0xfa);
    }
    else {
      if (bVar5 != 100) goto LAB_0c46d3f4;
      if (*(int *)(unaff_r7 + 0xc) == 0) {
        func_0x0c4c7fa0(uVar7,0x2cb9f114);
      }
      else {
        func_0x0c4c7fa0(uVar7,0x2cb9f0e0);
      }
      func_0x0c4c8ef0(uVar7,uVar8,0xd,0xfa);
      uVar7 = func_0x0c4c81e0(uVar9,0);
      func_0x0c4c8628(uVar7,6);
      func_0x0c4c8500(uVar7,0x7fff,0);
      *(undefined2 *)(unaff_r7 + 0x9c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x9e) = 0xff;
      func_0x0c4c8cb8(uVar7,*(undefined4 *)(unaff_r7 + 0x9c),0);
      func_0x0c4c83f8(uVar7,0x66,0);
      func_0x0c4c8770(uVar7,0);
      func_0x0c4c9188(uVar7,9,0x7a,0);
    }
  }
  uVar7 = func_0x0c4c8d58(uVar6,0);
  if (*pbVar15 == 3) {
    func_0x0c4c7fa0(uVar7,0x2cb9ef18);
  }
  else if (*(int *)(unaff_r7 + 0xc) == 0) {
    func_0x0c4c7fa0(uVar7,0x2cb9f1a8);
  }
  else {
    func_0x0c4c7fa0(uVar7,0x2cb9f17c);
  }
  func_0x0c4c8ef0(uVar7,uVar8,0xd,0);
  if (*pbVar15 == 3) {
    if (bVar5 < 0x32) {
      uVar19 = FUN_0c67ddd8(bVar5);
      uVar10 = 0x1eb851ec;
      uVar14 = 0x3ff1eb85;
    }
    else {
      if (bVar5 == 0x32) {
        func_0x0c4c8ef0(uVar7,uVar8,0xe,0);
        goto LAB_0c46cba8;
      }
      if (99 < bVar5) {
        if (bVar5 == 100) {
          func_0x0c4c8ef0(uVar7,uVar8,0xd,0xc4);
        }
        goto LAB_0c46cba8;
      }
      uVar19 = FUN_0c67ddd8(bVar5);
      uVar10 = 0xf5c28f5c;
      uVar14 = 0x3fff5c28;
    }
    _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar14);
    uVar10 = FUN_0c67e40c();
    func_0x0c4c8ef0(uVar7,uVar8,0xd,uVar10);
    goto LAB_0c46cba8;
  }
  if (bVar5 < 0x32) {
    uVar19 = FUN_0c67ddd8(bVar5);
    uVar10 = 0x7ae147ae;
    uVar14 = 0x3fefae14;
  }
  else {
    if (bVar5 == 0x32) {
      func_0x0c4c8ef0(uVar7,uVar8,0xe,0);
      goto LAB_0c46cba8;
    }
    if (99 < bVar5) {
      if (bVar5 == 100) {
        func_0x0c4c8ef0(uVar7,uVar8,0xd,0xce);
      }
      goto LAB_0c46cba8;
    }
    uVar19 = FUN_0c67ddd8(bVar5);
    uVar10 = 0xae147ae1;
    uVar14 = 0x4002e147;
  }
  _fusion_async_cb((int)uVar19,(int)((ulonglong)uVar19 >> 0x20),uVar10,uVar14);
  uVar10 = FUN_0c67e40c();
  func_0x0c4c8ef0(uVar7,uVar8,0xd,uVar10);
LAB_0c46cba8:
  func_0x0c4c90a8(uVar9,*(undefined4 *)(unaff_r7 + 8),0);
  return uVar6;
}


