//  @ 0xc2b261c  (thumb)

void FUN_0c2b261c(void)

{
  longlong lVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int unaff_r7;
  ushort uVar19;
  char in_ZR;
  undefined8 uVar20;
  
  if (in_ZR == '\0') {
    func_0x0c06b0e8(4,0x2c6c7b52,0x2c6af358,0x2c6d4f41);
    return;
  }
  uVar4 = func_0x0c1f08c0();
  func_0x0c06b0e8(6,0x2c6d4626,0x2c6af358);
  iVar5 = func_0x0c1c075e(uVar4);
  if (iVar5 == 0) {
LAB_0c2b263e:
    uVar18 = 0;
    do {
      switch(uVar18 & 0xff) {
      case 1:
      case 5:
      case 6:
      case 7:
        func_0x0c1debbc();
        break;
      case 2:
        func_0x0c1f0224();
        break;
      case 3:
        func_0x0c1bf09c();
        break;
      case 4:
        FUN_0c2ac7c0();
        break;
      default:
        func_0x0c1deba0(uVar4);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 != 8);
  }
  else if (iVar5 != 8) {
    func_0x0c06b0e8(4,0x2c6c7aef,0x2c6af358);
    func_0x0c1c2cf2(uVar4);
    iVar5 = func_0x0c1c075e(uVar4);
    if (iVar5 == 0) goto LAB_0c2b263e;
  }
  uVar6 = func_0x0c1c073c(uVar4,0);
  uVar7 = func_0x0c1c073c(uVar4,1);
  iVar8 = func_0x0c1c073c(uVar4,2);
  iVar9 = func_0x0c1c073c(uVar4,3);
  iVar10 = func_0x0c1c073c(uVar4,4);
  iVar11 = func_0x0c1c073c(uVar4,5);
  iVar12 = func_0x0c1c073c(uVar4,6);
  iVar13 = func_0x0c1c073c(uVar4,7);
  iVar14 = func_0x0c1baf34(uVar4,0);
  iVar2 = iRam200cf5c8;
  iVar5 = iRam200cf5c4;
  iVar15 = 0;
  if (iVar14 == 1) {
    uVar16 = 0xffffffff;
  }
  else {
    uVar16 = 1;
  }
  *(undefined4 *)(unaff_r7 + 8) = 0;
  *(undefined4 *)(unaff_r7 + 0xc) = 0;
  *(undefined4 *)(unaff_r7 + 4) = uVar16;
  for (; iVar15 != iVar5; iVar15 = iVar15 + 1) {
    uVar17 = *(uint *)(unaff_r7 + 0xc);
    uVar18 = *(uint *)(iVar15 * 0x1c + iVar2 + 4);
    *(uint *)(unaff_r7 + 0xc) = uVar18 + uVar17;
    *(uint *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + (uint)CARRY4(uVar18,uVar17);
  }
  func_0x0c1e17d8(uVar6,0x2c6d4642);
  func_0x0c1bafd8(uVar6,9);
  uVar6 = func_0x0c0645e0(0x2c6d44ef);
  func_0x0c1e3e08(uVar7,uVar6);
  uVar6 = func_0x0c2f3b20(0x200ca518);
  func_0x0c1c305a(uVar7,uVar6,0);
  func_0x0c1c303a(uVar7,0xff8277e5,0);
  iVar5 = *(int *)(unaff_r7 + 4) * 0x14;
  func_0x0c1bafe2(uVar7,0,iVar5,0x10);
  if (iVar8 != 0) {
    FUN_0c2b21e8(iVar8,extraout_r1,*(undefined4 *)(unaff_r7 + 0xc),*(undefined4 *)(unaff_r7 + 8));
  }
  func_0x0c1bafe2(iVar8,0,iVar5,0x2c);
  if (*(int *)(unaff_r7 + 0xc) == 0 && *(int *)(unaff_r7 + 8) == 0) {
    func_0x0c1bba44(iVar10,1);
    func_0x0c1bba44(iVar11,1);
    func_0x0c1bba44(iVar12,1);
    func_0x0c1bba44(iVar13,1);
    func_0x0c1bbaba(iVar9,1);
    if (iVar9 != 0) {
      FUN_0c2ab598(iVar9);
    }
  }
  else {
    func_0x0c1bba44(iVar9,1);
    func_0x0c1bbaba(iVar10,1);
    func_0x0c1bbaba(iVar11,1);
    func_0x0c1bbaba(iVar12,1);
    func_0x0c1bbaba(iVar13,1);
    func_0x0c1f0074(iVar10,0);
    func_0x0c1c30aa(iVar10,0);
    func_0x0c1baf58(iVar10,0x11e,0x32);
    func_0x0c1bafe2(iVar10,2,0,0x73);
    func_0x0c1bbaba(iVar10,2);
    *(undefined1 *)(iVar10 + 0x24) = 1;
    *(undefined4 *)(iVar10 + 0x28) = 0x200cf4b4;
    if (iVar11 != 0) {
      FUN_0c2abbb4(iVar11,extraout_r1_00,uRam200cf4b8,0);
    }
    func_0x0c1bafe2(iVar11,1,0x14,0xab);
    if (iVar12 != 0) {
      FUN_0c2abbb4(iVar12,extraout_r1_01,uRam200cf4bc,0);
    }
    func_0x0c1bafe2(iVar12,1,0x105,0xab);
    uVar18 = uRam200cf4b8;
    *(undefined4 *)(unaff_r7 + 0x10) = uRam200cf4bc;
    *(undefined4 *)(unaff_r7 + 0x14) = 0;
    if (((iVar13 == 0) || (iVar11 == 0)) || (iVar12 == 0)) {
      func_0x0c06b0e8(4,0x2c6d4668,0x2c6af358,0x2c6d4dff);
    }
    else {
      func_0x0c1c30aa(iVar13,0,0);
      func_0x0c1c303a(iVar13,0xff524e71,0);
      uVar6 = func_0x0c2f3b20(0x200cb530);
      func_0x0c1c305a(iVar13,uVar6,0);
      func_0x0c4349c0(unaff_r7 + 0x1c,0,0x2c);
      func_0x0c06e72c(unaff_r7 + 0x10,unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      uVar20 = func_0x0c06e73c(unaff_r7 + 0x1c);
      iVar5 = (int)((ulonglong)uVar20 >> 0x20);
      if ((int)(uint)((uint)uVar20 < uVar18) <= iVar5) {
        *(int *)(unaff_r7 + 8) = iVar5;
        *(uint *)(unaff_r7 + 0xc) = (uint)uVar20;
        func_0x0c1bbaba(iVar13,1);
        func_0x0c1e3e08(iVar13,0x2c6b9b79);
        lVar1 = (ulonglong)(*(uint *)(unaff_r7 + 0xc) - uVar18) * 0x11e;
        uVar19 = (*(short *)(iVar13 + 0x18) + 1) - *(short *)(iVar13 + 0x14);
        sVar3 = func_0x0c486984((int)lVar1,
                                (*(int *)(unaff_r7 + 8) - (uint)(*(uint *)(unaff_r7 + 0xc) < uVar18)
                                ) * 0x11e + (int)((ulonglong)lVar1 >> 0x20),
                                *(uint *)(unaff_r7 + 0x10) - uVar18,
                                *(int *)(unaff_r7 + 0x14) -
                                (uint)(*(uint *)(unaff_r7 + 0x10) < uVar18));
        sVar3 = sVar3 - (short)((int)((int)(short)uVar19 + (uint)(uVar19 >> 0xf)) >> 1);
        *(int *)(unaff_r7 + 0xc) = (int)sVar3;
        func_0x0c482318(iVar11);
        iVar5 = func_0x0c1bae24(iVar11,0);
        if ((short)((*(short *)(iVar11 + 0x18) + 1) - *(short *)(iVar11 + 0x14)) + iVar5 <=
            *(int *)(unaff_r7 + 0xc)) {
          *(int *)(unaff_r7 + 0xc) = *(int *)(unaff_r7 + 0xc);
          func_0x0c1bae24(iVar12,0);
          iVar5 = func_0x0c1bae24(iVar12,0);
          if ((short)(sVar3 + uVar19) <= iVar5) {
            func_0x0c1bafe2(iVar13,1,*(undefined4 *)(unaff_r7 + 0xc),0xab);
            goto LAB_0c2b27a6;
          }
        }
      }
      func_0x0c1bba44(iVar13,1);
    }
  }
LAB_0c2b27a6:
  func_0x0c1f0008(uVar4);
  return;
}


