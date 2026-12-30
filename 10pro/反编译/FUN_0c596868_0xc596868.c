// FUN_0c596868 @ 0xc596868  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c596868(void)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_r5;
  int iVar11;
  int unaff_r7;
  
  if (((iRam2011eb48 == 0) || (iRam2011eb64 == 0)) || (iRam2011eb4c == 0)) {
    if (unaff_r5 != 0) {
      FUN_0c125c38(0x2cbe36fc);
      uVar2 = FUN_0c40a6c4();
      func_0x0c4c8960(uVar2,0x40000);
      uVar2 = func_0x0c4c8d58();
      func_0x0c4c7fa0(uVar2,0x2cbe3740);
      func_0x0c4c9188(uVar2,2,0,0x90);
      uVar3 = func_0x0c4c8f30();
      func_0x0c4c8420(uVar3,0x198);
      uVar4 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar3,uVar4,0);
      *(undefined1 *)(unaff_r7 + 0x32) = 0x99;
      *(undefined2 *)(unaff_r7 + 0x30) = 0x9999;
      func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x30),0);
      func_0x0c4c8830(uVar3,2,0);
      uVar4 = FUN_0c125c38(0x2cbe3778);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
      FUN_0c125c38(0x2cbe2c30);
      uVar2 = FUN_0c5669ac();
      func_0x0c4c8628(uVar2,0xf0,0x60);
      *(undefined1 *)(unaff_r7 + 0x22) = 0x22;
      *(undefined2 *)(unaff_r7 + 0x20) = 0x2222;
      func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x20),0);
      func_0x0c4c83f8(uVar2,0xff,0);
      func_0x0c4c9188(uVar2,2,0,0x15a);
      return;
    }
    FUN_0c130d20(3,0x2cbe3714,0x2cbe3a14,0x2cd3c6fc);
    return;
  }
  if (unaff_r5 == 0) {
    FUN_0c130d20(3,0x2cbe378c,0x2cbe3a14,0x2cd3c6d8);
    return;
  }
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c8628(uVar2,0x1e0);
  func_0x0c4c9188(uVar2,9);
  uVar3 = FUN_0c125c38(0x2cbe36fc);
  uVar3 = FUN_0c40a6c4(uVar2,uVar3);
  *(undefined2 *)(unaff_r7 + 0x1c) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x1e) = 0xff;
  FUN_0c40a9a4(uVar3,*(undefined4 *)(unaff_r7 + 0x1c));
  func_0x0c4c83f8(uVar3);
  uVar3 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar3,0x172);
  uVar4 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9188(uVar3,2);
  uVar4 = func_0x0c4c8d58();
  switch(*(undefined1 *)(iRam2011eb4c + 9)) {
  case 1:
    func_0x0c4c7fa0(uVar4,0x2cbe37c0);
    uVar5 = FUN_0c125c38(0x2cbe37fc);
    func_0x0c4c9490(uVar3,uVar5);
    *(undefined2 *)(unaff_r7 + 0x18) = 0xb9ff;
    *(undefined1 *)(unaff_r7 + 0x1a) = 0x29;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x18),0);
    func_0x0c4c7fa0(uVar2,0x2cbe3810);
    break;
  case 2:
    func_0x0c4c7fa0(uVar4,0x2cbe3844);
    uVar5 = FUN_0c125c38(0x2cbe3880);
    func_0x0c4c9490(uVar3,uVar5);
    *(undefined2 *)(unaff_r7 + 0x14) = 0x2a43;
    *(undefined1 *)(unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x14),0);
    func_0x0c4c7fa0(uVar2,0x2cbe2738);
    break;
  default:
    func_0x0c4c7fa0(uVar4,0x2cbe37c0);
    uVar5 = FUN_0c125c38(_FUN_0c596e24);
    func_0x0c4c9490(uVar3,uVar5);
    *(undefined2 *)(unaff_r7 + 8) = 0xb9ff;
    *(undefined1 *)(unaff_r7 + 10) = 0x29;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c7fa0(uVar2,0x2cbe3810);
    break;
  case 4:
    func_0x0c4c7fa0(uVar4,0x2cbe3898);
    uVar5 = FUN_0c125c38(0x2cbe38d0);
    func_0x0c4c9490(uVar3,uVar5);
    *(undefined2 *)(unaff_r7 + 0x10) = 0xcd22;
    *(undefined1 *)(unaff_r7 + 0x12) = 0xfd;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x10),0);
    func_0x0c4c7fa0(uVar2,0x2cbe38e4);
    break;
  case 5:
    func_0x0c4c7fa0(uVar4,0x2cbe3898);
    uVar5 = FUN_0c125c38(0x2cbe3918);
    func_0x0c4c9490(uVar3,uVar5);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xcd22;
    *(undefined1 *)(unaff_r7 + 0xe) = 0xfd;
    func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
    func_0x0c4c7fa0(uVar2,0x2cbe38e4);
  }
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cbe3938);
  func_0x0c4c9188(uVar2,1,0x91,0xf2);
  uVar3 = FUN_0c99fd64();
  if (*(short *)(iRam2011eb4c + 10) == 0) {
    uVar4 = Keyboard(0x2010cf28);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cbc09d8);
  }
  else {
    uVar4 = Keyboard(0x2010cf28);
    FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,*(undefined2 *)(iRam2011eb4c + 10));
  }
  uVar4 = Keyboard(0x2010cf1c);
  uVar5 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,*(undefined2 *)(iRam2011eb4c + 10));
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar5);
  func_0x0c4c8ef0(uVar3,uVar2,0x14,8);
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar2,0x172);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  *(undefined1 *)(unaff_r7 + 6) = 0x66;
  *(undefined2 *)(unaff_r7 + 4) = 0x6666;
  func_0x0c4c8a70(uVar2,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x129);
  FUN_0c131664(unaff_r7 + 0x20);
  func_0x0c4c8980(unaff_r7 + 0x30,0,0x40);
  uVar8 = *(uint *)(unaff_r7 + 0x20);
  uVar7 = *(uint *)(iRam2011eb4c + 4);
  if (-*(int *)(unaff_r7 + 0x24) < (int)(uint)(uVar7 < uVar8)) {
    uVar9 = uVar8 - uVar7;
    uVar8 = *(int *)(unaff_r7 + 0x24) - (uint)(uVar8 < uVar7);
    if ((int)(uint)(uVar9 < 0xe10) <= (int)uVar8) {
      *(uint *)(unaff_r7 + 0x20) = uVar7;
      *(undefined4 *)(unaff_r7 + 0x24) = 0;
      iVar6 = FUN_0c134990(unaff_r7 + 0x20);
      readjust_scroll(unaff_r7 + 0x28,10);
      if (*(char *)(unaff_r7 + 0x28) == '\x01') {
        iVar11 = *(int *)(iVar6 + 8);
        if (iVar11 < 0xd) {
          if (iVar11 == 0xc) {
            uVar3 = 0x2cbdb930;
          }
          else {
            uVar3 = 0x2cbdb914;
          }
          uVar3 = FUN_0c125c38(uVar3);
          func_0x0c4c8d60(uVar2,uVar3,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4));
        }
        else {
          uVar3 = FUN_0c125c38(0x2cbdb930);
          func_0x0c4c8d60(uVar2,uVar3,iVar11 + -0xc,*(undefined4 *)(iVar6 + 4));
          if (iVar11 + -0xc == 0xc) {
            uVar3 = FUN_0c125c38(0x2cbdb914);
            func_0x0c4c8d60(uVar2,uVar3,0,*(undefined4 *)(iVar6 + 4));
          }
        }
      }
      else {
        uVar3 = FUN_0c125c38(0x2cbdb8fc);
        FUN_0c12a8bc(unaff_r7 + 0x30,0x3f,uVar3,*(undefined4 *)(iVar6 + 8));
        func_0x0c4c8d60(uVar2,0x2cb417c4,unaff_r7 + 0x30);
      }
      goto LAB_0c596c22;
    }
    if ((int)uVar8 < (int)(uint)(uVar9 < 0x3c)) goto LAB_0c596d3c;
    uVar7 = (uVar9 + uVar8 + (uint)CARRY4(uVar9,uVar8)) % 0xf;
    uVar10 = uVar9 - uVar7;
    lVar1 = (ulonglong)uVar10 * 0xeeeeeeef;
    uVar7 = (uint)lVar1 >> 2 |
            ((uVar8 - (uVar9 < uVar7)) * -0x11111111 + uVar10 * -0x11111112 +
            (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
    uVar3 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar7);
  }
  else {
LAB_0c596d3c:
    uVar7 = FUN_0c125c38(0x2cbd9580);
    uVar3 = 0x2cb417c4;
  }
  FUN_0c12a8bc(unaff_r7 + 0x30,0x3f,uVar3,uVar7);
  func_0x0c4c8d60(uVar2,0x2cb417c4,unaff_r7 + 0x30);
LAB_0c596c22:
  FUN_0c125c38(0x2cbdb774);
  uVar2 = FUN_0c5669ac();
  func_0x0c4c8628(uVar2,0xf0,0x60);
  *(undefined1 *)(unaff_r7 + 0x2a) = 0x22;
  *(undefined2 *)(unaff_r7 + 0x28) = 0x2222;
  func_0x0c4c8cb8(uVar2,*(undefined4 *)(unaff_r7 + 0x28),0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c9188(uVar2,5,0,0xffffffe8);
  return;
}


