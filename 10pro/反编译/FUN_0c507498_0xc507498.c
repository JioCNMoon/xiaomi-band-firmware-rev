// FUN_0c507498 @ 0xc507498  (thumb)

void FUN_0c507498(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  ushort *puVar16;
  uint uStack_268;
  uint uStack_264;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  int iStack_24c;
  int iStack_248;
  int iStack_244;
  undefined4 uStack_240;
  uint auStack_23c [4];
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined1 auStack_220 [28];
  float fStack_204;
  undefined4 uStack_200;
  float fStack_1fc;
  undefined4 uStack_1f8;
  undefined2 uStack_1f4;
  undefined1 uStack_1f2;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  int aiStack_1e0 [28];
  undefined8 uStack_170;
  undefined1 auStack_f4 [24];
  byte bStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined2 uStack_d3;
  undefined1 uStack_d1;
  
  uStack_25c = CONCAT13(uStack_25c._3_1_,0x2fff7b);
  if (uRam20117556 < uRam20117558) {
    uVar1 = FUN_0c125c38(0x2cbc09a0);
    uStack_25c = CONCAT13(uStack_25c._3_1_,0x4cbfff);
  }
  else if (uRam2011755a < uRam20117556) {
    uStack_25c = CONCAT13(uStack_25c._3_1_,0xff8b4a);
    uVar1 = FUN_0c125c38(0x2cbc09ac);
  }
  else {
    uVar1 = FUN_0c125c38(0x2cbc0990);
  }
  if (uRam20117558 == 0) {
    if (uRam2011755a == 0) {
LAB_0c5074e6:
      uStack_25c = CONCAT13(uStack_25c._3_1_,0x4cbfff);
      func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 0x18),0x2cbbd668,uRam20117556);
      uVar11 = *(undefined4 *)(iRam201175d4 + 0x18);
      uVar1 = Keyboard(0x2010cf34);
      func_0x0c4c8e78(uVar11,uVar1,0);
      func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0x18),uStack_25c,0);
      func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x18),2,0,0x13d);
      func_0x0c4c8960(*(undefined4 *)(iRam201175d4 + 0x14),1);
      func_0x0c4c91b0(*(undefined4 *)(iRam201175d4 + 0x18),1);
      uVar11 = *(undefined4 *)(iRam201175d4 + 0x10);
      uVar1 = FUN_0c125c38(0x2cbc09bc);
      func_0x0c4c8d60(uVar11,0x2cbc09d4,uVar1);
      goto LAB_0c507558;
    }
  }
  else if (uRam2011755a < uRam20117558) goto LAB_0c5074e6;
  func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 0x14),0x2cb39a24,uRam20117556,uVar1);
  uVar11 = *(undefined4 *)(iRam201175d4 + 0x14);
  uVar1 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar11,uVar1,0);
  func_0x0c4c8420(*(undefined4 *)(iRam201175d4 + 0x14),0x200007d1);
  func_0x0c4c8090(*(undefined4 *)(iRam201175d4 + 0x14));
  iVar2 = func_0x0c4c8100(*(undefined4 *)(iRam201175d4 + 0x14));
  if (0x144 < iVar2) {
    func_0x0c4c8420(*(undefined4 *)(iRam201175d4 + 0x14),0x144);
    func_0x0c4c8bf8(*(undefined4 *)(iRam201175d4 + 0x14),3);
  }
  func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0x14),uStack_25c,0);
  func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x14),2,0,0x13d);
  func_0x0c4c8960(*(undefined4 *)(iRam201175d4 + 0x18),1);
  func_0x0c4c91b0(*(undefined4 *)(iRam201175d4 + 0x14),1);
  uVar11 = *(undefined4 *)(iRam201175d4 + 0x10);
  uVar1 = FUN_0c125c38(0x2cbc09bc);
  func_0x0c4c8d60(uVar11,0x2cbc09dc,uVar1,uRam20117558,uRam2011755a);
LAB_0c507558:
  uVar1 = *(undefined4 *)(iRam201175d4 + 4);
  iVar2 = func_0x0c4c7df0(uVar1,0);
  while (iVar2 != 0) {
    iVar3 = func_0x0c4c7df0(uVar1,iVar2);
    func_0x0c4c7ae0(uVar1,iVar2);
    iVar2 = iVar3;
  }
  uVar1 = func_0x0c4c91e8(*(undefined4 *)(iRam201175d4 + 4),uStack_25c,0);
  func_0x0c4c8420(*(undefined4 *)(iRam201175d4 + 0x10),0x144);
  FUN_0c3ff898(*(undefined4 *)(iRam201175d4 + 0x10),0x2010cef8,0xff,0);
  func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 0x10),2,0);
  func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0x10),0x666666,0);
  func_0x0c4c8bf8(*(undefined4 *)(iRam201175d4 + 0x10),3);
  func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0x10),2,0,0x173);
  uVar4 = FUN_0c503a38();
  if (uVar4 == 0xff) {
    uStack_170 = FUN_0c131664(0);
    FUN_0c1349ac(&uStack_170,auStack_f4);
    uVar4 = (uint)bStack_dc;
  }
  if (uVar4 == 0) {
    uStack_268 = 6;
  }
  else {
    uStack_268 = uVar4 - 1 & 0xff;
  }
  FUN_0c130d20(6,0x2cbc09e8,0x2cb7aa24,0x2cd2c418,uVar4);
  puVar15 = auStack_23c;
  uStack_264 = 6 - uStack_268;
  auStack_23c[0] = uRam2cd2c48c;
  auStack_23c[1] = uRam2cd2c490;
  auStack_23c[2] = uRam2cd2c494;
  auStack_23c[3] = uRam2cd2c498;
  uVar4 = 0;
  uStack_22c = uRam2cd2c49c;
  uStack_228 = uRam2cd2c4a0;
  uStack_224 = uRam2cd2c4a4;
  puVar16 = (ushort *)0x201174e2;
  do {
    uStack_264 = uStack_264 & 0xff;
    puVar16 = puVar16 + 1;
    uVar6 = (uint)*puVar16;
    uVar8 = uVar4;
    FUN_0c130d20(6,0x2cbc0a18,0x2cb7aa24,0x2cd2c418,uVar4,uVar6);
    if (uStack_268 < (uVar4 & 0xff)) {
      func_0x0c4c80d8(*(undefined4 *)(iRam201175d4 + 4),uVar1,uVar4,0x7fffffff);
      func_0x0c4c80d8(*(undefined4 *)(iRam201175d4 + 4),uVar1,uVar4,0x7fffffff);
      uVar8 = *puVar15;
      uVar6 = uVar4;
      FUN_0c130d20(6,0x2cbc0a44,0x2cb7aa24,0x2cd2c418,uVar8,uVar4);
    }
    else {
      if (uStack_264 < 7) {
        uVar7 = (uint)*(ushort *)(uStack_264 * 2 + 0x201174e4);
        uVar9 = 6000;
        if (uVar7 < 0x1771) {
          uVar9 = uVar7;
        }
        uVar8 = *puVar15;
        uVar6 = uVar4;
        FUN_0c130d20(6,0x2cbc0a70,0x2cb7aa24,0x2cd2c418,uVar8,uVar4,uStack_264,uVar9);
        uVar11 = *(undefined4 *)(iRam201175d4 + 4);
        if (uVar7 == 0) goto LAB_0c5076c0;
        func_0x0c4c80d8(uVar11,uVar1,uVar4,0);
      }
      else {
        uVar11 = *(undefined4 *)(iRam201175d4 + 4);
LAB_0c5076c0:
        func_0x0c4c80d8(uVar11,uVar1,uVar4,0x7fffffff);
        uVar9 = 0x7fffffff;
      }
      func_0x0c4c80d8(*(undefined4 *)(iRam201175d4 + 4),uVar1,uVar4,uVar9);
    }
    uVar4 = uVar4 + 1;
    uStack_264 = uStack_264 + 1;
    puVar15 = puVar15 + 1;
    if (uVar4 == 7) {
      uVar1 = *(undefined4 *)(iRam201175d4 + 4);
      iVar2 = func_0x0c4c7df0(uVar1,0);
      uVar4 = (uint)uRam201174e6;
      if ((uint)uRam201174e6 < (uint)uRam201174e4) {
        uVar4 = (uint)uRam201174e4;
      }
      if (uVar4 < uRam201174e8) {
        uVar4 = (uint)uRam201174e8;
      }
      uVar9 = (uint)uRam201174ea;
      if (uRam201174ea < uVar4) {
        uVar9 = uVar4;
      }
      uVar4 = (uint)uRam201174ec;
      if (uRam201174ec < uVar9) {
        uVar4 = uVar9;
      }
      uVar9 = (uint)uRam201174ee;
      if (uRam201174ee < uVar4) {
        uVar9 = uVar4;
      }
      uVar4 = (uint)uRam201174f0;
      if (uRam201174f0 < uVar9) {
        uVar4 = uVar9;
      }
      if (iVar2 == 0) {
        FUN_0c130d20(6,0x2cbc0ab4,0x2cb7aa24,0x2cd2c400,uVar8,uVar6);
        iVar3 = *(int *)(iRam201175d4 + 8);
        uVar8 = 0;
        iVar2 = iRam201175d4;
      }
      else {
        uVar8 = 0;
        uVar6 = 0;
        while (uVar9 = func_0x0c4c8f60(uVar1), uVar6 < uVar9) {
          while( true ) {
            iVar3 = uVar6 + 1;
            uVar6 = uVar6 + 2;
            uVar9 = *(uint *)(*(int *)(iVar2 + 4) + iVar3 * 4);
            if ((int)uVar9 <= (int)uVar8) break;
            if (uVar9 <= uVar4) {
              uVar8 = uVar9;
            }
            uVar9 = func_0x0c4c8f60(uVar1);
            if (uVar9 <= uVar6) goto LAB_0c5077e8;
          }
        }
LAB_0c5077e8:
        iVar3 = *(int *)(iRam201175d4 + 8);
        iVar2 = iRam201175d4;
      }
      if (iVar3 == 0) {
        iRam201175d4 = iVar2;
        uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar2 + 0x1c));
        iVar3 = iRam201175d4;
        *(undefined4 *)(iVar2 + 8) = uVar1;
        func_0x0c4c80e8(*(undefined4 *)(iVar3 + 8),0x1b);
        uStack_254 = CONCAT13(uStack_254._3_1_,0x660000);
        uStack_254 = CONCAT22(uStack_254._2_2_,0x6666);
        func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 8),uStack_254,0);
        uVar11 = *(undefined4 *)(iRam201175d4 + 8);
        uVar1 = Keyboard(0x2010cec8);
        func_0x0c4c8e78(uVar11,uVar1,0);
        func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 8),1,0);
        func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 8),1,0x11d,0x62);
        iVar3 = *(int *)(iRam201175d4 + 0xc);
        iVar2 = iRam201175d4;
      }
      else {
        iVar3 = *(int *)(iVar2 + 0xc);
      }
      iRam201175d4 = iVar2;
      if (iVar3 == 0) {
        uVar1 = func_0x0c4c8f30(*(undefined4 *)(iVar2 + 0x1c));
        iVar3 = iRam201175d4;
        *(undefined4 *)(iVar2 + 0xc) = uVar1;
        func_0x0c4c80e8(*(undefined4 *)(iVar3 + 0xc),0x1b);
        uStack_258 = CONCAT13(uStack_258._3_1_,0x660000);
        uStack_258 = CONCAT22(uStack_258._2_2_,0x6666);
        func_0x0c4c8a70(*(undefined4 *)(iRam201175d4 + 0xc),uStack_258,0);
        uVar11 = *(undefined4 *)(iRam201175d4 + 0xc);
        uVar1 = Keyboard(0x2010cec8);
        func_0x0c4c8e78(uVar11,uVar1,0);
        func_0x0c4c8830(*(undefined4 *)(iRam201175d4 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(iRam201175d4 + 0xc),1,0x11d,0xa5);
      }
      if ((int)uVar8 < 1) {
        func_0x0c4c8690(*(undefined4 *)(iRam201175d4 + 4),0,0,100);
        FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418,100);
        if ((*(int *)(iRam201175d4 + 8) != 0) && (*(int *)(iRam201175d4 + 0xc) != 0)) {
          func_0x0c4c9490(*(int *)(iRam201175d4 + 8),0x2cbc0918);
          func_0x0c4c9490(*(undefined4 *)(iRam201175d4 + 0xc),0x2cbc091c);
        }
      }
      else {
        if (0x19999998 < (uVar8 * -0x33333333 + 0x19999998 >> 1 | uVar8 * -0x80000000)) {
          uVar8 = ((int)uVar8 / 10 + 1) * 10;
        }
        if (5999 < (int)uVar8) {
          uVar8 = 6000;
        }
        func_0x0c4c8690(*(undefined4 *)(iRam201175d4 + 4),0,0,uVar8);
        func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 8),0x2cbbd668,uVar8);
        func_0x0c4c8d60(*(undefined4 *)(iRam201175d4 + 0xc),0x2cbbd668,(int)uVar8 >> 1);
        FUN_0c130d20(6,0x2cbc0ae4,0x2cb7aa24,0x2cd2c418,uVar8);
      }
      uVar1 = func_0x0c4c7fc8(*(undefined4 *)(iRam201175d4 + 4));
      iVar2 = iRam201175c8;
      *(undefined4 *)(iRam201175d4 + 0x20) = uVar1;
      if (iVar2 == 0) {
        iRam201175c8 = func_0x0c4c7f38(0x10c,0x9e,0x10,0);
        func_0x0c4c83f0(*(undefined4 *)(iRam201175d4 + 4),&UNK_0c5c7479,0x24,0);
        iVar2 = iRam201175c8;
        if (iRam201175c8 == 0) {
          return;
        }
      }
      func_0x0c4c8b60(iVar2,0);
      func_0x0c4c8fe8(uVar1,iRam201175c8);
      iVar2 = *(int *)(iRam201175d4 + 4);
      if (((iVar2 != 0) && (iRam201175c8 != 0)) && (*(int *)(iRam201175d4 + 0x20) != 0)) {
        func_0x0c4c8090(iVar2);
        iVar3 = func_0x0c4c7df0(iVar2,0);
        if ((iVar3 != 0) &&
           (iVar5 = func_0x0c4c8cd0(*(undefined4 *)(iRam201175d4 + 0x20)), iVar5 != 0)) {
          func_0x0c4c8b60(iVar5,0);
          func_0x0c4c7bc8(*(undefined4 *)(iRam201175d4 + 0x20),&uStack_170);
          piVar12 = aiStack_1e0;
          func_0x0c4c8980(aiStack_1e0,0,0x70);
          iVar5 = 0;
          piVar13 = piVar12;
          do {
            piVar14 = piVar13 + 2;
            func_0x0c4c89a8(iVar2,iVar3,iVar5,piVar13);
            iVar5 = iVar5 + 1;
            piVar13 = piVar14;
          } while (piVar14 != (int *)&uStack_170);
          func_0x0c4c8268(auStack_f4);
          func_0x0c4c8bc8(auStack_220);
          uStack_1f0 = 2;
          uStack_1ec = 2;
          iVar2 = 0;
          uStack_1f2 = 0x38;
          uVar4 = 0;
          uStack_1f4 = 0x302b;
          uStack_1e8 = 3;
          do {
            iVar10 = piVar12[1];
            iVar5 = iStack_248;
            for (; (-1 < iVar10 && (iStack_248 = piVar12[3], -1 < iStack_248));
                piVar12 = piVar12 + 2) {
              if (*piVar12 == piVar12[2]) {
                iStack_244 = (uVar4 >> 1) * 0x26;
                uStack_d3 = *(undefined2 *)(iVar3 + 8);
                uStack_d1 = *(undefined1 *)(iVar3 + 10);
                iStack_24c = iStack_244 + 0xb;
                iStack_244 = iStack_244 + 0x1b;
                uStack_d8 = 4;
                uStack_240 = 0x9e;
                uStack_d4 = 0xff;
                func_0x0c4c8350(&uStack_170,auStack_f4,&iStack_24c);
                iVar5 = iStack_248;
              }
              iStack_248 = iVar5;
              iVar5 = iStack_248;
              if (7 < uVar4) break;
              fStack_204 = (float)(longlong)iVar2;
              if (uVar4 == 0) {
                fStack_204 = fStack_204 + 1.0;
              }
              else if (uVar4 == 7) {
                fStack_204 = fStack_204 - 1.0;
              }
              uStack_200 = 0;
              uStack_1f8 = 0x431e0000;
              fStack_1fc = fStack_204;
              func_0x0c4c9440(&uStack_170,auStack_220);
              iVar10 = piVar12[3];
              uVar4 = uVar4 + 1;
              iVar2 = iVar2 + 0x26;
              iVar5 = iStack_248;
            }
            iStack_248 = iVar5;
            uVar4 = uVar4 + 1;
            piVar12 = piVar12 + 2;
            iVar2 = iVar2 + 0x26;
          } while (uVar4 != 0xd);
          func_0x0c4c7c00(*(undefined4 *)(iRam201175d4 + 0x20),&uStack_170);
        }
      }
      return;
    }
  } while( true );
}


