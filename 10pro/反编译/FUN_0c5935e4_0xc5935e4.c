// FUN_0c5935e4 @ 0xc5935e4  (thumb)

void FUN_0c5935e4(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_40;
  undefined4 uStack_34;
  int aiStack_30 [3];
  
  uVar1 = FUN_0c125c38(0x2cbe2cc8);
  uVar1 = FUN_0c40a6c4(param_1,uVar1,0,0,0);
  func_0x0c4c8960(uVar1,0x40000);
  aiStack_30[0] = FUN_0c31afe0(0x2cb778ac,0);
  aiStack_30[0] = aiStack_30[0] + 0x24ea00;
  aiStack_30[1] = 0;
  iVar2 = FUN_0c134990(aiStack_30);
  uVar3 = FUN_0c99fd64(param_1);
  uVar4 = Keyboard(0x2010cef8);
  uVar5 = FUN_0c125c38(0x2cbe2ce0);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar5);
  uVar4 = Keyboard(0x2010cef8);
  FUN_0c99fdf8(uVar3,uVar4,0x2cbe8724,*(int *)(iVar2 + 0x10) + 1,*(undefined4 *)(iVar2 + 0xc));
  func_0x0c4c8830(uVar3,1,0);
  FUN_0c99fdcc(uVar3,0,0x999999);
  FUN_0c99fdcc(uVar3,1,0x999999);
  func_0x0c4c8090(uVar3);
  iVar2 = func_0x0c4c8100(uVar3);
  func_0x0c4c9188(uVar3,1,(0xc6 - iVar2) / 2 + 0x8d,0x68);
  uVar3 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar3,0x16e);
  if (sRam2011ea74 == 1) {
    uVar4 = FUN_0c125c38(0x2cbe2cf8);
    FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9490(uVar3,uVar4);
  }
  else if (sRam2011ea74 == 2) {
    uVar4 = FUN_0c125c38(0x2cbe2d0c);
    FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9490(uVar3,uVar4);
  }
  else {
    FUN_0c3ff898(uVar3,0x2010cf58,0xff,0);
    func_0x0c4c8bf8(uVar3,3);
    func_0x0c4c8830(uVar3,2,0);
    func_0x0c4c9490(uVar3,0x2cb2de68);
  }
  func_0x0c4c9188(uVar3,2,0,0x11f);
  uVar4 = func_0x0c4c8f30(param_1);
  func_0x0c4c8420(uVar4,0x16e);
  uVar5 = FUN_0c125c38(0x2cbe2d24);
  FUN_0c3ff898(uVar4,0x2010cf58,0xff,0);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9490(uVar4,uVar5);
  FUN_0c3ff898(uVar4,0x2010cf04,0x99,0);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0);
  FUN_0c130d20(6,0x2cbe2d40,0x2cbe266c,0x2cd3c37c,sRam2011ea70);
  uVar3 = FUN_0c99fd64(param_1);
  if (sRam2011ea70 == 0) {
    uVar4 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar4 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,sRam2011ea70);
  }
  uStack_40 = CONCAT13(uStack_40._3_1_,0x290000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0xb9ff);
  FUN_0c99fdcc(uVar3,0,uStack_40);
  uVar4 = Keyboard(0x2010cebc);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cc124d0);
  uVar4 = Keyboard(0x2010ceec);
  uVar5 = FUN_0c125c54(0x2cbe2d68,0x2cbe2d5c,0);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar5);
  func_0x0c4c8090(uVar3);
  iVar2 = func_0x0c4c8100(uVar3);
  func_0x0c4c9188(uVar3,1,(0x98 - iVar2) / 2 + 0x42,0x97);
  uVar4 = func_0x0c4c8f30(param_1);
  uVar5 = FUN_0c125c38(0x2cbe2d74);
  FUN_0c3ff898(uVar4,0x2010cf58,0xff,0);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9490(uVar4,uVar5);
  func_0x0c4c8a70(uVar4,0x999999,0);
  FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
  func_0x0c4c8420(uVar4,0x98);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0);
  FUN_0c130d20(6,0x2cbe2d88,0x2cbe266c,0x2cd3c37c,sRam2011ea72);
  uVar3 = FUN_0c99fd64(param_1);
  if (sRam2011ea72 == 0) {
    uVar4 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar4 = Keyboard(0x2010cf64);
    FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,sRam2011ea72);
  }
  FUN_0c99fdcc(uVar3,0,0xff3f3f);
  uVar4 = Keyboard(0x2010cebc);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cc124d0);
  uVar4 = Keyboard(0x2010ceec);
  uVar5 = FUN_0c125c54(0x2cbe2d68,0x2cbe2d5c,0);
  FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,uVar5);
  func_0x0c4c8090(uVar3);
  iVar2 = func_0x0c4c8100(uVar3);
  func_0x0c4c9188(uVar3,1,(0x98 - iVar2) / 2 + 0xf7,0x97);
  uVar4 = func_0x0c4c8f30(param_1);
  uVar5 = FUN_0c125c38(0x2cbe2da8);
  FUN_0c3ff898(uVar4,0x2010cf58,0xff,0);
  func_0x0c4c8bf8(uVar4,3);
  func_0x0c4c8830(uVar4,2,0);
  func_0x0c4c9490(uVar4,uVar5);
  uStack_34 = CONCAT13(uStack_34._3_1_,0x990000);
  uStack_34 = CONCAT22(uStack_34._2_2_,0x9999);
  func_0x0c4c8a70(uVar4,uStack_34,0);
  FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
  func_0x0c4c8420(uVar4,0x98);
  func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0);
  iVar2 = func_0x0c4c9578(uVar1);
  if (iVar2 != 0) {
    iVar2 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar1,iVar2 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c3c8,0x2cb349dc);
  return;
}


