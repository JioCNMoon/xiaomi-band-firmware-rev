// FUN_0c597cb8 @ 0xc597cb8  (thumb)

void FUN_0c597cb8(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 uVar4;
  undefined4 uVar5;
  
  func_0x0c4c9188();
  uRam2011eb8c = 0x2d;
  uVar2 = FUN_0c99fd64(*unaff_r5);
  *unaff_r9 = uVar2;
  uVar3 = Keyboard(0x2010d0b4);
  FUN_0c99fdf8(uVar2,uVar3,0x2cbbd668,uRam2011eb8c);
  uVar4 = *unaff_r9;
  uVar2 = Keyboard(0x2010cf28);
  uVar3 = FUN_0c125c54(uRam2cd1a740,uRam2cd1a744,uRam2011eb8c);
  FUN_0c99fdf8(uVar4,uVar2,0x2cb417c4,uVar3);
  func_0x0c4c9188(*unaff_r9,2);
  uVar2 = func_0x0c4c8f30(*unaff_r5);
  *unaff_r6 = uVar2;
  FUN_0c3ff898(uVar2,0x2010cef8,0xff);
  func_0x0c4c8420(*unaff_r6,0x172);
  uVar3 = *unaff_r6;
  uVar2 = FUN_0c125c38(0x2cbe3b0c);
  func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
  func_0x0c4c8830(*unaff_r6,2);
  func_0x0c4c8bf8(*unaff_r6,3);
  func_0x0c4c9188(*unaff_r6,2);
  uVar2 = func_0x0c4c8d58(*unaff_r5);
  func_0x0c4c7fa0(uVar2,0x2cbe3938);
  func_0x0c4c9188(uVar2,1,0xf0,0x179);
  uVar3 = FUN_0c99fd64(*unaff_r5);
  cVar1 = cRam2011eb6b;
  *unaff_r8 = uVar3;
  if (cVar1 == '\0') {
    uVar4 = Keyboard(0x2010cf88);
    FUN_0c99fdf8(uVar3,uVar4,0x2cb417c4,0x2cb2de68);
  }
  else {
    uVar4 = Keyboard(0x2010cf88);
    FUN_0c99fdf8(uVar3,uVar4,0x2cbbd668,cRam2011eb6b);
  }
  uVar5 = *unaff_r8;
  uVar3 = Keyboard(0x2010cee0);
  uVar4 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cRam2011eb6b);
  FUN_0c99fdf8(uVar5,uVar3,0x2cb417c4,uVar4);
  *(undefined1 *)(unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 4) = 0x9999;
  FUN_0c99fdcc(*unaff_r8,1,*(undefined4 *)(unaff_r7 + 4));
  func_0x0c4c8ef0(*unaff_r8,uVar2,0xe,0xfffffff1);
  uRam2011eb68 = 1;
  if (iRam2011eb94 == 0) {
    iRam2011eb94 = func_0x0c4c7ed0(&UNK_0c6584ad,0x44c,0);
  }
  else {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011eb94);
  }
  uVar2 = FUN_0c9904d4(*unaff_r5);
  func_0x0c4c9188(uVar2,2,0,0xb7);
  func_0x0c4c8980(unaff_r7 + 0x16,0,0x4a);
  *(undefined4 *)(unaff_r7 + 8) = 0x2cbe2780;
  *(undefined4 *)(unaff_r7 + 0xc) = 0x2cbc8160;
  *(undefined4 *)(unaff_r7 + 0x34) = 0x2cbe2780;
  *(undefined4 *)(unaff_r7 + 0x38) = 0x2cbc8160;
  *(undefined4 *)(unaff_r7 + 0x10) = 0x4d0001;
  *(undefined2 *)(unaff_r7 + 0x14) = 0x28;
  *(undefined2 *)(unaff_r7 + 0x40) = 0x28;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x9c004e;
  *(undefined4 *)(unaff_r7 + 0x44) = 0xffffffff;
  FUN_0c99050c(uVar2,unaff_r7 + 8,2);
  FUN_0c9907e4(uVar2);
  func_0x0c4c8930(unaff_r7 + 0x60);
  func_0x0c4c7ce0(unaff_r7 + 0x60);
  return;
}


