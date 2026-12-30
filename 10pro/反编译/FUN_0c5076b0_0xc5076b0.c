// FUN_0c5076b0 @ 0xc5076b0  (thumb)

void FUN_0c5076b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint unaff_r4;
  uint uVar8;
  int *piVar9;
  uint unaff_r5;
  undefined4 uVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r10;
  int *piVar15;
  float fVar16;
  
  do {
    FUN_0c130d20(param_1,param_2,param_3,0x2cd2c418);
    uVar3 = *(undefined4 *)(*unaff_r10 + 4);
    if (unaff_r5 != 0) {
      uVar10 = *(undefined4 *)(unaff_r7 + 4);
      func_0x0c4c80d8(uVar3,uVar10,unaff_r4,0);
      goto LAB_0c507646;
    }
    while( true ) {
      uVar10 = *(undefined4 *)(unaff_r7 + 4);
      func_0x0c4c80d8(uVar3,uVar10,unaff_r4,0x7fffffff);
      unaff_r6 = 0x7fffffff;
LAB_0c507646:
      func_0x0c4c80d8(*(undefined4 *)(*unaff_r10 + 4),uVar10,unaff_r4,unaff_r6);
      while( true ) {
        unaff_r4 = unaff_r4 + 1;
        *(uint *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc) + 1U & 0xff;
        if (unaff_r4 == 7) {
          uVar3 = *(undefined4 *)(*unaff_r10 + 4);
          iVar4 = func_0x0c4c7df0(uVar3,0);
          uVar14 = (uint)*(ushort *)(unaff_r8 + 0x1e);
          if ((uint)*(ushort *)(unaff_r8 + 0x1e) < (uint)*(ushort *)(unaff_r8 + 0x1c)) {
            uVar14 = (uint)*(ushort *)(unaff_r8 + 0x1c);
          }
          if (uVar14 < *(ushort *)(unaff_r8 + 0x20)) {
            uVar14 = (uint)*(ushort *)(unaff_r8 + 0x20);
          }
          uVar11 = (uint)*(ushort *)(unaff_r8 + 0x22);
          if (*(ushort *)(unaff_r8 + 0x22) < uVar14) {
            uVar11 = uVar14;
          }
          uVar14 = (uint)*(ushort *)(unaff_r8 + 0x24);
          if (*(ushort *)(unaff_r8 + 0x24) < uVar11) {
            uVar14 = uVar11;
          }
          uVar11 = (uint)*(ushort *)(unaff_r8 + 0x26);
          if (*(ushort *)(unaff_r8 + 0x26) < uVar14) {
            uVar11 = uVar14;
          }
          uVar14 = (uint)*(ushort *)(unaff_r8 + 0x28);
          if (*(ushort *)(unaff_r8 + 0x28) < uVar11) {
            uVar14 = uVar11;
          }
          if (iVar4 == 0) {
            FUN_0c130d20(6,0x2cbc0ab4,0x2cb7aa24,0x2cd2c400);
            iVar4 = *unaff_r10;
            iVar7 = *(int *)(iVar4 + 8);
            uVar11 = 0;
            goto joined_r0x0c507c04;
          }
          uVar11 = 0;
          uVar8 = 0;
          goto LAB_0c5077b8;
        }
        FUN_0c130d20(6,0x2cbc0a18,0x2cb7aa24,0x2cd2c418);
        param_2 = 0x2cbc0a70;
        if ((unaff_r4 & 0xff) <= *(uint *)(unaff_r7 + 8)) break;
        uVar3 = *(undefined4 *)(unaff_r7 + 4);
        func_0x0c4c80d8(*(undefined4 *)(*unaff_r10 + 4),uVar3,unaff_r4,0x7fffffff);
        func_0x0c4c80d8(*(undefined4 *)(*unaff_r10 + 4),uVar3,unaff_r4,0x7fffffff);
        FUN_0c130d20(6,0x2cbc0a44,0x2cb7aa24,0x2cd2c418);
      }
      if (*(uint *)(unaff_r7 + 0xc) < 7) break;
      uVar3 = *(undefined4 *)(*unaff_r10 + 4);
    }
    unaff_r5 = (uint)*(ushort *)(unaff_r8 + *(int *)(unaff_r7 + 0xc) * 2 + 0x1c);
    unaff_r6 = 6000;
    if (unaff_r5 < 0x1771) {
      unaff_r6 = unaff_r5;
    }
    param_1 = 6;
    param_3 = 0x2cb7aa24;
  } while( true );
LAB_0c5077b8:
  uVar5 = func_0x0c4c8f60(uVar3);
  if (uVar5 <= uVar8) {
LAB_0c5077e8:
    iVar4 = *unaff_r10;
    iVar7 = *(int *)(iVar4 + 8);
joined_r0x0c507c04:
    if (iVar7 == 0) {
      uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 0x1c));
      iVar7 = *unaff_r10;
      *(undefined4 *)(iVar4 + 8) = uVar3;
      func_0x0c4c80e8(*(undefined4 *)(iVar7 + 8),0x1b);
      iVar4 = *unaff_r10;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0x66;
      *(undefined2 *)(unaff_r7 + 0x1c) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 8),*(undefined4 *)(unaff_r7 + 0x1c),0);
      uVar10 = *(undefined4 *)(*unaff_r10 + 8);
      uVar3 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar10,uVar3,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + 8),1,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + 8),1,0x11d,0x62);
      iVar4 = *unaff_r10;
      iVar7 = *(int *)(iVar4 + 0xc);
    }
    else {
      iVar7 = *(int *)(iVar4 + 0xc);
    }
    if (iVar7 == 0) {
      uVar3 = func_0x0c4c8f30(*(undefined4 *)(iVar4 + 0x1c));
      iVar7 = *unaff_r10;
      *(undefined4 *)(iVar4 + 0xc) = uVar3;
      func_0x0c4c80e8(*(undefined4 *)(iVar7 + 0xc),0x1b);
      iVar4 = *unaff_r10;
      *(undefined1 *)(unaff_r7 + 0x1a) = 0x66;
      *(undefined2 *)(unaff_r7 + 0x18) = 0x6666;
      func_0x0c4c8a70(*(undefined4 *)(iVar4 + 0xc),*(undefined4 *)(unaff_r7 + 0x18),0);
      uVar10 = *(undefined4 *)(*unaff_r10 + 0xc);
      uVar3 = Keyboard(0x2010cec8);
      func_0x0c4c8e78(uVar10,uVar3,0);
      func_0x0c4c8830(*(undefined4 *)(*unaff_r10 + 0xc),1,0);
      func_0x0c4c9188(*(undefined4 *)(*unaff_r10 + 0xc),1,0x11d,0xa5);
      iVar4 = *unaff_r10;
    }
    if ((int)uVar11 < 1) {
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
      if (0x19999998 < (uVar11 * -0x33333333 + 0x19999998 >> 1 | uVar11 * -0x80000000)) {
        uVar11 = ((int)uVar11 / 10 + 1) * 10;
      }
      if (5999 < (int)uVar11) {
        uVar11 = 6000;
      }
      func_0x0c4c8690(*(undefined4 *)(iVar4 + 4),0,0,uVar11);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 8),0x2cbbd668,uVar11);
      func_0x0c4c8d60(*(undefined4 *)(*unaff_r10 + 0xc),0x2cbbd668,(int)uVar11 >> 1);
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
      iVar7 = func_0x0c4c7df0(iVar4,0);
      if ((iVar7 != 0) && (iVar6 = func_0x0c4c8cd0(*(undefined4 *)(*unaff_r10 + 0x20)), iVar6 != 0))
      {
        func_0x0c4c8b60(iVar6,0);
        piVar15 = (int *)(unaff_r7 + 0x100);
        func_0x0c4c7bc8(*(undefined4 *)(*unaff_r10 + 0x20),piVar15);
        piVar9 = (int *)(unaff_r7 + 0x90);
        func_0x0c4c8980(unaff_r7 + 0x90,0,0x70);
        iVar6 = 0;
        piVar12 = piVar9;
        do {
          piVar13 = piVar12 + 2;
          func_0x0c4c89a8(iVar4,iVar7,iVar6,piVar12);
          iVar6 = iVar6 + 1;
          piVar12 = piVar13;
        } while (piVar13 != piVar15);
        func_0x0c4c8268(unaff_r7 + 0x17c);
        func_0x0c4c8bc8(unaff_r7 + 0x50);
        *(undefined4 *)(unaff_r7 + 0x80) = 2;
        *(undefined4 *)(unaff_r7 + 0x84) = 2;
        iVar4 = 0;
        *(undefined1 *)(unaff_r7 + 0x7e) = 0x38;
        uVar14 = 0;
        *(undefined2 *)(unaff_r7 + 0x7c) = 0x302b;
        *(undefined4 *)(unaff_r7 + 0x88) = 3;
        do {
          iVar6 = piVar9[1];
          for (; (-1 < iVar6 && (-1 < piVar9[3])); piVar9 = piVar9 + 2) {
            if (*piVar9 == piVar9[2]) {
              iVar6 = (uVar14 >> 1) * 0x26;
              uVar2 = *(undefined2 *)(iVar7 + 8);
              uVar1 = *(undefined1 *)(iVar7 + 10);
              *(int *)(unaff_r7 + 0x28) = piVar9[3];
              *(undefined4 *)(unaff_r7 + 0x198) = 4;
              *(undefined4 *)(unaff_r7 + 0x30) = 0x9e;
              *(int *)(unaff_r7 + 0x2c) = iVar6 + 0x1b;
              *(undefined2 *)(unaff_r7 + 0x19d) = uVar2;
              *(undefined1 *)(unaff_r7 + 0x19f) = uVar1;
              *(undefined1 *)(unaff_r7 + 0x19c) = 0xff;
              *(int *)(unaff_r7 + 0x24) = iVar6 + 0xb;
              func_0x0c4c8350(piVar15,unaff_r7 + 0x17c,unaff_r7 + 0x24);
            }
            if (7 < uVar14) break;
            fVar16 = (float)(longlong)iVar4;
            if (uVar14 == 0) {
              fVar16 = fVar16 + 1.0;
            }
            else if (uVar14 == 7) {
              fVar16 = fVar16 - 1.0;
            }
            *(float *)(unaff_r7 + 0x6c) = fVar16;
            *(undefined4 *)(unaff_r7 + 0x70) = 0;
            *(float *)(unaff_r7 + 0x74) = fVar16;
            *(undefined4 *)(unaff_r7 + 0x78) = 0x431e0000;
            func_0x0c4c9440(piVar15,unaff_r7 + 0x50);
            iVar6 = piVar9[3];
            uVar14 = uVar14 + 1;
            iVar4 = iVar4 + 0x26;
          }
          uVar14 = uVar14 + 1;
          piVar9 = piVar9 + 2;
          iVar4 = iVar4 + 0x26;
        } while (uVar14 != 0xd);
        func_0x0c4c7c00(*(undefined4 *)(*unaff_r10 + 0x20),piVar15);
      }
    }
    return;
  }
  while( true ) {
    iVar7 = uVar8 + 1;
    uVar8 = uVar8 + 2;
    uVar5 = *(uint *)(*(int *)(iVar4 + 4) + iVar7 * 4);
    if ((int)uVar5 <= (int)uVar11) break;
    if (uVar5 <= uVar14) {
      uVar11 = uVar5;
    }
    uVar5 = func_0x0c4c8f60(uVar3);
    if (uVar5 <= uVar8) goto LAB_0c5077e8;
  }
  goto LAB_0c5077b8;
}


