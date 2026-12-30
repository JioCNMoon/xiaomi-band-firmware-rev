// FUN_0c591bbc @ 0xc591bbc  (thumb)

void FUN_0c591bbc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = *unaff_r6;
  uVar2 = Keyboard(0x2010d30c);
  FUN_0c99fdf8(uVar3,uVar2,0x2cb417c4,0x2cb31d9c);
  uVar4 = *unaff_r6;
  uVar2 = Keyboard(0x2010cf28);
  uVar3 = FUN_0c125c54(unaff_r7[1],*unaff_r7,*unaff_r4);
  FUN_0c99fdf8(uVar4,uVar2,0x2cb417c4,uVar3);
  uVar3 = *unaff_r6;
  uVar2 = Keyboard(0x2010d30c);
  FUN_0c99fdf8(uVar3,uVar2,0x2cbbd668,*unaff_r4);
  func_0x0c4c9188(*unaff_r6,2,0,0xfe);
  uVar2 = func_0x0c4c8d58(*unaff_r5,0);
  func_0x0c4c7fa0(uVar2,0x2cbe2738);
  func_0x0c4c9188(uVar2,1,0);
  uVar2 = func_0x0c4c8f30(*unaff_r5);
  FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
  func_0x0c4c8420(uVar2,0x172);
  uVar3 = FUN_0c125c38(0x2cbe276c);
  func_0x0c4c8d60(uVar2,0x2cb417c4,uVar3);
  func_0x0c4c8830(uVar2,2,0);
  func_0x0c4c8bf8(uVar2,3);
  func_0x0c4c9188(uVar2,2,0,0x168);
  if (iRam2011e9fc == 0) {
    iRam2011e9fc = func_0x0c4c7ed0(&UNK_0c652045,1000,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011e9fc);
  }
  uRam2011e9f0 = 1;
  uVar2 = FUN_0c9904d4(*unaff_r5);
  func_0x0c4c9188(uVar2,2,0,0x79);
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
  FUN_0c99050c(uVar2,unaff_r7 + 6,2);
  FUN_0c9907e4(uVar2);
  func_0x0c4c8930(unaff_r7 + 0x1c);
  func_0x0c4c7ce0(unaff_r7 + 0x1c);
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  *(undefined1 *)(unaff_r7 + 3) = 0xff;
  FUN_0c9e0aac(unaff_r7 + 3);
  uVar2 = *unaff_r6;
  iVar1 = func_0x0c4c9578(uVar2);
  if (iVar1 != 0) {
    iVar1 = func_0x0c4c81d8();
    func_0x0c4c9550(uVar2,iVar1 + -1);
    return;
  }
  func_0x0c4c88b8(2,0x2cb8d8a0,0x4b,0x2cd3c2e4);
  return;
}


