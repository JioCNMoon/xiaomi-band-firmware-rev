//  @ 0xc2b2d1c  (thumb)

void FUN_0c2b2d1c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_130;
  undefined1 auStack_12c [256];
  
  func_0x0c06b0e8(6,0x2c6d46de,0x2c6d46cc,0x2c6d4bbb,param_1);
  iVar12 = iRam200cf2c0;
  if ((iRam200cf2c0 != 0) && (*(int *)(iRam200cf2c0 + 0x28) != 0)) {
    uVar13 = *(undefined4 *)(iRam200cf2c0 + 0x38);
    uStack_130 = 0;
    func_0x0c4349c0(auStack_12c,0,0xfc);
    if (param_1 == 0) {
      uVar1 = func_0x0c0645e0(0x2c6d472f);
      uVar6 = *(undefined4 *)(iRam200cf2c0 + 0x34);
      uVar13 = *(undefined4 *)(iRam200cf2c0 + 0x38);
    }
    else {
      uVar13 = FUN_0c2ab29c(uVar13,1);
      if (*(int *)(iVar12 + 0x38) < 0xc) {
        uVar1 = 0x2c6d46f3;
      }
      else {
        uVar1 = 0x2c6d4711;
      }
      uVar1 = func_0x0c0645e0(uVar1);
      uVar6 = *(undefined4 *)(iRam200cf2c0 + 0x34);
    }
    func_0x0c068350(&uStack_130,0x100,uVar1,uVar13,uVar6);
    func_0x0c1e3e08(*(undefined4 *)(iRam200cf2c0 + 0x28),&uStack_130);
  }
  uVar13 = func_0x0c0645e0(0x2c6d474a);
  uVar1 = func_0x0c0645e0(0x2c6d4760);
  uVar6 = func_0x0c0645e0(0x2c6d4776);
  uVar2 = func_0x0c0645e0(0x2c6d479d);
  iVar12 = 0;
  uStack_130 = 0;
  func_0x0c4349c0(auStack_12c,0,0x7c);
  if (iRam200cf478 != 0) {
    while( true ) {
      iVar7 = iRam200cf478 + iVar12 * 4;
      if (*(int *)(iRam200cf478 + iVar12 * 4) != 0) {
        iVar10 = *(int *)(iVar7 + 0xc);
        iVar3 = *(int *)(iVar7 + 0x24);
        uVar14 = *(undefined4 *)(iVar7 + 0x18);
        uVar8 = *(undefined4 *)(iVar7 + 0x30);
        if (param_1 == 0) {
          func_0x0c068350(&uStack_130,0x80,uVar2,iVar10,uVar14,iVar3,uVar8);
        }
        else {
          uVar9 = uVar1;
          if (iVar10 < 0xc) {
            uVar9 = uVar13;
          }
          uVar11 = uVar1;
          if (iVar3 < 0xc) {
            uVar11 = uVar13;
          }
          uVar4 = FUN_0c2ab29c(iVar3,1);
          uVar5 = FUN_0c2ab29c(iVar10);
          func_0x0c068350(&uStack_130,0x80,uVar6,uVar5,uVar14,uVar9,uVar4,uVar8,uVar11);
        }
        iVar7 = *(int *)(iRam200cf478 + iVar12 * 4);
        if (cRam200c9008 == '\x11') {
          func_0x0c1c30aa(iVar7,0);
          uVar8 = 3;
        }
        else {
          if (iVar7 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(undefined4 *)(iVar7 + 4);
          }
          uVar8 = func_0x0c1baf34(uVar8,0);
          func_0x0c1c30aa(iVar7,uVar8,0);
          uVar8 = 0;
        }
        func_0x0c1c308a(*(undefined4 *)(iRam200cf478 + iVar12 * 4),uVar8,0);
        func_0x0c1e3e08(*(undefined4 *)(iRam200cf478 + iVar12 * 4),&uStack_130);
      }
      if (iVar12 != 0) break;
      iVar12 = 1;
    }
  }
  if (iRam200cf2c4 != 0) {
    iVar12 = 0;
    do {
      iVar7 = iRam200cf2c4 + iVar12 * 4;
      if (*(int *)(iRam200cf2c4 + iVar12 * 4) != 0) {
        iVar10 = *(int *)(iVar7 + 0xc);
        iVar3 = *(int *)(iVar7 + 0x24);
        uVar14 = *(undefined4 *)(iVar7 + 0x18);
        uVar8 = *(undefined4 *)(iVar7 + 0x30);
        if (param_1 == 0) {
          func_0x0c068350(&uStack_130,0x80,uVar2,iVar10,uVar14,iVar3,uVar8);
        }
        else {
          uVar9 = uVar1;
          if (iVar10 < 0xc) {
            uVar9 = uVar13;
          }
          uVar11 = uVar1;
          if (iVar3 < 0xc) {
            uVar11 = uVar13;
          }
          uVar4 = FUN_0c2ab29c(iVar3,1);
          uVar5 = FUN_0c2ab29c(iVar10);
          func_0x0c068350(&uStack_130,0x80,uVar6,uVar5,uVar14,uVar9,uVar4,uVar8,uVar11);
        }
        iVar7 = *(int *)(iRam200cf2c4 + iVar12 * 4);
        if (cRam200c9008 == '\x11') {
          func_0x0c1c30aa(iVar7,0);
          uVar8 = 3;
        }
        else {
          if (iVar7 == 0) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(undefined4 *)(iVar7 + 4);
          }
          uVar8 = func_0x0c1baf34(uVar8,0);
          func_0x0c1c30aa(iVar7,uVar8,0);
          uVar8 = 0;
        }
        func_0x0c1c308a(*(undefined4 *)(iRam200cf2c4 + iVar12 * 4),uVar8,0);
        func_0x0c1e3e08(*(undefined4 *)(iRam200cf2c4 + iVar12 * 4),&uStack_130);
      }
      iVar12 = iVar12 + 1;
    } while (iVar12 != 3);
  }
  return;
}


