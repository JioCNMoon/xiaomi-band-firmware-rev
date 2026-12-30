// FUN_0c591348 @ 0xc591348  (thumb)

void FUN_0c591348(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar6;
  
  func_0x0c4c83f0(*unaff_r6,&UNK_0c651041,7,*unaff_r4);
  uVar6 = *unaff_r6;
  func_0x0c4c91b0(uVar6,0x10);
  uVar2 = func_0x0c4c8f30(uVar6);
  func_0x0c4c8420(uVar2,0x144);
  func_0x0c4c8830(uVar2,2);
  uVar3 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar2,uVar3);
  func_0x0c4c9188(uVar2,2);
  uVar3 = func_0x0c4c8f30(uVar6);
  func_0x0c4c8bf8();
  func_0x0c4c8420(uVar3,0x144);
  func_0x0c4c8830(uVar3,2);
  uVar4 = Keyboard(0x2010d090);
  func_0x0c4c8e78(uVar3,uVar4);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xead5;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xc;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x1c));
  uVar4 = func_0x0c4c8f30(uVar6);
  func_0x0c4c8420(uVar4,0x144);
  *(undefined2 *)(unaff_r7 + 0x18) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1a) = 0xff;
  func_0x0c4c8a70(uVar4,*(undefined4 *)(unaff_r7 + 0x18));
  uVar6 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar4,uVar6);
  uVar5 = (uint)(byte)unaff_r4[8];
  if ((int)(uVar5 << 0x1c) < 0) {
    uVar6 = FUN_0c125c38(0x2cbe2514);
    func_0x0c4c9490(uVar2,uVar6);
    uVar6 = FUN_0c125c38(0x2cbe2508);
    func_0x0c4c9490(uVar4,uVar6);
    func_0x0c4c9490(uVar3,0x2cbc0918);
  }
  else if ((int)(uVar5 << 0x1d) < 0) {
    uVar6 = FUN_0c125c38(0x2cbe2534);
    func_0x0c4c9490(uVar2,uVar6);
    uVar6 = FUN_0c125c38(0x2cbe2528);
    func_0x0c4c9490(uVar4,uVar6);
    func_0x0c4c9490(uVar3,0x2cc9e634);
  }
  else if ((int)(uVar5 << 0x1e) < 0) {
    uVar6 = FUN_0c125c38(0x2cbe2514);
    func_0x0c4c9490(uVar2,uVar6);
    func_0x0c4c9490(uVar3,0x2cb31fd8);
    uVar6 = FUN_0c125c38(0x2cbe254c);
    func_0x0c4c9490(uVar4,uVar6);
  }
  else if (uVar5 == 1) {
    uVar6 = FUN_0c125c38(0x2cbe2514);
    func_0x0c4c9490(uVar2,uVar6);
    func_0x0c4c9490(uVar3,0x2cbaaea4);
    uVar6 = FUN_0c125c38(0x2cbe2558);
    func_0x0c4c9490(uVar4,uVar6);
  }
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0);
  func_0x0c4c8090(*unaff_r6);
  uVar2 = *(undefined4 *)(unaff_r7 + 4);
  uVar3 = FUN_0c567c04(uVar2);
  func_0x0c4c8ef0(uVar3,*unaff_r6,0xe,0);
  uVar2 = FUN_0c988474(uVar2);
  uRam2011e9dc = uVar2;
  uVar4 = FUN_0c125c38(0x2cbe25d0);
  FUN_0c988688(uVar2,0x2cb417c4,uVar4);
  func_0x0c4c8628(uRam2011e9dc,0x144,0x58);
  uVar2 = uRam2011e9dc;
  uVar4 = Keyboard(0x2010cf10);
  analyze_vigor_detail(uVar2,uVar4);
  *(undefined2 *)(unaff_r7 + 0x10) = 0x2222;
  *(undefined1 *)(unaff_r7 + 0x12) = 0x22;
  FUN_0c988510(uRam2011e9dc,*(undefined4 *)(unaff_r7 + 0x10));
  func_0x0c4c83f0(uRam2011e9dc,&UNK_0c65101d,7,0);
  bVar1 = unaff_r4[8];
  uVar5 = (uint)bVar1;
  if ((bVar1 & 8) == 0) {
    if (-1 < (int)(uVar5 << 0x1d)) {
      if ((uVar5 != 1) && ((bVar1 & 10) == 0)) goto LAB_0c591562;
LAB_0c5914d6:
      uVar2 = FUN_0c988474(*(undefined4 *)(unaff_r7 + 4));
      uRam2011e9d8 = uVar2;
      uVar4 = FUN_0c125c38(0x2cbe25ec);
      FUN_0c988688(uVar2,0x2cb417c4,uVar4);
      func_0x0c4c8628(uRam2011e9d8,0x144,0x58);
      uVar2 = uRam2011e9d8;
      uVar4 = Keyboard(0x2010cf10);
      analyze_vigor_detail(uVar2,uVar4);
      *(undefined2 *)(unaff_r7 + 0x14) = 0x2222;
      *(undefined1 *)(unaff_r7 + 0x16) = 0x22;
      FUN_0c988510(uRam2011e9d8,*(undefined4 *)(unaff_r7 + 0x14));
      func_0x0c4c83f0(uRam2011e9d8,&UNK_0c650fb5,7,*unaff_r4);
      if ((bVar1 & 8) != 0) {
        func_0x0c4c8ef0(uRam2011e9dc,uVar3,0xe,0);
        func_0x0c4c8ef0(uRam2011e9d8,uRam2011e9dc,0xe,0);
        goto LAB_0c591562;
      }
      if (-1 < (int)(uVar5 << 0x1d)) {
        if (((int)(uVar5 << 0x1e) < 0) || (uVar5 == 1)) {
          func_0x0c4c8ef0(uRam2011e9dc,uVar3,0xe,uVar5 & 8);
          func_0x0c4c8ef0(uRam2011e9d8,uRam2011e9dc,0xe,uVar5 & 8);
        }
        goto LAB_0c591562;
      }
    }
  }
  else {
    if ((bVar1 & 10) != 0) goto LAB_0c5914d6;
    if (-1 < (int)(uVar5 << 0x1d)) goto LAB_0c591562;
  }
  func_0x0c4c8ef0(uRam2011e9dc,uVar3,0xe,0);
LAB_0c591562:
  func_0x0c4c93c0(*(undefined4 *)(unaff_r7 + 4),4,0);
  return;
}


