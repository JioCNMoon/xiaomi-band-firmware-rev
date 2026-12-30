// FUN_0c5074bc @ 0xc5074bc  (thumb)

void FUN_0c5074bc(undefined4 param_1,undefined1 param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  int *piVar13;
  int *piVar14;
  int *piVar15;
  int unaff_r7;
  int unaff_r8;
  int *piVar16;
  bool in_ZR;
  bool in_CY;
  float fVar17;
  undefined8 uVar18;
  
  *(undefined1 *)(unaff_r7 + 0x16) = param_2;
  if (!in_CY || in_ZR) {
    if (*(ushort *)(unaff_r8 + 0x92) < param_4) {
      *(undefined2 *)(unaff_r7 + 0x14) = 0x8b4a;
      *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
      uVar4 = FUN_0c125c38(0x2cbc09ac);
    }
    else {
      uVar4 = FUN_0c125c38(0x2cbc0990);
    }
  }
  else {
    uVar4 = FUN_0c125c38(0x2cbc09a0);
    *(undefined2 *)(unaff_r7 + 0x14) = 0xbfff;
    *(undefined1 *)(unaff_r7 + 0x16) = 0x4c;
  }
  iVar5 = iRam201175d4;
  if (*(ushort *)(unaff_r8 + 0x90) == 0) {
    if (*(ushort *)(unaff_r8 + 0x92) == 0) {
LAB_0c5074e6:
      *(undefined2 *)(unaff_r7 + 0x14) = 0xbfff;
      uVar4 = *(undefined4 *)(iVar5 + 0x18);
      uVar2 = *(undefined2 *)(unaff_r8 + 0x8e);
      *(undefined1 *)(unaff_r7 + 0x16) = 0x4c;
      func_0x0c4c8d60(uVar4,0x2cbbd668,uVar2);
      uVar12 = *(undefined4 *)(iRam201175d4 + 0x18);
      uVar4 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar12,uVar4,0);
      func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0x18),*(undefined4 *)(unaff_r7 + 0x14),0);
      func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x18),2,0,0x13d);
      func_0x0c4c8960(*(undefined4 *)(iRam201175d4 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam201175d4 + 0x18),1);
      uVar12 = *(undefined4 *)(iRam201175d4 + 0x10);
      uVar4 = FUN_0c125c38(0x2cbc09bc);
      func_0x0c4c8d60(uVar12,0x2cbc09d4,uVar4);
      goto LAB_0c507558;
    }
  }
  else if (*(ushort *)(unaff_r8 + 0x92) < *(ushort *)(unaff_r8 + 0x90)) goto LAB_0c5074e6;
  func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 0x14),0x2cb39a24,*(undefined2 *)(unaff_r8 + 0x8e),
                  uVar4);
  uVar12 = *(undefined4 *)(iRam201175d4 + 0x14);
  uVar4 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar12,uVar4,0);
  func_0x0c4c8420(*(undefined4 *)(iRam201175d4 + 0x14),0x200007d1);
  func_0x0c4c8090(*(undefined4 *)(iRam201175d4 + 0x14));
  iVar5 = func_0x0c4c8100(*(undefined4 *)(iRam201175d4 + 0x14));
  if (0x144 < iVar5) {
    func_0x0c4c8420(*(undefined4 *)(iRam201175d4 + 0x14),0x144);
    func_0x0c4c8bf8(*(undefined4 *)(iRam201175d4 + 0x14),3);
  }
  func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0x14),*(undefined4 *)(unaff_r7 + 0x14),0);
  func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x14),2,0,0x13d);
  func_0x0c4c8960(*(undefined4 *)(iRam201175d4 + 0x18),1);
  func_0x0c4c91b0(*(undefined4 *)(iRam201175d4 + 0x14),1);
  uVar12 = *(undefined4 *)(iRam201175d4 + 0x10);
  uVar4 = FUN_0c125c38(0x2cbc09bc);
  func_0x0c4c8d60(uVar12,0x2cbc09dc,uVar4,*(undefined2 *)(unaff_r8 + 0x90));
LAB_0c507558:
  uVar4 = *(undefined4 *)(iRam201175d4 + 4);
  iVar5 = func_0x0c4c7df0(uVar4,0);
  while (iVar5 != 0) {
    iVar6 = func_0x0c4c7df0(uVar4,iVar5);
    func_0x0c4c7ae0(uVar4,iVar5);
    iVar5 = iVar6;
  }
  uVar4 = func_0x0c4c91e8(*(undefined4 *)(iRam201175d4 + 4),*(undefined4 *)(unaff_r7 + 0x14),0);
  iVar5 = iRam201175d4;
  *(undefined4 *)(unaff_r7 + 4) = uVar4;
  func_0x0c4c8420(*(undefined4 *)(iVar5 + 0x10),0x144);
  FUN_0c3ff898(*(undefined4 *)(iRam201175d4 + 0x10),0x2010cef8,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 0x10),2,0);
  *(undefined2 *)(unaff_r7 + 0x20) = 0x6666;
  iVar5 = iRam201175d4;
  *(undefined1 *)(unaff_r7 + 0x22) = 0x66;
  func_0x0c4c8a70(*(undefined4 *)(iVar5 + 0x10),*(undefined4 *)(unaff_r7 + 0x20),0);
  func_0x0c4c8bf8(*(undefined4 *)(iRam201175d4 + 0x10),3);
  func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x10),2,0,0x173);
  uVar7 = FUN_0c503a38();
  if (uVar7 == 0xff) {
    uVar18 = FUN_0c131664(0);
    *(undefined8 *)(unaff_r7 + 0x100) = uVar18;
    FUN_0c1349ac(unaff_r7 + 0x100,unaff_r7 + 0x17c);
    uVar7 = (uint)*(byte *)(unaff_r7 + 0x194);
  }
  if (uVar7 == 0) {
    *(undefined4 *)(unaff_r7 + 8) = 6;
  }
  else {
    *(uint *)(unaff_r7 + 8) = uVar7 - 1 & 0xff;
  }
  FUN_0c130d20(6,0x2cbc09e8,0x2cb7aa24,0x2cd2c418);
  uVar3 = uRam2cd2c498;
  uVar12 = uRam2cd2c494;
  uVar4 = uRam2cd2c490;
  *(undefined4 *)(unaff_r7 + 0x34) = uRam2cd2c48c;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x3c) = uVar12;
  *(undefined4 *)(unaff_r7 + 0x40) = uVar3;
  uVar12 = uRam2cd2c4a4;
  uVar4 = uRam2cd2c4a0;
  uVar7 = 0;
  *(undefined4 *)(unaff_r7 + 0x44) = uRam2cd2c49c;
  *(undefined4 *)(unaff_r7 + 0x48) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x4c) = uVar12;
  *(uint *)(unaff_r7 + 0xc) = 6U - *(int *)(unaff_r7 + 8) & 0xff;
  do {
    FUN_0c130d20(6,0x2cbc0a18,0x2cb7aa24,0x2cd2c418);
    if (*(uint *)(unaff_r7 + 8) < (uVar7 & 0xff)) {
      uVar4 = *(undefined4 *)(unaff_r7 + 4);
      func_0x0c4c80d8(*(undefined4 *)(iRam201175d4 + 4),uVar4,uVar7,0x7fffffff);
      func_0x0c4c80d8(*(undefined4 *)(iRam201175d4 + 4),uVar4,uVar7,0x7fffffff);
      FUN_0c130d20(6,0x2cbc0a44,0x2cb7aa24,0x2cd2c418);
    }
    else {
      if (*(uint *)(unaff_r7 + 0xc) < 7) {
        uVar10 = (uint)*(ushort *)(unaff_r8 + *(int *)(unaff_r7 + 0xc) * 2 + 0x1c);
        uVar11 = 6000;
        if (uVar10 < 0x1771) {
          uVar11 = uVar10;
        }
        FUN_0c130d20(6,0x2cbc0a70,0x2cb7aa24,0x2cd2c418);
        uVar4 = *(undefined4 *)(iRam201175d4 + 4);
        if (uVar10 == 0) goto LAB_0c5076c0;
        uVar12 = *(undefined4 *)(unaff_r7 + 4);
        func_0x0c4c80d8(uVar4,uVar12,uVar7,0);
      }
      else {
        uVar4 = *(undefined4 *)(iRam201175d4 + 4);
LAB_0c5076c0:
        uVar12 = *(undefined4 *)(unaff_r7 + 4);
        func_0x0c4c80d8(uVar4,uVar12,uVar7,0x7fffffff);
        uVar11 = 0x7fffffff;
      }
      func_0x0c4c80d8(*(undefined4 *)(iRam201175d4 + 4),uVar12,uVar7,uVar11);
    }
    uVar7 = uVar7 + 1;
    *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1U & 0xff;
    if (uVar7 == 7) {
      uVar4 = *(undefined4 *)(iRam201175d4 + 4);
      iVar5 = func_0x0c4c7df0(uVar4,0);
      uVar7 = (uint)*(ushort *)(unaff_r8 + 0x1e);
      if ((uint)*(ushort *)(unaff_r8 + 0x1e) < (uint)*(ushort *)(unaff_r8 + 0x1c)) {
        uVar7 = (uint)*(ushort *)(unaff_r8 + 0x1c);
      }
      if (uVar7 < *(ushort *)(unaff_r8 + 0x20)) {
        uVar7 = (uint)*(ushort *)(unaff_r8 + 0x20);
      }
      uVar11 = (uint)*(ushort *)(unaff_r8 + 0x22);
      if (*(ushort *)(unaff_r8 + 0x22) < uVar7) {
        uVar11 = uVar7;
      }
      uVar7 = (uint)*(ushort *)(unaff_r8 + 0x24);
      if (*(ushort *)(unaff_r8 + 0x24) < uVar11) {
        uVar7 = uVar11;
      }
      uVar11 = (uint)*(ushort *)(unaff_r8 + 0x26);
      if (*(ushort *)(unaff_r8 + 0x26) < uVar7) {
        uVar11 = uVar7;
      }
      uVar7 = (uint)*(ushort *)(unaff_r8 + 0x28);
      if (*(ushort *)(unaff_r8 + 0x28) < uVar11) {
        uVar7 = uVar11;
      }
      if (iVar5 == 0) {
        FUN_0c130d20(6,0x2cbc0ab4,0x2cb7aa24,0x2cd2c400);
        iVar6 = *(int *)(iRam201175d4 + 8);
        uVar11 = 0;
        iVar5 = iRam201175d4;
      }
      else {
        uVar11 = 0;
        uVar10 = 0;
        while (uVar8 = func_0x0c4c8f60(uVar4), uVar10 < uVar8) {
          while( true ) {
            iVar6 = uVar10 + 1;
            uVar10 = uVar10 + 2;
            uVar8 = *(uint *)(*(int *)(iVar5 + 4) + iVar6 * 4);
            if ((int)uVar8 <= (int)uVar11) break;
            if (uVar8 <= uVar7) {
              uVar11 = uVar8;
            }
            uVar8 = func_0x0c4c8f60(uVar4);
            if (uVar8 <= uVar10) goto LAB_0c5077e8;
          }
        }
LAB_0c5077e8:
        iVar6 = *(int *)(iRam201175d4 + 8);
        iVar5 = iRam201175d4;
      }
      if (iVar6 == 0) {
        iRam201175d4 = iVar5;
        uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar5 + 0x1c));
        iVar6 = iRam201175d4;
        *(undefined4 *)(iVar5 + 8) = uVar4;
        func_0x0c4c80e8(*(undefined4 *)(iVar6 + 8),0x1b);
        iVar5 = iRam201175d4;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0x66;
        *(undefined2 *)(unaff_r7 + 0x1c) = 0x6666;
        func_0x0c4c8a70(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0);
        uVar12 = *(undefined4 *)(iRam201175d4 + 8);
        uVar4 = Keyboard(0x2010cec8);
        func_0x0c4c8e78(uVar12,uVar4,0);
        func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 8),1,0);
        func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 8),1,0x11d,0x62);
        iVar6 = *(int *)(iRam201175d4 + 0xc);
        iVar5 = iRam201175d4;
      }
      else {
        iVar6 = *(int *)(iVar5 + 0xc);
      }
      iRam201175d4 = iVar5;
      if (iVar6 == 0) {
        uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar5 + 0x1c));
        iVar6 = iRam201175d4;
        *(undefined4 *)(iVar5 + 0xc) = uVar4;
        func_0x0c4c80e8(*(undefined4 *)(iVar6 + 0xc),0x1b);
        iVar5 = iRam201175d4;
        *(undefined1 *)(unaff_r7 + 0x1a) = 0x66;
        *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
        func_0x0c4c8a70(*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(unaff_r7 + 0x18),0);
        uVar12 = *(undefined4 *)(iRam201175d4 + 0xc);
        uVar4 = Keyboard(0x2010cec8);
        func_0x0c4c8e78(uVar12,uVar4,0);
        func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0xc),1,0x11d,0xa5);
      }
      if ((int)uVar11 < 1) {
        func_0x0c4c8690(*(undefined4 *)(iRam201175d4 + 4),0,0,100);
        FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418);
        if ((*(int *)(iRam201175d4 + 8) != 0) && (*(int *)(iRam201175d4 + 0xc) != 0)) {
          func_0x0c4c9490(*(int *)(iRam201175d4 + 8),0x2cbc0918);
          func_0x0c4c9490(*(undefined4 *)(iRam201175d4 + 0xc),0x2cbc091c);
        }
      }
      else {
        if (0x19999998 < (uVar11 * -0x33333333 + 0x19999998 >> 1 | uVar11 * -0x80000000)) {
          uVar11 = ((int)uVar11 / 10 + 1) * 10;
        }
        if (5999 < (int)uVar11) {
          uVar11 = 6000;
        }
        func_0x0c4c8690(*(undefined4 *)(iRam201175d4 + 4),0,0,uVar11);
        func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 8),0x2cbbd668,uVar11);
        func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 0xc),0x2cbbd668,(int)uVar11 >> 1);
        FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418);
      }
      uVar4 = func_0x0c4c7fc8(*(undefined4 *)(iRam201175d4 + 4));
      iVar5 = iRam201175c8;
      *(undefined4 *)(iRam201175d4 + 0x20) = uVar4;
      if (iVar5 == 0) {
        iRam201175c8 = func_0x0c4c7f38(0x10c,0x9e,0x10,0);
        func_0x0c4c83f0(*(undefined4 *)(iRam201175d4 + 4),&UNK_0c5c7479,0x24,0);
        iVar5 = iRam201175c8;
        if (iRam201175c8 == 0) {
          return;
        }
      }
      func_0x0c4c8b60(iVar5,0);
      func_0x0c4c8fe8(uVar4,iRam201175c8);
      iVar5 = *(int *)(iRam201175d4 + 4);
      if (((iVar5 != 0) && (iRam201175c8 != 0)) && (*(int *)(iRam201175d4 + 0x20) != 0)) {
        func_0x0c4c8090(iVar5);
        iVar6 = func_0x0c4c7df0(iVar5,0);
        if ((iVar6 != 0) &&
           (iVar9 = func_0x0c4c8cd0(*(undefined4 *)(iRam201175d4 + 0x20)), iVar9 != 0)) {
          func_0x0c4c8b60(iVar9,0);
          piVar16 = (int *)(unaff_r7 + 0x100);
          func_0x0c4c7bc8(*(undefined4 *)(iRam201175d4 + 0x20),piVar16);
          piVar13 = (int *)(unaff_r7 + 0x90);
          func_0x0c4c8980(unaff_r7 + 0x90,0,0x70);
          iVar9 = 0;
          piVar14 = piVar13;
          do {
            piVar15 = piVar14 + 2;
            func_0x0c4c89a8(iVar5,iVar6,iVar9,piVar14);
            iVar9 = iVar9 + 1;
            piVar14 = piVar15;
          } while (piVar15 != piVar16);
          func_0x0c4c8268(unaff_r7 + 0x17c);
          func_0x0c4c8bc8(unaff_r7 + 0x50);
          *(undefined4 *)(unaff_r7 + 0x80) = 2;
          *(undefined4 *)(unaff_r7 + 0x84) = 2;
          iVar5 = 0;
          *(undefined1 *)(unaff_r7 + 0x7e) = 0x38;
          uVar7 = 0;
          *(undefined2 *)(unaff_r7 + 0x7c) = 0x302b;
          *(undefined4 *)(unaff_r7 + 0x88) = 3;
          do {
            iVar9 = piVar13[1];
            for (; (-1 < iVar9 && (-1 < piVar13[3])); piVar13 = piVar13 + 2) {
              if (*piVar13 == piVar13[2]) {
                iVar9 = (uVar7 >> 1) * 0x26;
                uVar2 = *(undefined2 *)(iVar6 + 8);
                uVar1 = *(undefined1 *)(iVar6 + 10);
                *(int *)(unaff_r7 + 0x28) = piVar13[3];
                *(undefined4 *)(unaff_r7 + 0x198) = 4;
                *(undefined4 *)(unaff_r7 + 0x30) = 0x9e;
                *(int *)(unaff_r7 + 0x2c) = iVar9 + 0x1b;
                *(undefined2 *)(unaff_r7 + 0x19d) = uVar2;
                *(undefined1 *)(unaff_r7 + 0x19f) = uVar1;
                *(undefined1 *)(unaff_r7 + 0x19c) = 0xff;
                *(int *)(unaff_r7 + 0x24) = iVar9 + 0xb;
                func_0x0c4c8350(piVar16,unaff_r7 + 0x17c,unaff_r7 + 0x24);
              }
              if (7 < uVar7) break;
              fVar17 = (float)(longlong)iVar5;
              if (uVar7 == 0) {
                fVar17 = fVar17 + 1.0;
              }
              else if (uVar7 == 7) {
                fVar17 = fVar17 - 1.0;
              }
              *(float *)(unaff_r7 + 0x6c) = fVar17;
              *(undefined4 *)(unaff_r7 + 0x70) = 0;
              *(float *)(unaff_r7 + 0x74) = fVar17;
              *(undefined4 *)(unaff_r7 + 0x78) = 0x431e0000;
              func_0x0c4c9440(piVar16,unaff_r7 + 0x50);
              iVar9 = piVar13[3];
              uVar7 = uVar7 + 1;
              iVar5 = iVar5 + 0x26;
            }
            uVar7 = uVar7 + 1;
            piVar13 = piVar13 + 2;
            iVar5 = iVar5 + 0x26;
          } while (uVar7 != 0xd);
          func_0x0c4c7c00(*(undefined4 *)(iRam201175d4 + 0x20),piVar16);
        }
      }
      return;
    }
  } while( true );
}


