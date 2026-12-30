// FUN_0c4ec460 @ 0xc4ec460  (thumb)

void FUN_0c4ec460(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_b0 [132];
  
  uVar1 = FUN_0c4e4f5c(param_1,*param_2);
  iVar9 = *(int *)(param_2 + 4);
  uVar11 = *(uint *)(iVar9 + 0x10);
  uVar2 = FUN_0c4f81a4(uVar11);
  FUN_0c4cde84(uVar11);
  uVar8 = *(uint *)(iVar9 + 0x230);
  if (uVar8 == 0) {
    uVar8 = *(uint *)(iVar9 + 0x22a);
    if (uVar8 == 0) {
      uVar8 = (uint)*(ushort *)(iVar9 + 0x22e);
      if (uVar8 == 0) {
        uVar8 = (uint)*(ushort *)(iVar9 + 0x23e);
        if (uVar8 == 0) {
          if (*(short *)(iVar9 + 0x240) == 0) goto LAB_0c4ec89e;
          iVar3 = FUN_0c4cdc5c(*(undefined2 *)(iVar9 + 0x54));
          uVar8 = (uint)*(ushort *)(iVar9 + 0x240);
          if (iVar3 != 0) goto LAB_0c4ecad0;
          uVar7 = 0xf;
        }
        else {
          iVar3 = FUN_0c4cdc44(*(undefined4 *)(param_2 + 0x1c));
          if (iVar3 != 0) {
LAB_0c4ecad0:
            uVar10 = (uint)*(ushort *)(iVar9 + 0x13a);
            uVar7 = 0xd;
            goto LAB_0c4ec4a8;
          }
          uVar7 = 0xe;
        }
        iVar3 = FUN_0c4cdc5c(*(undefined2 *)(iVar9 + 0x54));
        if (iVar3 == 0) {
          uVar10 = *(uint *)(iVar9 + 0xc9);
        }
        else {
          uVar10 = *(uint *)(iVar9 + 0x136);
        }
      }
      else {
        uVar10 = (uint)*(ushort *)(iVar9 + 0x66);
        uVar7 = 0xc;
      }
    }
    else {
      uVar7 = 0xb;
      if (*(ushort *)(iVar9 + 0x54) - 0x2c4 < 2) {
        uVar10 = *(uint *)(iVar9 + 0xb5);
      }
      else {
        uVar10 = *(uint *)(iVar9 + 0x5e);
      }
    }
LAB_0c4ec4a8:
    fVar12 = ((float)uVar10 * 100.0) / (float)uVar8;
    iVar9 = (uint)(0.0 < fVar12) * (int)fVar12;
  }
  else {
    uVar10 = *(uint *)(iVar9 + 0x62);
    if (uVar10 < 0x3e9) {
      uVar7 = 10;
      goto LAB_0c4ec4a8;
    }
    fVar12 = (float)FUN_0c4ca3d0(uVar10,2);
    fVar13 = ((fVar12 * 1000.0) / (float)uVar8) * 100.0;
    iVar9 = (uint)(0.0 < fVar13) * (int)fVar13;
    FUN_0c67ddfc(fVar13);
    FUN_0c67ddfc(fVar12);
    FUN_0c130d20(6,0x2cbbc690,0x2cb7aa24,0x2cd2b15c,2);
    uVar7 = 10;
  }
  FUN_0c130d20(6,0x2cbbc6bc,0x2cb7aa24,0x2cd2b15c,uVar7,uVar10,uVar8,iVar9);
  iVar3 = FUN_0c4ee250(uVar7);
  FUN_0c130d20(6,0x2cbbc6ec,0x2cb7aa24,0x2cd2b140,iVar9,uVar10,uVar8,uVar10);
  uVar7 = func_0x0c4c80d0(uVar1);
  func_0x0c4c8628(uVar7,0x128,8);
  func_0x0c4c8500(uVar7,100,0);
  func_0x0c4c8cb8(uVar7,0x646464,0);
  func_0x0c4c8cb8(uVar7,0xffffff,0x20000);
  func_0x0c4c83d8(uVar7,0,100);
  func_0x0c4c90a8(uVar7,iVar9,0);
  func_0x0c4c9188(uVar7,1,0x10,0xa0);
  uVar7 = func_0x0c4c8f30(uVar1);
  func_0x0c4c8420(uVar7,0x128);
  uVar4 = FUN_0c125c38(0x2cbbc72c);
  func_0x0c4c8d60(uVar7,uVar4,iVar9);
  func_0x0c4c9188(uVar7,2,0,0x6e);
  FUN_0c3ff898(uVar7,0x2010ce74,0x99,0);
  func_0x0c4c8980(auStack_b0,0,0x80);
  uVar7 = FUN_0c4f7af4(0,iVar3,0xc);
  uVar4 = func_0x0c4c94c0(uVar1);
  func_0x0c4c8420(uVar4,0x128);
  func_0x0c4c9188(uVar4,2,0,0xbc);
  iVar9 = FUN_0c4ec0d4(uVar10,iVar3,auStack_b0);
  if (iVar9 != 0) {
    uVar7 = FUN_0c125c38(0x2cbbc74c);
  }
  if (iVar3 - 3U < 3) {
    uVar7 = Keyboard(0x2010cd9c);
    func_0x0c4c90d8(uVar4,uVar7,0xffffff,0x2cb417c4,auStack_b0);
    FUN_0c4f7af4(0,iVar3,0xc);
    uVar7 = func_0x0c4c94c0(uVar1);
    func_0x0c4c8420(uVar7,0x128);
    func_0x0c4c9188(uVar7,2,0,0x140);
    iVar9 = FUN_0c4ec0d4(uVar8,iVar3,auStack_b0);
    if (iVar9 != 0) {
      FUN_0c125c38(0x2cbbc74c);
    }
    uVar4 = Keyboard(0x2010cd9c);
    func_0x0c4c90d8(uVar7,uVar4,0xffffff,0x2cb417c4,auStack_b0);
LAB_0c4ec736:
    uVar7 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar7,0x128);
    func_0x0c4c9188(uVar7,2,0,0x10b);
    FUN_0c3ff898(uVar7,0x2010ce74,0x99,0);
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar1,0x128);
    func_0x0c4c9188(uVar1,2,0,399);
    FUN_0c3ff898(uVar1,0x2010ce74,0x99,0);
    switch(iVar3) {
    case 0:
      uVar4 = FUN_0c125c38(0x2cbbc794);
      func_0x0c4c9490(uVar7,uVar4);
      uVar7 = FUN_0c125c38(0x2cbbc7ac);
      func_0x0c4c9490(uVar1,uVar7);
      break;
    case 2:
      uVar4 = FUN_0c125c38(0x2cbbc7c4);
      func_0x0c4c9490(uVar7,uVar4);
      uVar7 = FUN_0c125c38(0x2cbbc7d8);
      func_0x0c4c9490(uVar1,uVar7);
      break;
    case 3:
      uVar4 = FUN_0c125c38(0x2cbbc7ec);
      func_0x0c4c9490(uVar7,uVar4);
      uVar7 = FUN_0c125c38(0x2cbbc804);
      func_0x0c4c9490(uVar1,uVar7);
      break;
    case 4:
      uVar4 = FUN_0c125c38(0x2cbbc818);
      func_0x0c4c9490(uVar7,uVar4);
      uVar7 = FUN_0c125c38(0x2cbbc830);
      func_0x0c4c9490(uVar1,uVar7);
      break;
    case 5:
      uVar4 = FUN_0c125c38(0x2cbbc844);
      func_0x0c4c9490(uVar7,uVar4);
      uVar7 = FUN_0c125c38(0x2cbbc85c);
      func_0x0c4c9490(uVar1,uVar7);
    }
  }
  else {
    if (iVar3 != 1) {
      uVar5 = Keyboard(0x2010cd9c);
      func_0x0c4c90d8(uVar4,uVar5,0xffffff,0x2cb417c4,auStack_b0);
      uVar5 = Keyboard(0x2010ce74);
      func_0x0c4c90d8(uVar4,uVar5,0xffffff,0x2cb417c4,uVar7);
      iVar9 = func_0x0c4c8c68(uVar4,0);
      iVar6 = func_0x0c4c8c68(uVar4,1);
      if ((iVar9 != 0) && (iVar6 != 0)) {
        func_0x0c4c8090(iVar9);
        iVar9 = func_0x0c4c8100(iVar9);
        func_0x0c4c9318(iVar6,0x128 - iVar9,0);
        func_0x0c4c8bf8(iVar6,3);
      }
      uVar7 = FUN_0c4f7af4(0,iVar3,0xc);
      uVar4 = func_0x0c4c94c0(uVar1);
      func_0x0c4c8420(uVar4,0x128);
      func_0x0c4c9188(uVar4,2,0,0x140);
      iVar9 = FUN_0c4ec0d4(uVar8,iVar3,auStack_b0);
      if (iVar9 != 0) {
        uVar7 = FUN_0c125c38(0x2cbbc74c);
      }
      uVar5 = Keyboard(0x2010cd9c);
      func_0x0c4c90d8(uVar4,uVar5,0xffffff,0x2cb417c4,auStack_b0);
      uVar5 = Keyboard(0x2010ce74);
      func_0x0c4c90d8(uVar4,uVar5,0xffffff,0x2cb417c4,uVar7);
      iVar9 = func_0x0c4c8c68(uVar4,0);
      iVar6 = func_0x0c4c8c68(uVar4,1);
      if ((iVar9 != 0) && (iVar6 != 0)) {
        func_0x0c4c8090(iVar9);
        iVar9 = func_0x0c4c8100(iVar9);
        func_0x0c4c9318(iVar6,0x128 - iVar9,0);
        func_0x0c4c8bf8(iVar6,3);
      }
      goto LAB_0c4ec736;
    }
    FUN_0c4ec1b8(uVar4,uVar10);
    FUN_0c4f7af4(0,1,0xc);
    uVar7 = func_0x0c4c94c0(uVar1);
    func_0x0c4c8420(uVar7,0x128);
    func_0x0c4c9188(uVar7,2,0,0x140);
    iVar9 = FUN_0c4ec0d4(uVar8,1,auStack_b0);
    if (iVar9 != 0) {
      FUN_0c125c38(0x2cbbc74c);
    }
    FUN_0c4ec1b8(uVar7,uVar8);
    uVar7 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar7,0x128);
    func_0x0c4c9188(uVar7,2,0,0x10b);
    FUN_0c3ff898(uVar7,0x2010ce74,0x99,0);
    uVar1 = func_0x0c4c8f30(uVar1);
    func_0x0c4c8420(uVar1,0x128);
    func_0x0c4c9188(uVar1,2,0,399);
    FUN_0c3ff898(uVar1,0x2010ce74,0x99,0);
    uVar4 = FUN_0c125c38(0x2cbbc764);
    func_0x0c4c9490(uVar7,uVar4);
    uVar7 = FUN_0c125c38(0x2cbbc77c);
    func_0x0c4c9490(uVar1,uVar7);
  }
  if (uVar11 < 0x11) {
    if (-1 < (-0x141cb >> (uVar11 & 0xff)) << 0x1f) goto LAB_0c4ec8de;
  }
  else if ((uVar11 == 0xd0) || (uVar11 == 0x144)) {
LAB_0c4ec8de:
    FUN_0c511e2c(iVar3,uVar8);
  }
  func_0x0c4c91b0(param_1,2);
LAB_0c4ec89e:
  FUN_0c4f75d8(uVar2);
  return;
}


