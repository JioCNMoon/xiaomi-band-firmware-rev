// FUN_0c73a54c @ 0xc73a54c  (thumb)

void FUN_0c73a54c(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r4;
  int iVar10;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc85934,0x2cc87ddc,0x2cdd8e44);
  if (iRam2010cb38 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc87ddc,0x2cdd8e6c);
    return;
  }
  if (*(int *)(iRam2010cb38 + 0x1c) == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc87ddc,0x2cdd8e6c);
    return;
  }
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam2010cb38 + 0x20));
  uVar6 = uRam2010cb00;
  uVar3 = FUN_0ca41974(0x2cc8583c);
  FUN_0c5f97ec(uVar6,uVar3);
  uVar6 = uRam2010cb04;
  uVar3 = FUN_0ca41974(uRam2cdc3dc4);
  func_0x0c595c20(uVar6,uVar3);
  FUN_0c909364(uRam2010cb04,0x20119f74,0x99,0);
  func_0x0c597290(uRam2010cb04,2,0,0x40);
  iVar4 = FUN_0ca48520(iVar2 + 0x100,0,10);
  FUN_0ca4ef40(6,0,0x2cc8584c,0x2cc87ddc,0x2cdd8e6c,iVar4);
  uVar6 = uRam2010cb08;
  if (iVar4 == 0x73a1) {
    uVar3 = 0x2cc85874;
    goto LAB_0c73a14c;
  }
  if (iVar4 < 0x73a2) {
    if (iVar4 == 0x739f) {
      uVar3 = 0x2cc858b4;
      goto LAB_0c73a14c;
    }
    if (iVar4 == 0x73a0) {
      uVar3 = 0x2cc858c8;
      goto LAB_0c73a14c;
    }
  }
  else if (iVar4 == 0x823f) {
    uVar3 = 0x2cc8589c;
    goto LAB_0c73a14c;
  }
  uVar3 = 0x2cc85888;
LAB_0c73a14c:
  uVar3 = FUN_0ca41974(uVar3);
  func_0x0c595c20(uVar6,uVar3);
  func_0x0c5966a0(uRam2010cb08,0xffffff,0);
  func_0x0c596ac8(uRam2010cb08,uRam2010cb04,0xe,0,0);
  uVar6 = uRam2010cb0c;
  uVar3 = FUN_0ca41974(uRam2cdc3dc0);
  func_0x0c595c20(uVar6,uVar3);
  FUN_0c909364(uRam2010cb0c,0x20119f74,0x99,0);
  func_0x0c596ac8(uRam2010cb0c,uRam2010cb08,0xe,0,0x14);
  func_0x0c595c20(uRam2010cb10,iVar2 + 0xe0);
  func_0x0c5966a0(uRam2010cb10,0xffffff,0);
  func_0x0c596ac8(uRam2010cb10,uRam2010cb0c,0xe,0,0);
  uVar6 = uRam2010cb1c;
  uVar3 = FUN_0ca41974(uRam2cdc3db4);
  func_0x0c595c20(uVar6,uVar3);
  FUN_0c909364(uRam2010cb1c,0x20119f74,0x99,0);
  func_0x0c596ac8(uRam2010cb1c,uRam2010cb10,0xe,0,0x14);
  func_0x0c595c20(uRam2010cb20,iVar2 + 0x80);
  func_0x0c5966a0(uRam2010cb20,0xffffff,0);
  func_0x0c596ac8(uRam2010cb20,uRam2010cb1c,0xe,0,0);
  func_0x0c596cf0(uRam2010cb20,2);
  func_0x0c595e50(uRam2010cb20,0xc73a4c9,4,0);
  uVar6 = uRam2010cb24;
  uVar3 = FUN_0ca41974(uRam2cdc3db0);
  func_0x0c595c20(uVar6,uVar3);
  FUN_0c909364(uRam2010cb24,0x20119f74,0x99,0);
  func_0x0c596ac8(uRam2010cb24,uRam2010cb20,0xe,0,0x14);
  func_0x0c595c20(uRam2010cb28,iVar2 + 0x60);
  func_0x0c5966a0(uRam2010cb28,0xffffff,0);
  func_0x0c596ac8(uRam2010cb28,uRam2010cb24,0xe,0,0);
  uVar6 = uRam2010cb14;
  uVar3 = FUN_0ca41974(uRam2cdc3dbc);
  func_0x0c595c20(uVar6,uVar3);
  FUN_0c909364(uRam2010cb14,0x20119f74,0x99,0);
  func_0x0c596ac8(uRam2010cb14,uRam2010cb28,0xe,0,0x14);
  func_0x0c595c20(uRam2010cb18,iVar2 + 0x20);
  func_0x0c5966a0(uRam2010cb18,0xffffff,0);
  func_0x0c596ac8(uRam2010cb18,uRam2010cb14,0xe,0,0);
  uVar6 = uRam2010cb2c;
  uVar3 = FUN_0ca41974(uRam2cdc3db8);
  func_0x0c595c20(uVar6,uVar3);
  FUN_0c909364(uRam2010cb2c,0x20119f74,0x99,0);
  func_0x0c596ac8(uRam2010cb2c,uRam2010cb18,0xe,0,0x14);
  func_0x0c595c20(uRam2010cb30,iVar2);
  func_0x0c5966a0(uRam2010cb30,0xffffff,0);
  func_0x0c596ac8(uRam2010cb30,uRam2010cb2c,0xe,0,0);
  func_0x0c596ac8(iRam2010cb34,uRam2010cb30,0xe,0,0x14);
  iVar2 = iRam2010cb34;
  iVar4 = iRam2010cb34 + 0x144;
  *(undefined4 *)(iRam2010cb34 + 0x540) = 0;
  func_0x0c595e00(iVar4,0,0x3fc);
  if (*(int *)(iVar2 + 0xa4) != 0) {
    func_0x0c5972e8();
  }
  func_0x0c596ba8(iVar2 + 0xa8,0);
  uVar8 = uRam20116bb4;
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0xd9) << 0x1f)) {
    *(ushort *)(iVar2 + 0xd8) = *(ushort *)(iVar2 + 0xd8) & 0xfe00 | 0x100;
    if (uVar8 == 0) {
      uVar8 = func_0x0c596978(&UNK_0c886b91);
      uRam20116bb4 = uVar8;
    }
    func_0x0c596d90(iVar2,uVar8 & 0xffff,0);
    func_0x0c5961c0(iVar2,0xc);
  }
  if (*(char *)(iVar2 + 0xd8) == '\0') {
    FUN_0c8875e0(iVar2);
  }
  else if (*(char *)(iVar2 + 0xd8) == '\x01') {
    if (-1 < (int)((uint)*(byte *)(iVar2 + 0x550) << 0x1f)) {
      uVar8 = (uint)*(byte *)(iVar2 + 0x13d);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) | 1;
      if ((int)(uVar8 << 0x1d) < 0) {
        func_0x0c5966b0(iVar2,&UNK_0c88b401);
        uVar8 = (uint)*(byte *)(iVar2 + 0x13d);
      }
      if ((int)(uVar8 << 0x1e) < 0) {
        func_0x0c5966b0(iVar2,&UNK_0c88b37d);
      }
      *(byte *)(iVar2 + 0x13d) = *(byte *)(iVar2 + 0x13d) & 0xd8;
      *(undefined4 *)(iVar2 + 0x134) = 0;
      *(undefined4 *)(iVar2 + 0x138) = 0;
      *(undefined1 *)(iVar2 + 0x122) = 0;
      *(undefined4 *)(iVar2 + 0xd0) = 0;
      func_0x0c5964b8(iVar2,0x300);
      *(byte *)(iVar2 + 0x550) = *(byte *)(iVar2 + 0x550) & 0xfe;
    }
    iVar4 = *(int *)(iVar2 + 0xdc);
    if ((iVar4 != 0) && (uVar1 = *(ushort *)(iVar2 + 0xe0), uVar1 != 0)) {
      iVar10 = 0;
      *(undefined4 *)(iVar2 + 0xdc) = 0;
      *(undefined2 *)(iVar2 + 0xe0) = 0;
      do {
        if (*(int *)(iVar4 + 0xc + iVar10 * 4) != 0) {
          func_0x0c597748();
        }
        iVar10 = iVar10 + 6;
      } while ((uint)uVar1 * 6 - iVar10 != 0);
      func_0x0c596b38(iVar4);
    }
    iVar10 = 0;
    *(undefined4 *)(iVar2 + 0xb4) = 0;
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    iVar4 = (**(code **)(iVar2 + 0x90))(iVar2,*(undefined4 *)(iVar2 + 0x7c));
    if (0 < iVar4) {
      *(int *)(iVar2 + 0xbc) = iVar4;
      if (*(int *)(iVar2 + 0x10c) <= iVar4) {
        iVar4 = *(int *)(iVar2 + 0x10c);
      }
      if (iVar4 < 1) {
        iVar9 = *(int *)(iVar2 + 0xb8) + -1;
      }
      else {
        do {
          FUN_0c888490(iVar2,iVar10,1);
          iVar9 = *(int *)(iVar2 + 0xb8);
          iVar10 = iVar10 + 1;
          *(int *)(iVar2 + 0xb8) = iVar9 + 1;
        } while (iVar4 != iVar10);
      }
      *(int *)(iVar2 + 0xb8) = iVar9;
      if (*(short *)(iVar2 + 0xe0) != 0) {
        *(uint *)(iVar2 + 0x128) = (uint)*(ushort *)(iVar2 + 0xee);
        *(undefined4 *)(iVar2 + 0x124) = 0x80;
        *(undefined4 *)(iVar2 + 0x134) = 0;
        *(undefined4 *)(iVar2 + 0x138) = 0;
        *(undefined1 *)(iVar2 + 0x122) = 0;
        FUN_0c889490(iVar2,1);
        func_0x0c5974f0(iVar2);
        iVar10 = *(int *)(iVar2 + 0xdc) + *(char *)(iVar2 + 0x122) * 0x18;
        uVar6 = func_0x0c597298(*(undefined4 *)(iVar10 + 0xc));
        iVar4 = func_0x0c596100(uVar6,0,0x10);
        iVar10 = func_0x0c596100(*(undefined4 *)(iVar10 + 0xc),0,9);
        *(int *)(iVar2 + 0x548) = iVar4 + iVar10;
      }
      *(byte *)(iVar2 + 0xd9) = *(byte *)(iVar2 + 0xd9) | 2;
    }
  }
  if ((*(int *)(iVar2 + 0xbc) != 0) && (*(int *)(iVar2 + 0x540) == 0)) {
    FUN_0c887524(iVar2);
  }
  uVar8 = (uint)*(byte *)(iVar2 + 0x3c);
  if (uVar8 == 1) {
    return;
  }
  uVar5 = func_0x0c596fa0(iVar2);
  uVar7 = *(uint *)(iVar2 + 0xbc);
  if ((uVar7 != 0) && (uVar7 = *(uint *)(iVar2 + 0x540), uVar7 == 0)) {
    uVar7 = FUN_0c887524(iVar2);
  }
  if (uVar7 <= uVar5) {
    *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
    return;
  }
  *(uint *)(iVar2 + 0x50) = uVar5;
  *(uint *)(iVar2 + 0x54) = uVar7;
  *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
  if ((*(char *)(iVar2 + 0x3c) == '\x02') && (*(int *)(iVar2 + 0x44) == 0)) {
    uVar6 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar2,0,uVar8,unaff_r4,unaff_r7,in_lr);
    *(undefined4 *)(iVar2 + 0x44) = uVar6;
    func_0x0c595ea0();
  }
  (*(code *)0x1c02b969)(iVar2);
  return;
}


