// FUN_0c4f9d94 @ 0xc4f9d94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f9d94(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int unaff_r7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar2 = FUN_0c4caffc();
  func_0x0c4c8420(uVar2,0x150);
  func_0x0c4c93c0(uVar2,4,0);
  uVar3 = FUN_0c125c38(0x2cbbd894);
  iVar4 = func_0x0c4c86e0(uVar2,0xffffffff);
  iVar5 = func_0x0c4c86d8(iVar4,0x2cd1aca8);
  if (iVar5 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bab0);
  }
  else if (iVar4 != 0) {
    FUN_0c40a950(iVar4,uVar3);
    goto LAB_0c4f9df2;
  }
  uVar3 = FUN_0c9a7260(uVar2,uVar3,1);
  *(undefined2 *)(unaff_r7 + 0x14) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
  FUN_0c40a9a4(uVar3,*(undefined4 *)(unaff_r7 + 0x14));
LAB_0c4f9df2:
  func_0x0c4c84c8(uVar2,0xc);
  uRam2011712c = uVar2;
  func_0x0c4c8980(unaff_r7 + 0x30,0,0x20);
  FUN_0c31adb0(0x2cb6006c,unaff_r7 + 0x30,0);
  FUN_0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd2bad0);
  iVar4 = FUN_0c130c48(unaff_r7 + 0x30,0x2cb60098,7);
  if (iVar4 == 0) {
    iVar4 = FUN_0c4f9c94(0x2cb61588,1);
  }
  else {
    iVar4 = FUN_0c4f9c94(0x2cb6368c,0);
  }
  uVar3 = func_0x0c4c8f30(uVar2);
  uVar6 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar3,uVar6,0);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8628(uVar3,0x144,0x25);
  func_0x0c4c8bf8(uVar3,3);
  uVar6 = FUN_0c125c38(0x2cbbeb20);
  func_0x0c4c9490(uVar3,uVar6);
  func_0x0c4c9188(uVar3,2,0,0x44);
  func_0x0c4c8980(unaff_r7 + 0x30,0,0x20);
  FUN_0c31adb0(0x2cb6006c,unaff_r7 + 0x30,0);
  FUN_0c130d20(6,0x2cbb7564,0x2cb7aa24,0x2cd2bad0);
  iVar5 = FUN_0c130c48(unaff_r7 + 0x30,0x2cb60098,7);
  if (iVar5 == 0) {
    uVar9 = FUN_0c4f9c94(0x2cb61588,1);
  }
  else {
    uVar9 = FUN_0c4f9c94(0x2cb6366c,0);
  }
  uVar1 = (uint)uVar9;
  if (uVar1 == 0) {
    iVar5 = func_0x0c4c8f30(uVar2);
    *(undefined4 *)(iVar5 + 0x18) = 3;
    iRam20117128 = iVar5;
    uVar3 = Keyboard(0x2010d0d8);
    func_0x0c4c8e78(iVar5,uVar3,0);
    *(undefined2 *)(unaff_r7 + 0x18) = 0x4238;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0xfa;
    func_0x0c4c8a70(iRam20117128,*(undefined4 *)(unaff_r7 + 0x18),0);
    func_0x0c4c8830(iRam20117128,2,0);
    func_0x0c4c8628(iRam20117128,0x144,0x200007d1);
    func_0x0c4c8bf8(iRam20117128,3);
    iVar5 = iRam20117128;
    uVar3 = FUN_0c125c38(0x2cbbeb68);
    func_0x0c4c9490(iVar5,uVar3);
    func_0x0c4c9188(iRam20117128,2,0,0x74);
  }
  else {
    uVar7 = uVar1 - _FUN_0c4fa04c * (uVar1 / 0x15180);
    uVar8 = uVar7 / 0xe10;
    iRam20117128 = FUN_0c99fd64(uVar2,(int)((ulonglong)uVar9 >> 0x20),uVar7 * -0x6e5d4c3b);
    func_0x0c4c9188(iRam20117128,2,0,0x5a);
    iVar5 = iRam20117128;
    if (uVar1 < 0x15180) {
      *(undefined4 *)(iRam20117128 + 0x18) = 2;
      uVar3 = Keyboard(0x2010cd54);
      FUN_0c99fdf8(iVar5,uVar3,0x2cbbd668,uVar8);
      *(undefined1 *)(unaff_r7 + 0x22) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x20) = 0x7af7;
      FUN_0c99fdcc(iRam20117128,0,*(undefined4 *)(unaff_r7 + 0x20));
      iVar5 = iRam20117128;
      uVar3 = Keyboard(0x2010ce74);
      uVar6 = FUN_0c125c38(0x2cbbeb50);
      FUN_0c99fdf8(iVar5,uVar3,0x2cb4c0ac,uVar6);
      *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
      FUN_0c99fdcc(iRam20117128,1,*(undefined4 *)(unaff_r7 + 0x1c));
    }
    else {
      *(undefined4 *)(iRam20117128 + 0x18) = 1;
      iVar5 = FUN_0c3fb858();
      if (((iVar5 == 0x25) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x1e)) ||
         (iVar5 = FUN_0c3fb858(), iVar5 == 0)) {
        uVar3 = 0x2010cd6c;
      }
      else {
        iVar5 = FUN_0c3fb858();
        if ((iVar5 == 0xb) || (iVar5 = FUN_0c3fb858(), iVar5 == 0xc)) {
          uVar3 = 0x2010cdcc;
        }
        else {
          uVar3 = 0x2010cd84;
        }
      }
      iVar5 = iRam20117128;
      uVar3 = Keyboard(uVar3);
      FUN_0c99fdf8(iVar5,uVar3,0x2cbbd668,uVar1 / 0x15180);
      *(undefined1 *)(unaff_r7 + 0x32) = 0x47;
      *(undefined2 *)(unaff_r7 + 0x30) = 0x88ff;
      FUN_0c99fdcc(iRam20117128,0,*(undefined4 *)(unaff_r7 + 0x30));
      iVar5 = iRam20117128;
      uVar3 = Keyboard(0x2010ce74);
      uVar6 = FUN_0c125c38(0x2cbbeb40);
      FUN_0c99fdf8(iVar5,uVar3,0x2cb4c0ac,uVar6);
      *(undefined2 *)(unaff_r7 + 0x2c) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x2e) = 0xff;
      FUN_0c99fdcc(iRam20117128,1,*(undefined4 *)(unaff_r7 + 0x2c));
      iVar5 = FUN_0c3fb858();
      if (((iVar5 == 0x25) || (iVar5 = FUN_0c3fb858(), iVar5 == 0x1e)) ||
         (iVar5 = FUN_0c3fb858(), iVar5 == 0)) {
        uVar3 = 0x2010cd6c;
      }
      else {
        iVar5 = FUN_0c3fb858();
        if ((iVar5 == 0xb) || (iVar5 = FUN_0c3fb858(), iVar5 == 0xc)) {
          uVar3 = 0x2010cdcc;
        }
        else {
          uVar3 = 0x2010cd84;
        }
      }
      iVar5 = iRam20117128;
      uVar3 = Keyboard(uVar3);
      FUN_0c99fdf8(iVar5,uVar3,0x2cbbe50c,uVar8);
      *(undefined1 *)(unaff_r7 + 0x2a) = 0x27;
      *(undefined2 *)(unaff_r7 + 0x28) = 0x7af7;
      FUN_0c99fdcc(iRam20117128,2,*(undefined4 *)(unaff_r7 + 0x28));
      iVar5 = iRam20117128;
      uVar3 = Keyboard(0x2010ce74);
      uVar6 = FUN_0c125c38(0x2cbbeb50);
      FUN_0c99fdf8(iVar5,uVar3,0x2cb4c0ac,uVar6);
      *(undefined2 *)(unaff_r7 + 0x24) = 0xffff;
      *(undefined1 *)(unaff_r7 + 0x26) = 0xff;
      FUN_0c99fdcc(iRam20117128,3,*(undefined4 *)(unaff_r7 + 0x24));
    }
  }
  uRam20117124 = func_0x0c4c8f30(uVar2);
  iVar5 = FUN_0c3fb858();
  if ((iVar5 == 2) || (iVar5 = FUN_0c3fb858(), iVar5 == 0xd)) {
    uVar3 = 0x2010ce38;
  }
  else {
    uVar3 = 0x2010ce5c;
  }
  uVar6 = uRam20117124;
  uVar3 = Keyboard(uVar3);
  func_0x0c4c8e78(uVar6,uVar3,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  func_0x0c4c8a70(uRam20117124,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8830(uRam20117124,2,0);
  func_0x0c4c8628(uRam20117124,0x144,0x200007d1);
  uVar3 = uRam20117124;
  if (iVar4 == 0) {
    uVar6 = 0x2cbbeb9c;
  }
  else {
    uVar6 = 0x2cbbeb7c;
  }
  uVar6 = FUN_0c125c38(uVar6);
  func_0x0c4c9490(uVar3,uVar6);
  func_0x0c4c9188(uRam20117124,2,0,0xd5);
  uVar3 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7fa0(uVar3,0x2cbbebb8);
  func_0x0c4c8960(uVar3,2);
  func_0x0c4c83f0(uVar3,&UNK_0c5b9c39,7,0);
  func_0x0c4c8ef0(uVar3,uRam20117124,0xe,0);
  uVar2 = FUN_0c511e8c(uVar2);
  func_0x0c4c8628(uVar2,0x144,0x58);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x47;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x88ff;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f8(uVar2,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 0x10),0);
  uVar6 = FUN_0c125c38(0x2cbbebf0);
  FUN_0c988688(uVar2,0x2cb417c4,uVar6);
  func_0x0c4c83f0(uVar2,&UNK_0c5b9c49,4,0);
  func_0x0c4c8ef0(uVar2,uVar3,0xe,0);
  return;
}


