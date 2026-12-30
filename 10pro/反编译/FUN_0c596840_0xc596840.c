// FUN_0c596840 @ 0xc596840  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c596840(int param_1)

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
  int iVar11;
  undefined4 uStack_8c;
  uint uStack_70;
  int iStack_6c;
  uint auStack_68 [2];
  undefined4 auStack_60 [17];
  
  uVar2 = FUN_0c125c38(0x2cbe36fc);
  uVar2 = FUN_0c40a6c4(param_1,uVar2,0,0,0);
  func_0x0c4c8960(uVar2,0x40000);
  if (((iRam2011eb48 == 0) || (iRam2011eb64 == 0)) || (iRam2011eb4c == 0)) {
    if (param_1 != 0) {
      uVar2 = FUN_0c125c38(0x2cbe36fc);
      uVar2 = FUN_0c40a6c4(param_1,uVar2,0,0,0);
      func_0x0c4c8960(uVar2,0x40000);
      uVar2 = func_0x0c4c8d58(param_1,0);
      func_0x0c4c7fa0(uVar2,0x2cbe3740);
      func_0x0c4c9188(uVar2,2,0,0x90);
      uVar3 = func_0x0c4c8f30(param_1);
      func_0x0c4c8420(uVar3,0x198);
      uVar4 = Keyboard(0x2010cf10);
      func_0x0c4c8e78(uVar3,uVar4,0);
      auStack_60[0] = CONCAT13(auStack_60[0]._3_1_,0x990000);
      auStack_60[0] = CONCAT22(auStack_60[0]._2_2_,0x9999);
      func_0x0c4c8a70(uVar3,auStack_60[0],0);
      func_0x0c4c8830(uVar3,2,0);
      uVar4 = FUN_0c125c38(0x2cbe3778);
      func_0x0c4c9490(uVar3,uVar4);
      func_0x0c4c8ef0(uVar3,uVar2,0xe,0,8);
      uVar2 = FUN_0c125c38(0x2cbe2c30);
      uVar2 = FUN_0c5669ac(param_1,uVar2,&UNK_0c656721,0);
      func_0x0c4c8628(uVar2,0xf0,0x60);
      uStack_70 = CONCAT13(uStack_70._3_1_,0x220000);
      uStack_70 = CONCAT22(uStack_70._2_2_,0x2222);
      func_0x0c4c8cb8(uVar2,uStack_70,0);
      func_0x0c4c83f8(uVar2,0xff,0);
      func_0x0c4c9188(uVar2,2,0,0x15a);
      return;
    }
    FUN_0c130d20(3,0x2cbe3714,0x2cbe3a14,0x2cd3c6fc);
    return;
  }
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbe378c,0x2cbe3a14,0x2cd3c6d8);
    return;
  }
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c8628(uVar2,0x1e0);
  func_0x0c4c9188(uVar2,9,0,0);
  uVar3 = FUN_0c125c38(0x2cbe36fc);
  uVar3 = FUN_0c40a6c4(uVar2,uVar3,0,0,0);
  FUN_0c40a9a4(uVar3,0xffffff);
  func_0x0c4c83f8(uVar3,0,0);
  uVar3 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar3,0x172);
  uVar4 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar3,uVar4,0);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8bf8(uVar3,3);
  func_0x0c4c9188(uVar3,2,0,0x68);
  uVar4 = func_0x0c4c8d58(param_1,0);
  switch(*(undefined1 *)(iRam2011eb4c + 9)) {
  case 1:
    func_0x0c4c7fa0(uVar4,0x2cbe37c0);
    uVar5 = FUN_0c125c38(0x2cbe37fc);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8a70(uVar3,0x29b9ff,0);
    func_0x0c4c7fa0(uVar2,0x2cbe3810);
    break;
  case 2:
    func_0x0c4c7fa0(uVar4,0x2cbe3844);
    uVar5 = FUN_0c125c38(0x2cbe3880);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8a70(uVar3,0xff2a43,0);
    func_0x0c4c7fa0(uVar2,0x2cbe2738);
    break;
  default:
    func_0x0c4c7fa0(uVar4,0x2cbe37c0);
    uVar5 = FUN_0c125c38(_FUN_0c596e24);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8a70(uVar3,0x29b9ff,0);
    func_0x0c4c7fa0(uVar2,0x2cbe3810);
    break;
  case 4:
    func_0x0c4c7fa0(uVar4,0x2cbe3898);
    uVar5 = FUN_0c125c38(0x2cbe38d0);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8a70(uVar3,0xfdcd22,0);
    func_0x0c4c7fa0(uVar2,0x2cbe38e4);
    break;
  case 5:
    func_0x0c4c7fa0(uVar4,0x2cbe3898);
    uVar5 = FUN_0c125c38(0x2cbe3918);
    func_0x0c4c9490(uVar3,uVar5);
    func_0x0c4c8a70(uVar3,0xfdcd22,0);
    func_0x0c4c7fa0(uVar2,0x2cbe38e4);
  }
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,6);
  uVar2 = func_0x0c4c8d58(param_1,0);
  func_0x0c4c7fa0(uVar2,0x2cbe3938);
  func_0x0c4c9188(uVar2,1,0x91,0xf2);
  uVar3 = FUN_0c99fd64(param_1);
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
  func_0x0c4c8ef0(uVar3,uVar2,0x14,8,4);
  uVar2 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar2,0x172);
  FUN_0c3ff898(uVar2,0x2010cef8,0xff,0);
  uStack_8c = CONCAT13(uStack_8c._3_1_,0x660000);
  uStack_8c = CONCAT22(uStack_8c._2_2_,0x6666);
  func_0x0c4c8a70(uVar2,uStack_8c,0);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c9188(uVar2,2,0,0x129);
  FUN_0c131664(&uStack_70);
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar8 = *(uint *)(iRam2011eb4c + 4);
  if (-iStack_6c < (int)(uint)(uVar8 < uStack_70)) {
    uVar9 = uStack_70 - uVar8;
    uVar7 = iStack_6c - (uint)(uStack_70 < uVar8);
    if ((int)(uint)(uVar9 < 0xe10) <= (int)uVar7) {
      iStack_6c = 0;
      uStack_70 = uVar8;
      iVar6 = FUN_0c134990(&uStack_70);
      readjust_scroll(auStack_68,10);
      if ((auStack_68[0] & 0xff) == 1) {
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
        FUN_0c12a8bc(auStack_60,0x3f,uVar3,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar6 + 4));
        func_0x0c4c8d60(uVar2,0x2cb417c4,auStack_60);
      }
      goto LAB_0c596c22;
    }
    if ((int)uVar7 < (int)(uint)(uVar9 < 0x3c)) goto LAB_0c596d3c;
    uVar8 = (uVar9 + uVar7 + (uint)CARRY4(uVar9,uVar7)) % 0xf;
    uVar10 = uVar9 - uVar8;
    lVar1 = (ulonglong)uVar10 * 0xeeeeeeef;
    uVar8 = (uint)lVar1 >> 2 |
            ((uVar7 - (uVar9 < uVar8)) * -0x11111111 + uVar10 * -0x11111112 +
            (int)((ulonglong)lVar1 >> 0x20)) * 0x40000000;
    uVar3 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar8);
  }
  else {
LAB_0c596d3c:
    uVar8 = FUN_0c125c38(0x2cbd9580);
    uVar3 = 0x2cb417c4;
  }
  FUN_0c12a8bc(auStack_60,0x3f,uVar3,uVar8);
  func_0x0c4c8d60(uVar2,0x2cb417c4,auStack_60);
LAB_0c596c22:
  uVar2 = FUN_0c125c38(0x2cbdb774);
  uVar2 = FUN_0c5669ac(param_1,uVar2,&UNK_0c657a15,5);
  func_0x0c4c8628(uVar2,0xf0,0x60);
  auStack_68[0] = CONCAT13(auStack_68[0]._3_1_,0x220000);
  auStack_68[0] = CONCAT22(auStack_68[0]._2_2_,0x2222);
  func_0x0c4c8cb8(uVar2,auStack_68[0],0);
  func_0x0c4c83f8(uVar2,0xff,0);
  func_0x0c4c9188(uVar2,5,0,0xffffffe8);
  return;
}


