//  @ 0xc2b25f8  (thumb)

void FUN_0c2b25f8(int param_1,undefined4 param_2)

{
  longlong lVar1;
  short sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  bool bVar17;
  undefined8 uVar18;
  int iStack_70;
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  func_0x0c06b0e8(6,0x2c6d4606,0x2c6af358,0x2c6d4f41);
  if (*(int *)(param_1 + 4) != 0x2021) {
    func_0x0c06b0e8(4,0x2c6c7b52,0x2c6af358,0x2c6d4f41,*(int *)(param_1 + 4));
    return;
  }
  uVar3 = func_0x0c1f08c0(param_2);
  uVar5 = uVar3;
  func_0x0c06b0e8(6,0x2c6d4626,0x2c6af358,0x2c6d4eb7,uVar3);
  iVar4 = func_0x0c1c075e(uVar3);
  if (iVar4 == 0) {
LAB_0c2b263e:
    uVar15 = 0;
    do {
      switch(uVar15 & 0xff) {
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
        func_0x0c1deba0(uVar3);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != 8);
  }
  else if (iVar4 != 8) {
    func_0x0c06b0e8(4,0x2c6c7aef,0x2c6af358,0x2c6d4eb7,uVar5);
    func_0x0c1c2cf2(uVar3);
    iVar4 = func_0x0c1c075e(uVar3);
    if (iVar4 == 0) goto LAB_0c2b263e;
  }
  uVar5 = func_0x0c1c073c(uVar3,0);
  uVar6 = func_0x0c1c073c(uVar3,1);
  iVar4 = func_0x0c1c073c(uVar3,2);
  iVar7 = func_0x0c1c073c(uVar3,3);
  iVar8 = func_0x0c1c073c(uVar3,4);
  iVar9 = func_0x0c1c073c(uVar3,5);
  iVar10 = func_0x0c1c073c(uVar3,6);
  iVar11 = func_0x0c1c073c(uVar3,7);
  iVar12 = func_0x0c1baf34(uVar3,0);
  iVar14 = 0;
  if (iVar12 == 1) {
    iVar12 = -1;
  }
  else {
    iVar12 = 1;
  }
  iStack_70 = 0;
  uStack_6c = 0;
  for (; iVar14 != iRam200cf5c4; iVar14 = iVar14 + 1) {
    uVar15 = *(uint *)(iVar14 * 0x1c + iRam200cf5c8 + 4);
    bVar17 = CARRY4(uVar15,uStack_6c);
    uStack_6c = uVar15 + uStack_6c;
    iStack_70 = iStack_70 + (uint)bVar17;
  }
  func_0x0c1e17d8(uVar5,0x2c6d4642);
  func_0x0c1bafd8(uVar5,9);
  uVar5 = func_0x0c0645e0(0x2c6d44ef);
  func_0x0c1e3e08(uVar6,uVar5);
  uVar5 = func_0x0c2f3b20(0x200ca518);
  func_0x0c1c305a(uVar6,uVar5,0);
  func_0x0c1c303a(uVar6,0xff8277e5,0);
  func_0x0c1bafe2(uVar6,0,iVar12 * 0x14,0x10);
  if (iVar4 != 0) {
    FUN_0c2b21e8(iVar4,extraout_r1,uStack_6c,iStack_70);
  }
  func_0x0c1bafe2(iVar4,0,iVar12 * 0x14,0x2c);
  if (uStack_6c == 0 && iStack_70 == 0) {
    func_0x0c1bba44(iVar8,1);
    func_0x0c1bba44(iVar9,1);
    func_0x0c1bba44(iVar10,1);
    func_0x0c1bba44(iVar11,1);
    func_0x0c1bbaba(iVar7,1);
    if (iVar7 != 0) {
      FUN_0c2ab598(iVar7);
    }
  }
  else {
    func_0x0c1bba44(iVar7,1);
    func_0x0c1bbaba(iVar8,1);
    func_0x0c1bbaba(iVar9,1);
    func_0x0c1bbaba(iVar10,1);
    func_0x0c1bbaba(iVar11,1);
    func_0x0c1f0074(iVar8,0);
    func_0x0c1c30aa(iVar8,0);
    func_0x0c1baf58(iVar8,0x11e,0x32);
    func_0x0c1bafe2(iVar8,2,0,0x73);
    func_0x0c1bbaba(iVar8,2);
    *(undefined1 *)(iVar8 + 0x24) = 1;
    *(undefined4 *)(iVar8 + 0x28) = 0x200cf4b4;
    if (iVar9 != 0) {
      FUN_0c2abbb4(iVar9,extraout_r1_00,uRam200cf4b8,0);
    }
    func_0x0c1bafe2(iVar9,1,0x14,0xab);
    if (iVar10 != 0) {
      FUN_0c2abbb4(iVar10,extraout_r1_01,uRam200cf4bc,0);
    }
    func_0x0c1bafe2(iVar10,1,0x105,0xab);
    uVar15 = uRam200cf4b8;
    uStack_68 = uRam200cf4bc;
    iStack_64 = 0;
    if (((iVar11 == 0) || (iVar9 == 0)) || (iVar10 == 0)) {
      func_0x0c06b0e8(4,0x2c6d4668,0x2c6af358,0x2c6d4dff,iVar11,iVar9,iVar10);
    }
    else {
      func_0x0c1c30aa(iVar11,0,0);
      func_0x0c1c303a(iVar11,0xff524e71,0);
      uVar5 = func_0x0c2f3b20(0x200cb530);
      func_0x0c1c305a(iVar11,uVar5,0);
      func_0x0c4349c0(&uStack_5c,0,0x2c);
      func_0x0c06e72c(&uStack_68,&uStack_5c);
      uStack_58 = 0;
      uStack_54 = 0;
      uStack_5c = 0;
      uVar18 = func_0x0c06e73c(&uStack_5c);
      iVar4 = (int)((ulonglong)uVar18 >> 0x20);
      uVar13 = (uint)uVar18;
      if ((int)(uint)(uVar13 < uVar15) <= iVar4) {
        func_0x0c1bbaba(iVar11,1);
        func_0x0c1e3e08(iVar11,0x2c6b9b79);
        lVar1 = (ulonglong)(uVar13 - uVar15) * 0x11e;
        uVar16 = (*(short *)(iVar11 + 0x18) + 1) - *(short *)(iVar11 + 0x14);
        sVar2 = func_0x0c486984((int)lVar1,
                                (iVar4 - (uint)(uVar13 < uVar15)) * 0x11e +
                                (int)((ulonglong)lVar1 >> 0x20),uStack_68 - uVar15,
                                iStack_64 - (uint)(uStack_68 < uVar15));
        sVar2 = sVar2 - (short)((int)((int)(short)uVar16 + (uint)(uVar16 >> 0xf)) >> 1);
        func_0x0c482318(iVar9);
        iVar4 = func_0x0c1bae24(iVar9,0);
        if ((short)((*(short *)(iVar9 + 0x18) + 1) - *(short *)(iVar9 + 0x14)) + iVar4 <= (int)sVar2
           ) {
          func_0x0c1bae24(iVar10,0);
          iVar4 = func_0x0c1bae24(iVar10,0);
          if ((short)(sVar2 + uVar16) <= iVar4) {
            func_0x0c1bafe2(iVar11,1,(int)sVar2,0xab);
            goto LAB_0c2b27a6;
          }
        }
      }
      func_0x0c1bba44(iVar11,1);
    }
  }
LAB_0c2b27a6:
  func_0x0c1f0008(uVar3);
  return;
}


