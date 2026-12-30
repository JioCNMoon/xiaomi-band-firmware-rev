// FUN_0c591c38 @ 0xc591c38  (thumb)

void FUN_0c591c38(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r7;
  
  uVar5 = FUN_0c9e5048(0x2cd4647c);
  *unaff_r4 = uVar5;
  FUN_0c9d9d20(0x2cbe26dc,&UNK_0c651839,3);
  uRam2011e9f8 = 0x3c;
  uRam2011ea00 = FUN_0c99fd64(*unaff_r5);
  uVar1 = func_0x0c4c9448(*unaff_r5,0,0x27);
  unaff_r7[0x1c] = uVar1;
  uVar5 = uRam2cd1a744;
  unaff_r7[1] = uRam2cd1a740;
  *unaff_r7 = uVar5;
  uVar5 = uRam2011ea00;
  if ((uVar1 & 0xff) == 1) {
    func_0x0c4c9160(uRam2011ea00,0);
    uVar5 = uRam2011ea00;
    uVar2 = Keyboard(0x2010d30c);
    FUN_0c99fdf8(uVar5,uVar2,0x2cb417c4,0x2cb31d9c);
    uVar5 = uRam2011ea00;
    uVar2 = Keyboard(0x2010cf28);
    uVar3 = FUN_0c125c54(unaff_r7[1],*unaff_r7,uRam2011e9f8);
    FUN_0c99fdf8(uVar5,uVar2,0x2cb417c4,uVar3);
    uVar5 = uRam2011ea00;
    uVar2 = Keyboard(0x2010d30c);
    FUN_0c99fdf8(uVar5,uVar2,0x2cbbd668,uRam2011e9f8);
  }
  else {
    uVar2 = Keyboard(0x2010d30c);
    FUN_0c99fdf8(uVar5,uVar2,0x2cbbd668,uRam2011e9f8);
    uVar5 = uRam2011ea00;
    uVar2 = Keyboard(0x2010cf28);
    uVar3 = FUN_0c125c54(unaff_r7[1],*unaff_r7,uRam2011e9f8);
    FUN_0c99fdf8(uVar5,uVar2,0x2cb417c4,uVar3);
  }
  func_0x0c4c9188(uRam2011ea00,2,0,0xfe);
  uVar5 = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c7fa0(uVar5,0x2cbe2738);
  func_0x0c4c9188(uVar5,1,0);
  uVar5 = func_0x0c4c8f30(*unaff_r5);
  FUN_0c3ff898(uVar5,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar5,0x172);
  uVar2 = FUN_0c125c38(0x2cbe276c);
  func_0x0c4c8d60(uVar5,0x2cb417c4,uVar2);
  func_0x0c4c8830(uVar5,2,0);
  func_0x0c4c8bf8(uVar5,3);
  func_0x0c4c9188(uVar5,2,0,0x168);
  if (iRam2011e9fc == 0) {
    iRam2011e9fc = func_0x0c4c7ed0(&UNK_0c652045,1000,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011e9fc);
  }
  uRam2011e9f0 = 1;
  uVar5 = FUN_0c9904d4(*unaff_r5);
  func_0x0c4c9188(uVar5,2,0,0x79);
  func_0x0c4c8980((int)unaff_r7 + 0x26,0,0x4a);
  *(undefined2 *)(unaff_r7 + 9) = 0x28;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x28;
  unaff_r7[8] = 0x4d0001;
  unaff_r7[6] = 0x2cbe2780;
  unaff_r7[0x11] = 0x2cbe2780;
  unaff_r7[7] = 0x2cbc8160;
  unaff_r7[0x12] = 0x2cbc8160;
  unaff_r7[0x13] = 0x9c004e;
  unaff_r7[0x15] = 0xffffffff;
  FUN_0c99050c(uVar5,unaff_r7 + 6,2);
  FUN_0c9907e4(uVar5);
  func_0x0c4c8930(unaff_r7 + 0x1c);
  func_0x0c4c7ce0(unaff_r7 + 0x1c);
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  *(undefined1 *)(unaff_r7 + 3) = 0xff;
  FUN_0c9e0aac(unaff_r7 + 3);
  uVar5 = uRam2011ea00;
  iVar4 = func_0x0c4c9578(uRam2011ea00);
  if (iVar4 != 0) {
    iVar4 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar5,iVar4 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c2e4);
  return;
}


