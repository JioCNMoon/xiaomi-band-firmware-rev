// FUN_0c5088e8 @ 0xc5088e8  (thumb)

void FUN_0c5088e8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_r6;
  int *unaff_r7;
  
  *unaff_r6 = in_r3;
  uRam201175f8 = func_0x0c4c8f30();
  uRam201175e8 = func_0x0c4c8d58();
  unaff_r7[1] = 0x201175e8;
  iRam201175fc = FUN_0c9a39bc();
  FUN_0c514ea8(*unaff_r6);
  uVar3 = *unaff_r6;
  uVar2 = Keyboard(0x2010cdcc);
  FUN_0c99fdf8(uVar3,uVar2,0x2cbbd668,bRam201174f8);
  uVar3 = *unaff_r6;
  uVar2 = Keyboard(0x2010cdcc);
  FUN_0c99fdf8(uVar3,uVar2,0x2cb47edc);
  uRam201175f0 = func_0x0c4c8f30();
  uRam201175ec = FUN_0c988474();
  FUN_0c9a40c8(iRam201175fc);
  FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
  FUN_0c5082bc();
  iVar1 = FUN_0c504998();
  *unaff_r7 = iVar1;
  iVar1 = FUN_0c131664(0);
  iVar1 = *unaff_r7 - (iVar1 - iRam20117500);
  if (iVar1 - 1U < 0x54600) {
    if (iRam201175dc == 0) {
      iRam201175dc = func_0x0c4c7ed0(&UNK_0c5c82bd,1000);
    }
  }
  else {
    if (iRam201175fc != 0) {
      FUN_0c9a40c8(iRam201175fc,0);
      FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
    }
    if ((iVar1 < 1) && (bRam201174f8 != 100)) {
      bRam201174f8 = 100;
      FUN_0c130d20(6,0x2cbc0c78,0x2cb7aa24,0x2cd2c4bc);
      FUN_0c130d20(6,0x2cbc0c4c,0x2cb7aa24,0x2cd2c4bc);
    }
    if (iRam201175dc != 0) {
      func_0x0c4c8c08();
      iRam201175dc = 0;
    }
  }
  FUN_0c99fd80(*unaff_r6,0,0x2cbbd668,bRam201174f8);
  FUN_0c99fd80(*unaff_r6,1,0x2cb47edc);
  if (bRam201174f8 < 0x29) {
    func_0x0c4c7fa0(*(undefined4 *)unaff_r7[1],0x2cbc0cd0);
    uVar2 = uRam201175f8;
    uVar3 = FUN_0c125c38(0x2cbc0d04);
    func_0x0c4c9490(uVar2,uVar3);
    *(undefined2 *)(unaff_r7 + 2) = 0x8b4a;
    *(undefined1 *)((int)unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(uRam201175f8,unaff_r7[2],0);
    *(undefined2 *)(unaff_r7 + 3) = 0x8b4a;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
    FUN_0c99fdcc(*unaff_r6,0,unaff_r7[3]);
    *(undefined2 *)(unaff_r7 + 4) = 0x8b4a;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xff;
    FUN_0c99fdcc(*unaff_r6,1,unaff_r7[4]);
  }
  else if (bRam201174f8 < 0x3d) {
    func_0x0c4c7fa0(*(undefined4 *)unaff_r7[1],0x2cbc0d18);
    uVar2 = uRam201175f8;
    uVar3 = FUN_0c125c38(0x2cbc0d4c);
    func_0x0c4c9490(uVar2,uVar3);
    *(undefined2 *)(unaff_r7 + 5) = 0xe61b;
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    func_0x0c4c8a70(uRam201175f8,unaff_r7[5],0);
    *(undefined2 *)(unaff_r7 + 6) = 0xe61b;
    *(undefined1 *)((int)unaff_r7 + 0x1a) = 0xff;
    FUN_0c99fdcc(*unaff_r6,0,unaff_r7[6]);
    *(undefined2 *)(unaff_r7 + 7) = 0xe61b;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0xff;
    FUN_0c99fdcc(*unaff_r6,1,unaff_r7[7]);
  }
  else if (bRam201174f8 < 0x56) {
    func_0x0c4c7fa0(*(undefined4 *)unaff_r7[1],0x2cbc0d60);
    uVar2 = uRam201175f8;
    uVar3 = FUN_0c125c38(0x2cbc0d94);
    func_0x0c4c9490(uVar2,uVar3);
    *(undefined2 *)(unaff_r7 + 8) = 0xff7b;
    *(undefined1 *)((int)unaff_r7 + 0x22) = 0x2f;
    func_0x0c4c8a70(uRam201175f8,unaff_r7[8],0);
    *(undefined2 *)(unaff_r7 + 9) = 0xff7b;
    *(undefined1 *)((int)unaff_r7 + 0x26) = 0x2f;
    FUN_0c99fdcc(*unaff_r6,0,unaff_r7[9]);
    *(undefined2 *)(unaff_r7 + 10) = 0xff7b;
    *(undefined1 *)((int)unaff_r7 + 0x2a) = 0x2f;
    FUN_0c99fdcc(*unaff_r6,1,unaff_r7[10]);
  }
  else if (bRam201174f8 < 0x65) {
    func_0x0c4c7fa0(*(undefined4 *)unaff_r7[1],0x2cbc0dac);
    uVar2 = uRam201175f8;
    uVar3 = FUN_0c125c38(0x2cbc0de0);
    func_0x0c4c9490(uVar2,uVar3);
    *(undefined2 *)(unaff_r7 + 0xb) = 0xbfff;
    *(undefined1 *)((int)unaff_r7 + 0x2e) = 0x4c;
    func_0x0c4c8a70(uRam201175f8,unaff_r7[0xb],0);
    *(undefined2 *)(unaff_r7 + 0xc) = 0xbfff;
    *(undefined1 *)((int)unaff_r7 + 0x32) = 0x4c;
    FUN_0c99fdcc(*unaff_r6,0,unaff_r7[0xc]);
    *(undefined2 *)(unaff_r7 + 0xd) = 0xbfff;
    *(undefined1 *)((int)unaff_r7 + 0x36) = 0x4c;
    FUN_0c99fdcc(*unaff_r6,1,unaff_r7[0xd]);
  }
  func_0x0c4c8420(uRam201175f8,0x140);
  func_0x0c4c8628(*(undefined4 *)unaff_r7[1],0x130,0x3e);
  func_0x0c4c8bf8(uRam201175f8,3);
  EsdDetectMode(uRam201175f8,0);
  func_0x0c4c8830(uRam201175f8,2,0);
  func_0x0c4c9188(*unaff_r6,2,0,0x3c);
  func_0x0c4c8ef0(uRam201175f8,*unaff_r6,0xe,0);
  puVar4 = (undefined4 *)unaff_r7[1];
  func_0x0c4c8ef0(*puVar4,uRam201175f8,0xe,0);
  func_0x0c4c8420(uRam201175f0,0x130);
  func_0x0c4c8830(uRam201175f0,2,0);
  FwRetryCnt(uRam201175f0,0);
  uVar2 = uRam201175f0;
  uVar3 = FUN_0c125c38(0x2cbc0df4);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8da0(uRam201175f0,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 0x3a) = 0x99;
  *(undefined2 *)(unaff_r7 + 0xe) = 0x9999;
  func_0x0c4c8a70(uRam201175f0,unaff_r7[0xe],0);
  uVar2 = uRam201175f0;
  uVar3 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar2,uVar3,0);
  *(undefined2 *)(unaff_r7 + 0xf) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 0x3e) = 0xff;
  func_0x0c4c8a70(iRam201175fc,unaff_r7[0xf],0);
  FUN_0c3ff898(iRam201175fc,0x2010cde4,0xff,0);
  func_0x0c4c8090(uRam201175f0);
  func_0x0c4c79b0(uRam201175f0);
  func_0x0c4c8ef0(uRam201175f0,*puVar4,0xe,0);
  func_0x0c4c8ef0(iRam201175fc,uRam201175f0,0xe,0);
  func_0x0c4c83f8(uRam201175ec,0);
  func_0x0c4c8628(uRam201175ec,0x30);
  func_0x0c4c9188(uRam201175ec,5,0,0xfffffffc);
  FUN_0c9884ec(uRam201175ec,0x2cbc028c);
  func_0x0c4c9570(uRam201175ec,&UNK_0c5c81a1);
  func_0x0c4c83f0(uRam201175ec,&UNK_0c5c81a1,7,0);
  return;
}


