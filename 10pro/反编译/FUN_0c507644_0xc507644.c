// FUN_0c507644 @ 0xc507644  (thumb)

void FUN_0c507644(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint unaff_r4;
  uint uVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 unaff_r5;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int *piVar15;
  float fVar16;
  
  do {
    while( true ) {
      func_0x0c4c80d8(*(undefined4 *)(*unaff_r10 + 4),unaff_r5,unaff_r4,unaff_r6);
      while( true ) {
        unaff_r4 = unaff_r4 + 1;
        *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1U & 0xff;
        if (unaff_r4 == 7) {
          uVar3 = *(undefined4 *)(*unaff_r10 + 4);
          iVar4 = func_0x0c4c7df0(uVar3,0);
          uVar7 = (uint)*(ushort *)(unaff_r8 + 0x1e);
          if ((uint)*(ushort *)(unaff_r8 + 0x1e) < (uint)*(ushort *)(unaff_r8 + 0x1c)) {
            uVar7 = (uint)*(ushort *)(unaff_r8 + 0x1c);
          }
          if (uVar7 < *(ushort *)(unaff_r8 + 0x20)) {
            uVar7 = (uint)*(ushort *)(unaff_r8 + 0x20);
          }
          uVar12 = (uint)*(ushort *)(unaff_r8 + 0x22);
          if (*(ushort *)(unaff_r8 + 0x22) < uVar7) {
            uVar12 = uVar7;
          }
          uVar7 = (uint)*(ushort *)(unaff_r8 + 0x24);
          if (*(ushort *)(unaff_r8 + 0x24) < uVar12) {
            uVar7 = uVar12;
          }
          uVar12 = (uint)*(ushort *)(unaff_r8 + 0x26);
          if (*(ushort *)(unaff_r8 + 0x26) < uVar7) {
            uVar12 = uVar7;
          }
          uVar7 = (uint)*(ushort *)(unaff_r8 + 0x28);
          if (*(ushort *)(unaff_r8 + 0x28) < uVar12) {
            uVar7 = uVar12;
          }
          if (iVar4 != 0) {
            uVar12 = 0;
            uVar9 = 0;
            goto LAB_0c5077b8;
          }
          FUN_0c130d20(6,0x2cbc0ab4,0x2cb7aa24,0x2cd2c400);
          iVar4 = *unaff_r10;
          iVar8 = *(int *)(iVar4 + 8);
          uVar12 = 0;
          goto joined_r0x0c507c04;
        }
        FUN_0c130d20(6,0x2cbc0a18,0x2cb7aa24,0x2cd2c418);
        if ((unaff_r4 & 0xff) <= *(uint *)(unaff_r7 + 8)) break;
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        func_0x0c4c80d8(*(undefined4 *)(*unaff_r10 + 4),uVar3,unaff_r4,0x7fffffff);
        func_0x0c4c80d8(*(undefined4 *)(*unaff_r10 + 4),uVar3,unaff_r4,0x7fffffff);
        FUN_0c130d20(6,0x2cbc0a44,0x2cb7aa24,0x2cd2c418);
      }
      if (*(uint *)(unaff_r7 + 0xc) < 7) break;
      uVar3 = *(undefined4 *)(*unaff_r10 + 4);
LAB_0c5076c0:
      unaff_r5 = *(undefined4 *)(unaff_r7 + 4);
      func_0x0c4c80d8(uVar3,unaff_r5,unaff_r4,0x7fffffff);
      unaff_r6 = 0x7fffffff;
    }
    uVar7 = (uint)*(ushort *)(unaff_r8 + *(int *)(unaff_r7 + 0xc) * 2 + 0x1c);
    unaff_r6 = 6000;
    if (uVar7 < 0x1771) {
      unaff_r6 = uVar7;
    }
    FUN_0c130d20(6,0x2cbc0a70,0x2cb7aa24,0x2cd2c418);
    uVar3 = *(undefined4 *)(*unaff_r10 + 4);
    if (uVar7 == 0) goto LAB_0c5076c0;
    unaff_r5 = *(undefined4 *)(unaff_r7 + 4);
    func_0x0c4c80d8(uVar3,unaff_r5,unaff_r4,0);
  } while( true );
LAB_0c5077b8:
  uVar5 = func_0x0c4c8f60(uVar3);
  if (uVar5 <= uVar9) {
LAB_0c5077e8:
    iVar4 = *unaff_r10;
    iVar8 = *(int *)(iVar4 + 8);
joined_r0x0c507c04:
    if (iVar8 == 0) {
      uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 0x1c));
      iVar8 = *unaff_r10;
      *(undefined4 *)(iVar4 + 8) = uVar3;
      func_0x0c4c80e8(*(undefined4 *)(iVar8 + 8),0x1b);
      iVar4 = *unaff_r10;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x66;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0);
      uVar11 = *(undefined4 *)(*unaff_r10 + 8);
      uVar3 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar11,uVar3,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + 8),1,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + 8),1,0x11d,0x62);
      iVar4 = *unaff_r10;
      iVar8 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar8 = *(int *)(iVar4 + 0xc);
    }
    if (iVar8 == 0) {
      uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 0x1c));
      iVar8 = *unaff_r10;
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
      func_0x0c4c80e8(*(undefined4 *)(iVar8 + 0xc),0x1b);
      iVar4 = *unaff_r10;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x66;
      *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(unaff_r7 + 0x18),0);
      uVar11 = *(undefined4 *)(*unaff_r10 + 0xc);
      uVar3 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar11,uVar3,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + 0xc),1,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + 0xc),1,0x11d,0xa5);
      iVar4 = *unaff_r10;
    }
    if ((int)uVar12 < 1) {
      func_0x0c4c8690(*(undefined4 *)(iVar4 + 4),0,0,100);
      FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418);
      iVar4 = *unaff_r10;
      if ((*(int *)(iVar4 + 8) != 0) && (*(int *)(iVar4 + 0xc) != 0)) {
        func_0x0c4c9490(*(int *)(iVar4 + 8),0x2cbc0918);
        func_0x0c4c9490(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbc091c);
        iVar4 = *unaff_r10;
      }
    }
    else {
      if (0x19999998 < (uVar12 * -0x33333333 + 0x19999998 >> 1 | uVar12 * -0x80000000)) {
        uVar12 = ((int)uVar12 / 10 + 1) * 10;
      }
      if (5999 < (int)uVar12) {
        uVar12 = 6000;
      }
      func_0x0c4c8690(*(undefined4 *)(iVar4 + 4),0,0,uVar12);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 8),0x2cbbd668,uVar12);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbbd668,(int)uVar12 >> 1);
      FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418);
      iVar4 = *unaff_r10;
    }
    uVar3 = func_0x0c4c7fc8(*(undefined4 *)(iVar4 + 4));
    iVar4 = iRam201175c8;
    *(undefined4 *)(*unaff_r10 + 0x20) = uVar3;
    if (iVar4 == 0) {
      iRam201175c8 = func_0x0c4c7f38(0x10c,0x9e,0x10,0);
      func_0x0c4c83f0(*(undefined4 *)(*unaff_r10 + 4),&UNK_0c5c7479,0x24,0);
      iVar4 = iRam201175c8;
      if (iRam201175c8 == 0) {
        return;
      }
    }
    func_0x0c4c8b60(iVar4,0);
    func_0x0c4c8fe8(uVar3,iRam201175c8);
    iVar4 = *(int *)(*unaff_r10 + 4);
    if (((iVar4 != 0) && (iRam201175c8 != 0)) && (*(int *)(*unaff_r10 + 0x20) != 0)) {
      func_0x0c4c8090(iVar4);
      iVar8 = func_0x0c4c7df0(iVar4,0);
      if ((iVar8 != 0) && (iVar6 = func_0x0c4c8cd0(*(undefined4 *)(*unaff_r10 + 0x20)), iVar6 != 0))
      {
        func_0x0c4c8b60(iVar6,0);
        piVar15 = (int *)(unaff_r7 + 0x100);
        func_0x0c4c7bc8(*(undefined4 *)(*unaff_r10 + 0x20),piVar15);
        piVar10 = (int *)(unaff_r7 + 0x90);
        func_0x0c4c8980(unaff_r7 + 0x90,0,0x70);
        iVar6 = 0;
        piVar13 = piVar10;
        do {
          piVar14 = piVar13 + 2;
          func_0x0c4c89a8(iVar4,iVar8,iVar6,piVar13);
          iVar6 = iVar6 + 1;
          piVar13 = piVar14;
        } while (piVar14 != piVar15);
        func_0x0c4c8268(unaff_r7 + 0x17c);
        func_0x0c4c8bc8(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x80) = 2;
        *(undefined4 *)(unaff_r7 + 0x84) = 2;
        iVar4 = 0;
        *(undefined1 *)(unaff_r7 + 0x7e) = 0x38;
        uVar7 = 0;
        *(undefined2 *)(unaff_r7 + 0x7c) = 0x302b;
        *(undefined4 *)(unaff_r7 + 0x88) = 3;
        do {
          iVar6 = piVar10[1];
          for (; (-1 < iVar6 && (-1 < piVar10[3])); piVar10 = piVar10 + 2) {
            if (*piVar10 == piVar10[2]) {
              iVar6 = (uVar7 >> 1) * 0x26;
              uVar2 = *(undefined2 *)(iVar8 + 8);
              uVar1 = *(undefined1 *)(iVar8 + 10);
              *(int *)(unaff_r7 + 0x28) = piVar10[3];
              *(undefined4 *)(unaff_r7 + 0x198) = 4;
              *(undefined4 *)(unaff_r7 + 0x30) = 0x9e;
              *(int *)(unaff_r7 + 0x2c) = iVar6 + 0x1b;
              *(undefined2 *)(unaff_r7 + 0x19d) = uVar2;
              *(undefined1 *)(unaff_r7 + 0x19f) = uVar1;
              *(undefined1 *)(unaff_r7 + 0x19c) = 0xff;
              *(int *)(unaff_r7 + 0x24) = iVar6 + 0xb;
              func_0x0c4c8350(piVar15,unaff_r7 + 0x17c,unaff_r7 + 0x24);
            }
            if (7 < uVar7) break;
            fVar16 = (float)(longlong)iVar4;
            if (uVar7 == 0) {
              fVar16 = fVar16 + 1.0;
            }
            else if (uVar7 == 7) {
              fVar16 = fVar16 - 1.0;
            }
            *(float *)(unaff_r7 + 0x6c) = fVar16;
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
            *(float *)(unaff_r7 + 0x74) = fVar16;
            *(undefined4 *)(unaff_r7 + 0x78) = 0x431e0000;
            func_0x0c4c9440(piVar15,unaff_r7 + 0x50);
            iVar6 = piVar10[3];
            uVar7 = uVar7 + 1;
            iVar4 = iVar4 + 0x26;
          }
          uVar7 = uVar7 + 1;
          piVar10 = piVar10 + 2;
          iVar4 = iVar4 + 0x26;
        } while (uVar7 != 0xd);
        func_0x0c4c7c00(*(undefined4 *)(*unaff_r10 + 0x20),piVar15);
      }
    }
    return;
  }
  while( true ) {
    iVar8 = uVar9 + 1;
    uVar9 = uVar9 + 2;
    uVar5 = *(uint *)(*(int *)(iVar4 + 4) + iVar8 * 4);
    if ((int)uVar5 <= (int)uVar12) break;
    if (uVar5 <= uVar7) {
      uVar12 = uVar5;
    }
    uVar5 = func_0x0c4c8f60(uVar3);
    if (uVar5 <= uVar9) goto LAB_0c5077e8;
  }
  goto LAB_0c5077b8;
}


