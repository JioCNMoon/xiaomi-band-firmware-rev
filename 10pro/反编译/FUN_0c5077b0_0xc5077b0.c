// FUN_0c5077b0 @ 0xc5077b0  (thumb)

void FUN_0c5077b0(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  int *unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int iVar13;
  uint unaff_r10;
  int *piVar14;
  char in_ZR;
  float fVar15;
  
  if (in_ZR == '\0') {
    uVar10 = 0;
    uVar7 = 0;
    while (uVar3 = func_0x0c4c8f60(), uVar7 < uVar3) {
      while( true ) {
        iVar6 = uVar7 + 1;
        uVar7 = uVar7 + 2;
        uVar3 = *(uint *)(*(int *)(unaff_r8 + 4) + iVar6 * 4);
        if ((int)uVar3 <= (int)uVar10) break;
        if (uVar3 <= unaff_r10) {
          uVar10 = uVar3;
        }
        uVar3 = func_0x0c4c8f60();
        if (uVar3 <= uVar7) goto LAB_0c5077e8;
      }
    }
LAB_0c5077e8:
    iVar6 = *unaff_r6;
    iVar13 = *(int *)(iVar6 + 8);
  }
  else {
    FUN_0c130d20(6,0x2cbc0ab4,0x2cb7aa24,0x2cd2c400);
    iVar6 = *unaff_r6;
    iVar13 = *(int *)(iVar6 + 8);
    uVar10 = unaff_r8;
  }
  if (iVar13 == 0) {
    uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar6 + 0x1c));
    iVar13 = *unaff_r6;
    *(undefined4 *)(iVar6 + 8) = uVar4;
    func_0x0c4c80e8(*(undefined4 *)(iVar13 + 8),0x1b);
    iVar6 = *unaff_r6;
    *(undefined1 *)(unaff_r7 + 0x1e) = 0x66;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x6666;
    func_0x0c4c8a70(*(undefined4 *)(iVar6 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0);
    uVar9 = *(undefined4 *)(*unaff_r6 + 8);
    uVar4 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(uVar9,uVar4,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r6 + 8),1,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 8),1,0x11d,0x62);
    iVar6 = *unaff_r6;
    iVar13 = *(int *)(iVar6 + 0xc);
  }
  else {
    iVar13 = *(int *)(iVar6 + 0xc);
  }
  if (iVar13 == 0) {
    uVar4 = func_0x0c4c8f30(*(undefined4 *)(iVar6 + 0x1c));
    iVar13 = *unaff_r6;
    *(undefined4 *)(iVar6 + 0xc) = uVar4;
    func_0x0c4c80e8(*(undefined4 *)(iVar13 + 0xc),0x1b);
    iVar6 = *unaff_r6;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0x66;
    *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
    func_0x0c4c8a70(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(unaff_r7 + 0x18),0);
    uVar9 = *(undefined4 *)(*unaff_r6 + 0xc);
    uVar4 = Keyboard(0x2010cec8);
    func_0x0c4c8e78(uVar9,uVar4,0);
    func_0x0c4c8830(*(undefined4 *)(*unaff_r6 + 0xc),1,0);
    func_0x0c4c9188(*(undefined4 *)(*unaff_r6 + 0xc),1,0x11d,0xa5);
    iVar6 = *unaff_r6;
  }
  if ((int)uVar10 < 1) {
    func_0x0c4c8690(*(undefined4 *)(iVar6 + 4),0,0,100);
    FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418);
    iVar6 = *unaff_r6;
    if ((*(int *)(iVar6 + 8) != 0) && (*(int *)(iVar6 + 0xc) != 0)) {
      func_0x0c4c9490(*(int *)(iVar6 + 8),0x2cbc0918);
      func_0x0c4c9490(*(undefined4 *)(*unaff_r6 + 0xc),0x2cbc091c);
      iVar6 = *unaff_r6;
    }
  }
  else {
    if (0x19999998 < (uVar10 * -0x33333333 + 0x19999998 >> 1 | uVar10 * -0x80000000)) {
      uVar10 = ((int)uVar10 / 10 + 1) * 10;
    }
    if (5999 < (int)uVar10) {
      uVar10 = 6000;
    }
    func_0x0c4c8690(*(undefined4 *)(iVar6 + 4),0,0,uVar10);
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r6 + 8),0x2cbbd668,uVar10);
    func_0x0c4c8d60(*(undefined4 *)(*unaff_r6 + 0xc),0x2cbbd668,(int)uVar10 >> 1);
    FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418);
    iVar6 = *unaff_r6;
  }
  uVar4 = func_0x0c4c7fc8(*(undefined4 *)(iVar6 + 4));
  iVar6 = iRam201175c8;
  *(undefined4 *)(*unaff_r6 + 0x20) = uVar4;
  if (iVar6 == 0) {
    iRam201175c8 = func_0x0c4c7f38(0x10c,0x9e,0x10,0);
    func_0x0c4c83f0(*(undefined4 *)(*unaff_r6 + 4),&UNK_0c5c7479,0x24,0);
    iVar6 = iRam201175c8;
    if (iRam201175c8 == 0) {
      return;
    }
  }
  func_0x0c4c8b60(iVar6,0);
  func_0x0c4c8fe8(uVar4,iRam201175c8);
  iVar6 = *(int *)(*unaff_r6 + 4);
  if (((iVar6 != 0) && (iRam201175c8 != 0)) && (*(int *)(*unaff_r6 + 0x20) != 0)) {
    func_0x0c4c8090(iVar6);
    iVar13 = func_0x0c4c7df0(iVar6,0);
    if ((iVar13 != 0) && (iVar5 = func_0x0c4c8cd0(*(undefined4 *)(*unaff_r6 + 0x20)), iVar5 != 0)) {
      func_0x0c4c8b60(iVar5,0);
      piVar14 = (int *)(unaff_r7 + 0x100);
      func_0x0c4c7bc8(*(undefined4 *)(*unaff_r6 + 0x20),piVar14);
      piVar8 = (int *)(unaff_r7 + 0x90);
      func_0x0c4c8980(unaff_r7 + 0x90,0,0x70);
      iVar5 = 0;
      piVar11 = piVar8;
      do {
        piVar12 = piVar11 + 2;
        func_0x0c4c89a8(iVar6,iVar13,iVar5,piVar11);
        iVar5 = iVar5 + 1;
        piVar11 = piVar12;
      } while (piVar12 != piVar14);
      func_0x0c4c8268(unaff_r7 + 0x17c);
      func_0x0c4c8bc8(unaff_r7 + 0x50);
      *(undefined4 *)(unaff_r7 + 0x80) = 2;
      *(undefined4 *)(unaff_r7 + 0x84) = 2;
      iVar6 = 0;
      *(undefined1 *)(unaff_r7 + 0x7e) = 0x38;
      uVar10 = 0;
      *(undefined2 *)(unaff_r7 + 0x7c) = 0x302b;
      *(undefined4 *)(unaff_r7 + 0x88) = 3;
      do {
        iVar5 = piVar8[1];
        for (; (-1 < iVar5 && (-1 < piVar8[3])); piVar8 = piVar8 + 2) {
          if (*piVar8 == piVar8[2]) {
            iVar5 = (uVar10 >> 1) * 0x26;
            uVar2 = *(undefined2 *)(iVar13 + 8);
            uVar1 = *(undefined1 *)(iVar13 + 10);
            *(int *)(unaff_r7 + 0x28) = piVar8[3];
            *(undefined4 *)(unaff_r7 + 0x198) = 4;
            *(undefined4 *)(unaff_r7 + 0x30) = 0x9e;
            *(int *)(unaff_r7 + 0x2c) = iVar5 + 0x1b;
            *(undefined2 *)(unaff_r7 + 0x19d) = uVar2;
            *(undefined1 *)(unaff_r7 + 0x19f) = uVar1;
            *(undefined1 *)(unaff_r7 + 0x19c) = 0xff;
            *(int *)(unaff_r7 + 0x24) = iVar5 + 0xb;
            func_0x0c4c8350(piVar14,unaff_r7 + 0x17c,unaff_r7 + 0x24);
          }
          if (7 < uVar10) break;
          fVar15 = (float)(longlong)iVar6;
          if (uVar10 == 0) {
            fVar15 = fVar15 + 1.0;
          }
          else if (uVar10 == 7) {
            fVar15 = fVar15 - 1.0;
          }
          *(float *)(unaff_r7 + 0x6c) = fVar15;
          *(undefined4 *)(unaff_r7 + 0x70) = 0;
          *(float *)(unaff_r7 + 0x74) = fVar15;
          *(undefined4 *)(unaff_r7 + 0x78) = 0x431e0000;
          func_0x0c4c9440(piVar14,unaff_r7 + 0x50);
          iVar5 = piVar8[3];
          uVar10 = uVar10 + 1;
          iVar6 = iVar6 + 0x26;
        }
        uVar10 = uVar10 + 1;
        piVar8 = piVar8 + 2;
        iVar6 = iVar6 + 0x26;
      } while (uVar10 != 0xd);
      func_0x0c4c7c00(*(undefined4 *)(*unaff_r6 + 0x20),piVar14);
    }
  }
  return;
}


