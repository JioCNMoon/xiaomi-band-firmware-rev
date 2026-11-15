//  @ 0xc3d64a4  (thumb)

undefined4 FUN_0c3d64a4(undefined4 param_1)

{
  int iVar1;
  undefined4 unaff_100001b3;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 uVar11;
  int *piVar12;
  int unaff_r6;
  int *piVar13;
  int *unaff_r7;
  int unaff_r8;
  undefined4 unaff_r11;
  undefined4 unaff_s16;
  
  while( true ) {
    iVar3 = func_0x0c434888(param_1);
    unaff_r7[2] = iVar3 + 1;
    iVar3 = func_0x0c07110c(1);
    if (iVar3 == 0) break;
    func_0x0c068350(iVar3,unaff_r7[2]);
    while( true ) {
      *(int *)(unaff_r7[5] + 4) = iVar3;
      iVar3 = func_0x0c083584(unaff_r8,0x2c751df2);
      iVar4 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
        unaff_r7[2] = iVar3 + 1;
        iVar3 = func_0x0c07110c(1);
        if (iVar3 == 0) goto LAB_0c3d6474;
        func_0x0c068350(iVar3,unaff_r7[2]);
      }
      *(int *)(unaff_r7[5] + 8) = iVar3;
      uVar5 = func_0x0c083584(unaff_r8,0x2c751d91);
      if (uVar5 != 0) {
        bVar2 = func_0x0c065b16(*(undefined4 *)(uVar5 + 0x10));
        uVar5 = (uint)bVar2;
      }
      unaff_r6 = unaff_r6 + 1;
      *(char *)(unaff_r7[5] + 0xc) = (char)uVar5;
      if (unaff_r7[3] == unaff_r6) {
        iVar3 = func_0x0c083584();
        if (iVar3 == 0) {
          uVar9 = 0x2c7527a6;
          goto LAB_0c3d61f8;
        }
        func_0x0c470908(iVar3,unaff_r7 + 0x13,unaff_r7 + 0x12);
        iVar3 = func_0x0c083584();
        if (iVar3 == 0) {
          uVar9 = 0x2c7527c9;
          goto LAB_0c3d61f8;
        }
        func_0x0c470908(iVar3,unaff_r7 + 0x19,unaff_r7 + 0x18);
        iVar3 = func_0x0c083584();
        if (iVar3 == 0) {
          uVar9 = 0x2c7527e9;
          goto LAB_0c3d61f8;
        }
        iVar4 = func_0x0c0834f0();
        if (iVar4 < 1) goto LAB_0c3d6574;
        unaff_r7[0x1e] = iVar4;
        iVar6 = func_0x0c07110c(iVar4,0x14);
        unaff_r7[0x1f] = iVar6;
        if (iVar6 != 0) {
          iVar7 = 0;
          goto LAB_0c3d65a4;
        }
        uVar9 = 0x2c7524bb;
        goto LAB_0c3d61f8;
      }
      unaff_r7[2] = unaff_r7[0x10];
      unaff_r7[5] = unaff_r7[0x10] + unaff_r6 * 0x10;
      unaff_r8 = func_0x0c083504(unaff_r7[4],unaff_r6);
      if (unaff_r8 == 0) {
        uVar9 = 0x2c752751;
        goto LAB_0c3d61f8;
      }
      iVar3 = func_0x0c083584(unaff_r8,0x2c6b2cb2);
      iVar4 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
      if (iVar4 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
        unaff_r7[1] = iVar3 + 1;
        iVar3 = func_0x0c07110c(1);
        if (iVar3 == 0) goto LAB_0c3d6474;
        func_0x0c068350(iVar3,unaff_r7[1]);
      }
      *(int *)(unaff_r7[2] + unaff_r6 * 0x10) = iVar3;
      iVar3 = func_0x0c083584(unaff_r8,0x2c6a1ac5);
      iVar4 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
      if (iVar4 != 0) break;
      iVar3 = 0;
    }
    param_1 = *(undefined4 *)(iVar3 + 0x10);
  }
LAB_0c3d6474:
  uVar9 = 0x2c752781;
  goto LAB_0c3d61f8;
  while( true ) {
    iVar1 = iVar7 * 0x14;
    iVar7 = iVar7 + 1;
    func_0x0c470908(iVar10,iVar1 + iVar6,0);
    if (iVar4 == iVar7) break;
LAB_0c3d65a4:
    iVar10 = func_0x0c083504(iVar3,iVar7);
    if (iVar10 == 0) {
      uVar9 = 0x2c752809;
      goto LAB_0c3d61f8;
    }
  }
LAB_0c3d6574:
  iVar3 = func_0x0c083584();
  if (iVar3 != 0) {
    iVar4 = func_0x0c0834f0();
    if (0 < iVar4) {
      unaff_r7[0x20] = iVar4;
      iVar6 = func_0x0c07110c(iVar4,0x14);
      unaff_r7[0x21] = iVar6;
      if (iVar6 == 0) {
        uVar9 = 0x2c7524e5;
        goto LAB_0c3d61f8;
      }
      iVar7 = 0;
      do {
        iVar10 = func_0x0c083504(iVar3,iVar7);
        if (iVar10 == 0) {
          uVar9 = 0x2c75284e;
          goto LAB_0c3d61f8;
        }
        iVar1 = iVar7 * 0x14;
        iVar7 = iVar7 + 1;
        func_0x0c470908(iVar10,iVar1 + iVar6,0);
      } while (iVar4 != iVar7);
    }
    iVar3 = func_0x0c083584();
    unaff_r7[3] = iVar3;
    if (iVar3 == 0) {
LAB_0c3d65dc:
      uVar11 = 0;
    }
    else {
      iVar3 = func_0x0c083584(iVar3,0x2c751e99);
      if (iVar3 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c7541c3);
LAB_0c3d6664:
        piVar12 = (int *)0x0;
LAB_0c3d6666:
        func_0x0c3d1904(piVar12);
        if (piVar12 != (int *)0x0) {
          func_0x0c070790(piVar12);
        }
        goto LAB_0c3d65dc;
      }
      iVar4 = func_0x0c0834f0();
      unaff_r7[5] = iVar4;
      if (iVar4 < 1) {
        func_0x0c06b0e8(3,0x2c752873,0x2c69dc67,0x2c7541c3);
        goto LAB_0c3d6664;
      }
      piVar12 = (int *)func_0x0c07110c(1,unaff_r7[5] * 0x10 + 8);
      if (piVar12 == (int *)0x0) {
        uVar9 = 0x2c6c8a6a;
        unaff_100001b3 = unaff_s16;
LAB_0c3d66a8:
        func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c7541c3);
        unaff_s16 = unaff_100001b3;
        goto LAB_0c3d6666;
      }
      iVar4 = 0;
      piVar12[1] = unaff_r7[5];
      piVar13 = piVar12;
      do {
        iVar6 = func_0x0c083504(iVar3,iVar4);
        if ((iVar6 == 0) || (iVar7 = func_0x0c083584(iVar6,0x2c62b06c), iVar7 == 0))
        goto LAB_0c3d6736;
        iVar7 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
        piVar13[2] = iVar7;
        iVar7 = func_0x0c083584(iVar6,0x2c751ea7);
        if (iVar7 == 0) goto LAB_0c3d6736;
        iVar7 = func_0x0c065b16(*(undefined4 *)(iVar7 + 0x10));
        piVar13[3] = iVar7;
        uVar9 = func_0x0c083584(iVar6,0x2c751eb1);
        iVar6 = func_0x0c0834f0();
        unaff_r7[4] = iVar6;
        if (iVar6 == 0) {
          uVar9 = 0x2c75289b;
          goto LAB_0c3d66a8;
        }
        piVar13[4] = unaff_r7[4];
        iVar6 = func_0x0c07110c(iVar6,4);
        piVar13[5] = iVar6;
        for (iVar6 = 0; unaff_s16 = unaff_100001b3, unaff_r7[4] != iVar6; iVar6 = iVar6 + 1) {
          iVar7 = func_0x0c083504(uVar9,iVar6);
          if (iVar7 == 0) goto LAB_0c3d6736;
          uVar8 = *(undefined4 *)(iVar7 + 0x10);
          *unaff_r7 = iVar7;
          iVar7 = func_0x0c434888(uVar8);
          unaff_r7[1] = piVar13[5];
          unaff_r7[2] = iVar7 + 1;
          uVar8 = func_0x0c07110c(1);
          iVar10 = unaff_r7[2];
          *(undefined4 *)(unaff_r7[1] + iVar6 * 4) = uVar8;
          iVar7 = *(int *)(piVar13[5] + iVar6 * 4);
          if (iVar7 == 0) goto LAB_0c3d6736;
          func_0x0c068350(iVar7,iVar10,0x2c64bb12,*(undefined4 *)(*unaff_r7 + 0x10));
        }
        iVar4 = iVar4 + 1;
        piVar13 = piVar13 + 4;
      } while (unaff_r7[5] != iVar4);
      iVar3 = func_0x0c083584(unaff_r7[3],0x2c751e8f);
      if (iVar3 == 0) goto LAB_0c3d6666;
      iVar4 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
      if (iVar4 != 0) {
        iVar4 = func_0x0c434888(*(undefined4 *)(iVar3 + 0x10));
        unaff_r7[5] = iVar4 + 1;
        iVar4 = func_0x0c07110c(1);
        if (iVar4 == 0) {
LAB_0c3d6736:
          func_0x0c06b0e8(3,0x2c63b1de,0x2c69dc67,0x2c7541c3);
          goto LAB_0c3d6666;
        }
        func_0x0c068350(iVar4,unaff_r7[5],0x2c64bb12,*(undefined4 *)(iVar3 + 0x10));
      }
      *piVar12 = iVar4;
      uVar11 = 1;
      unaff_r7[0x23] = (int)piVar12;
    }
    *(undefined1 *)(unaff_r7 + 0x22) = uVar11;
    func_0x0c4349f0();
    func_0x0c0834a4();
    iVar3 = 0;
    goto LAB_0c3d65f6;
  }
  uVar9 = 0x2c75282e;
LAB_0c3d61f8:
  func_0x0c06b0e8(3,uVar9,0x2c69dc67,0x2c7544bf);
  func_0x0c0834a4();
  for (uVar5 = 0; uVar5 < (uint)unaff_r7[0xf]; uVar5 = uVar5 + 1) {
    if (*(int *)(unaff_r7[0xe] + uVar5 * 4) != 0) {
      func_0x0c070790();
      *(undefined4 *)(unaff_r7[0xe] + uVar5 * 4) = 0;
    }
  }
  if (unaff_r7[0xe] != 0) {
    func_0x0c070790();
    unaff_r7[0xe] = 0;
  }
  if (unaff_r7[0x1f] != 0) {
    func_0x0c070790();
    unaff_r7[0x1f] = 0;
  }
  func_0x0c3d1904(unaff_r7[0x23]);
  if (unaff_r7[0x23] != 0) {
    func_0x0c070790();
  }
  iVar3 = -1;
LAB_0c3d65f6:
  func_0x0c070790(unaff_s16);
  if (iVar3 != 0) {
    func_0x0c3d2ba2();
    func_0x0c06b0e8(6,0x2c752599,0x2c69dc67,0x2c754126);
    unaff_r11 = 0;
  }
  return unaff_r11;
}


