// FUN_0c905858 @ 0xc905858  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c905858(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined2 auStack_298 [2];
  undefined2 auStack_294 [2];
  uint auStack_290 [2];
  int iStack_288;
  byte bStack_285;
  undefined4 uStack_284;
  undefined1 uStack_280;
  undefined *puStack_274;
  undefined4 **ppuStack_270;
  undefined *puStack_268;
  undefined4 *puStack_264;
  undefined4 *puStack_258;
  undefined2 *puStack_254;
  undefined2 *puStack_250;
  uint *puStack_24c;
  undefined4 *puStack_248;
  undefined4 uStack_244;
  undefined4 uStack_228;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_134;
  undefined *puStack_12c;
  undefined *puStack_120;
  undefined4 uStack_110;
  
  if (((*param_2 & 0xff00ffff) == 0x1000a0d) && (iVar1 = FUN_0c54c764(0x2ccd81d8,0), iVar1 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccd81f0,0x2cbd85ac,0x2ce05bec);
    uVar3 = func_0x0c596bc8();
    FUN_0ca480a8(uVar3,&puStack_258,10);
    FUN_0ca468b8(&uStack_140,0x2ccd820c,&puStack_258);
    FUN_0ca4ef40(6,0,0x2ccd8230,0x2cbd85ac,0x2ce05bec,&uStack_140);
    FUN_0c20aa94(&uStack_140);
    FUN_0c910764(0xc905505,2000,0,0x2ccd8250,0,0);
    FUN_0ca4ef40(6,0,0x2ccd8264,0x2cbd85ac,0x2ce05bec);
    return 1;
  }
  iVar1 = FUN_0c8f3220();
  if (iVar1 != 0) {
    FUN_0ca4ef40(6,0,0x2ccd8280,0x2cc5785c,0x2ce05c00);
    if (*param_2 != 0x1000004) {
      return 1;
    }
    func_0x0c596e18(&uStack_140,0,0x2c);
    uStack_13c = CONCAT22(0x53,(undefined2)uStack_13c);
    uStack_134 = 0x55;
    puStack_120 = &UNK_0c871f11;
    puStack_12c = &UNK_0c871e81;
    (*pcRam200eae98)(&uStack_140);
    (*pcRam200eaeac)(0x2cc4f170,0,0x2cc58ce0);
    return 1;
  }
  uVar6 = *param_2;
  if ((uVar6 & 0xff00ffff) != 0x100050d) {
    if (0x2000008 < uVar6) {
      if (((uVar6 != 0x200140f) && (uVar6 != 0x2001e10)) && (uVar6 != 0x2000a0e)) {
        return 0;
      }
      FUN_0c905620(uVar6);
      return 1;
    }
    if (0x2000001 < uVar6) {
      switch(uVar6) {
      case 0x2000003:
      case 0x2000005:
      case 0x2000007:
        return 1;
      case 0x2000004:
        goto code_r0x0c905a02;
      case 0x2000006:
        FUN_0c905620(0x2000006);
        FUN_0c9005fc(&uStack_140,0xc);
        FUN_0c90538c(uStack_140);
        return 1;
      case 0x2000008:
        FUN_0c905620(0x2000008);
        uVar3 = FUN_0c20010c();
        FUN_0c1ffaf8(0,uVar3,0x2cbeab10);
        (**(code **)(iRam200eb21c + 0xa8))(0x2cc42c98,0x2ccd82c0,uVar3);
        FUN_0c1feff0(uVar3);
        return 1;
      default:
        iVar1 = FUN_0c20010c();
        if (iVar1 == 0) {
          return 1;
        }
        FUN_0c1ffa50(iVar1,0x2cbc45a8,0);
        (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc68264,iVar1);
        FUN_0c1feff0(iVar1);
        return 1;
      }
    }
    if (uVar6 != 0x1000004) {
      if (0x1000004 < uVar6) {
        if (uVar6 + 0xfefffffb < 2) {
          return 1;
        }
        return 0;
      }
      if (uVar6 - 0x12 < 3) {
        pcVar5 = *(code **)(param_1 + 0x80);
        if (pcVar5 != (code *)0x0) {
          pcVar5 = (code *)(*pcVar5)(param_1);
          if (pcVar5 == (code *)0x0) {
            return 0;
          }
          uVar6 = *param_2;
        }
        FUN_0c86ebf0(*(undefined4 *)(param_1 + 0x38),pcVar5,uVar6,param_2[1]);
        return 1;
      }
      return 0;
    }
    uVar10 = FUN_0c8fad8c();
    iVar1 = (int)((ulonglong)uVar10 >> 0x20);
    uVar6 = (uint)uVar10;
    piVar8 = piRam2011976c;
    while( true ) {
      if (piVar8 == (int *)0x20119768) {
        return 1;
      }
      iVar2 = func_0x0c597140(piVar8[2],0x2cc624d0);
      if (iVar2 == 0) break;
      iVar2 = func_0x0c597140(piVar8[2],0x2cc4b9b8);
      if (iVar2 == 0) {
        iVar2 = *piVar8;
        if (iVar2 == 0x20119768) {
          return 1;
        }
        iVar7 = *(int *)(iVar2 + 0x14) + (uint)(0xffffec77 < *(uint *)(iVar2 + 0x10));
        bVar9 = *(uint *)(iVar2 + 0x10) + 5000 < uVar6;
        if ((int)((iVar7 - iVar1) - (uint)bVar9) < 0 !=
            (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)bVar9))) {
          uVar3 = FUN_0c20010c();
          FUN_0c1ffbe0(uVar3,0x2ccd01b8,0x2cbf0fcc);
          (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc52a50,uVar3);
          FUN_0c1feff0(uVar3);
        }
        goto LAB_0c9059b0;
      }
      piVar8 = (int *)piVar8[1];
    }
    iVar2 = *piVar8;
    if (iVar2 == 0x20119768) {
      return 1;
    }
    iVar7 = *(int *)(iVar2 + 0x14) + (uint)(0xffffec77 < *(uint *)(iVar2 + 0x10));
    bVar9 = *(uint *)(iVar2 + 0x10) + 5000 < uVar6;
    if ((int)((iVar7 - iVar1) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)bVar9))) {
      iVar1 = (**(code **)(iRam200eade4 + 0x74))();
      uVar3 = FUN_0c20010c();
      uVar4 = FUN_0ca9d318(*(undefined2 *)(iVar1 + 0x16));
      FUN_0c1ffaf8(uVar4,uVar3,0x2cd15bb4);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc624d0,0x2cc6c278,uVar3);
      FUN_0c1feff0(uVar3);
      uVar3 = FUN_0c20010c();
      uVar4 = FUN_0ca9d318(*(undefined2 *)(iVar1 + 0x16));
      FUN_0c1ffaf8(uVar4,uVar3,0x2cd15bb4);
      iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc6c2d4,uVar3);
      FUN_0c1feff0(uVar3);
      if (iVar1 != 0) {
        iVar2 = FUN_0c1ff808(iVar1,0x2cc93418);
        if ((iVar2 == 0) || (iVar7 = FUN_0c200298(), iVar7 == 0)) {
          FUN_0c1feff0(iVar1);
        }
        else {
          uVar10 = FUN_0c1fefc0(iVar2);
          iVar2 = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
          FUN_0c1feff0(iVar1);
          if (iVar2 != 0) {
            func_0x0c5972e0(iVar2,&uStack_140);
            uVar3 = uStack_13c;
            iStack_288 = uStack_140;
            uStack_284 = uStack_13c;
            (**(code **)(iRam200eade4 + 0x50))(0x10000,uStack_140,uStack_13c);
            iVar1 = FUN_0c20010c();
            if (iVar1 != 0) {
              FUN_0c1ffaf8(0,iVar1,0x2cc6e0f4);
              FUN_0c1ffaf8(0,iVar1,0x2cc2e5bc);
              uVar4 = FUN_0ca9d338(uStack_140);
              FUN_0c1ffaf8(uVar4,iVar1,0x2cc68284);
              uVar3 = FUN_0ca9d338(uVar3);
              FUN_0c1ffaf8(uVar3,iVar1,0x2cc6828c);
              func_0x0c595fe0(iVar2);
              uVar10 = FUN_0ca9d338();
              uVar3 = FUN_0ca9d40c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0x3f700000);
              FUN_0c1ffaf8(uVar3,iVar1,0x2cbe15cc);
              (**(code **)(iRam200eb21c + 0xb0))(0x2cc4b9b8,0x2cc68270,iVar1);
              FUN_0c1feff0(iVar1);
            }
          }
        }
      }
      func_0x0c596e18(&uStack_140,0,0x2c);
      uStack_13c = CONCAT22(1,(undefined2)uStack_13c);
      (*pcRam200eaea4)(&uStack_140);
      return 1;
    }
LAB_0c9059b0:
    (*pcRam200eaea0)(1);
    return 1;
  }
  iVar1 = FUN_0c54c948(0x2cc848ac,1);
  if (iVar1 != 1) {
    return 1;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc78784,0x2cc7f318,0);
  if (iVar1 != 0) {
    iVar2 = FUN_0c200248();
    FUN_0c1feff0(iVar1);
    if (iVar2 != 0) goto LAB_0c905baa;
  }
  iVar1 = FUN_0c54c948(0x2cc848d0,0);
  if ((iVar1 == 0) || (iVar1 = FUN_0c8fff2c(), iVar1 == 1)) {
    func_0x0c596e18(&stack0xfffffd78,0,0x2c);
    FUN_0c870834(&puStack_258);
    FUN_0c870834(&uStack_140);
    puStack_274 = &UNK_0c871e81;
    puStack_268 = &UNK_0c871f11;
    uStack_228 = 300;
    uStack_110 = 300;
    uStack_284 = CONCAT22(0x2d,(undefined2)uStack_284);
    uStack_280 = 4;
    ppuStack_270 = &puStack_258;
    puStack_264 = &uStack_140;
    (*pcRam200eae98)(&stack0xfffffd78);
    auStack_290[0] = 0xa8;
    auStack_290[1] = 0xf0;
    (**(code **)(iRam200eade4 + 0x50))(0x100000,0xa8,0xf0);
    iVar1 = FUN_0c20010c();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc8d2d0,0x2ccd8194,0x2ce05bd8);
    }
    else {
      FUN_0c1ffa50(iVar1,0x2ccccea4,1);
      (**(code **)(iRam200eb21c + 0xb0))(0x2cc46f54,0x2cc76400,iVar1);
      FUN_0c1feff0(iVar1);
    }
  }
LAB_0c905baa:
  FUN_0c914cf8(&uStack_140,0xff);
  auStack_298[0] = 0;
  FUN_0ca480a8(1,auStack_298,10);
  auStack_294[0] = 0;
  FUN_0ca480a8(4,auStack_294,10);
  auStack_290[0] = auStack_290[0] & 0xffff0000;
  FUN_0ca480a8(1,auStack_290,10);
  iStack_288 = (uint)bStack_285 << 0x18;
  FUN_0ca480a8(2,&stack0xfffffd78,10);
  uStack_244 = 0;
  puStack_258 = &uStack_140;
  puStack_254 = auStack_298;
  puStack_250 = auStack_294;
  puStack_24c = auStack_290;
  puStack_248 = &stack0xfffffd78;
  uVar10 = FUN_0ca4fa14(0);
  FUN_0c8fa818(0x18,6,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,&puStack_258,6);
  return 1;
code_r0x0c905a02:
  FUN_0c905620(0x2000004);
  FUN_0c9005fc(&puStack_258,0xb);
  iVar1 = FUN_0c8fcb78();
  if ((iVar1 != 0) && (iVar1 = FUN_0c8fc760(), iVar1 != 0)) {
    return 1;
  }
  FUN_0c90538c(puStack_258);
  uStack_140 = 0xa8;
  uStack_13c = 0xf0;
  (**(code **)(iRam200eade4 + 0x50))(0x100000,0xa8,0xf0);
  return 1;
}


