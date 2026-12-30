// FUN_0c508590 @ 0xc508590  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c508590(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 unaff_r6;
  undefined4 *puVar6;
  undefined4 uStack_30;
  
  *(undefined1 *)(param_4 + 7) = unaff_r6;
  puVar6 = param_1 + 4;
  if (param_2 == 0) {
    uRam201175f4 = FUN_0c99fd64(puVar6,0,*param_1);
    uRam201175f8 = func_0x0c4c8f30(puVar6);
    uRam201175e8 = func_0x0c4c8d58(puVar6,0);
    iRam201175fc = FUN_0c9a39bc(puVar6);
    FUN_0c514ea8(uRam201175f4);
    uVar2 = uRam201175f4;
    uVar5 = Keyboard(0x2010cdcc);
    FUN_0c99fdf8(uVar2,uVar5,0x2cbbd668,bRam201174f8);
    uVar2 = uRam201175f4;
    uVar5 = Keyboard(0x2010cdcc);
    FUN_0c99fdf8(uVar2,uVar5,0x2cb47edc);
    uRam201175f0 = func_0x0c4c8f30(puVar6);
    uRam201175ec = FUN_0c988474(puVar6);
    FUN_0c9a40c8(iRam201175fc,0);
    FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
    FUN_0c5082bc(0);
  }
  iVar3 = FUN_0c504998();
  iVar4 = FUN_0c131664(0);
  iVar3 = iVar3 - (iVar4 - iRam20117500);
  if (iVar3 - 1U < 0x54600) {
    if (iRam201175dc == 0) {
      iRam201175dc = func_0x0c4c7ed0(&UNK_0c5c82bd,1000);
    }
  }
  else {
    if (iRam201175fc != 0) {
      FUN_0c9a40c8(iRam201175fc,0);
      FUN_0c9a39d8(iRam201175fc,0x2cba5d94);
    }
    bVar1 = bRam201174f8;
    if ((iVar3 < 1) && (bRam201174f8 != 100)) {
      bRam201174f8 = 100;
      FUN_0c130d20(6,0x2cbc0c78,0x2cb7aa24,0x2cd2c4bc);
      FUN_0c130d20(6,0x2cbc0c4c,0x2cb7aa24,0x2cd2c4bc,bVar1,bRam201174f8);
    }
    if (iRam201175dc != 0) {
      func_0x0c4c8c08();
      iRam201175dc = 0;
    }
  }
  FUN_0c99fd80(uRam201175f4,0,0x2cbbd668,bRam201174f8);
  FUN_0c99fd80(uRam201175f4,1,0x2cb47edc);
  if (bRam201174f8 < 0x29) {
    func_0x0c4c7fa0(uRam201175e8,0x2cbc0cd0);
    uVar2 = uRam201175f8;
    uVar5 = FUN_0c125c38(0x2cbc0d04);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c8a70(uRam201175f8,0xff8b4a,0);
    FUN_0c99fdcc(uRam201175f4,0,0xff8b4a);
    FUN_0c99fdcc(uRam201175f4,1,0xff8b4a);
  }
  else if (bRam201174f8 < 0x3d) {
    func_0x0c4c7fa0(uRam201175e8,0x2cbc0d18);
    uVar2 = uRam201175f8;
    uVar5 = FUN_0c125c38(0x2cbc0d4c);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c8a70(uRam201175f8,0xffe61b,0);
    FUN_0c99fdcc(uRam201175f4,0,0xffe61b);
    FUN_0c99fdcc(uRam201175f4,1,0xffe61b);
  }
  else if (bRam201174f8 < 0x56) {
    func_0x0c4c7fa0(uRam201175e8,0x2cbc0d60);
    uVar2 = uRam201175f8;
    uVar5 = FUN_0c125c38(0x2cbc0d94);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c8a70(uRam201175f8,0x2fff7b,0);
    FUN_0c99fdcc(uRam201175f4,0,0x2fff7b);
    FUN_0c99fdcc(uRam201175f4,1,0x2fff7b);
  }
  else if (bRam201174f8 < 0x65) {
    func_0x0c4c7fa0(uRam201175e8,0x2cbc0dac);
    uVar2 = uRam201175f8;
    uVar5 = FUN_0c125c38(0x2cbc0de0);
    func_0x0c4c9490(uVar2,uVar5);
    func_0x0c4c8a70(uRam201175f8,0x4cbfff,0);
    FUN_0c99fdcc(uRam201175f4,0,0x4cbfff);
    FUN_0c99fdcc(uRam201175f4,1,0x4cbfff);
  }
  func_0x0c4c8420(uRam201175f8,0x140);
  func_0x0c4c8628(uRam201175e8,0x130,0x3e);
  func_0x0c4c8bf8(uRam201175f8,3);
  EsdDetectMode(uRam201175f8,0);
  func_0x0c4c8830(uRam201175f8,2,0);
  func_0x0c4c9188(uRam201175f4,2,0,0x3c);
  func_0x0c4c8ef0(uRam201175f8,uRam201175f4,0xe,0,4);
  func_0x0c4c8ef0(uRam201175e8,uRam201175f8,0xe,0,0x18);
  func_0x0c4c8420(uRam201175f0,0x130);
  func_0x0c4c8830(uRam201175f0,2,0);
  FwRetryCnt(uRam201175f0,0);
  uVar2 = uRam201175f0;
  uVar5 = FUN_0c125c38(0x2cbc0df4);
  func_0x0c4c9490(uVar2,uVar5);
  func_0x0c4c8da0(uRam201175f0,0xff,0);
  uStack_30 = CONCAT13(uStack_30._3_1_,0x990000);
  uStack_30 = CONCAT22(uStack_30._2_2_,0x9999);
  func_0x0c4c8a70(uRam201175f0,uStack_30,0);
  uVar2 = uRam201175f0;
  uVar5 = Keyboard(0x2010ce5c);
  func_0x0c4c8e78(uVar2,uVar5,0);
  func_0x0c4c8a70(iRam201175fc,0xffffff,0);
  FUN_0c3ff898(iRam201175fc,0x2010cde4,0xff,0);
  func_0x0c4c8090(uRam201175f0);
  iVar3 = func_0x0c4c79b0(uRam201175f0);
  iVar3 = iVar3 + 0x32;
  if (0x9c < iVar3) {
    iVar3 = 0x9d;
  }
  func_0x0c4c8ef0(uRam201175f0,uRam201175e8,0xe,0,0x9d - iVar3 >> 1);
  func_0x0c4c8ef0(iRam201175fc,uRam201175f0,0xe,0,8);
  func_0x0c4c83f8(uRam201175ec,0);
  func_0x0c4c8628(uRam201175ec,0x30);
  func_0x0c4c9188(uRam201175ec,5,0,0xfffffffc);
  FUN_0c9884ec(uRam201175ec,0x2cbc028c);
  func_0x0c4c9570(uRam201175ec,&UNK_0c5c81a1);
  func_0x0c4c83f0(uRam201175ec,&UNK_0c5c81a1,7,0);
  return;
}


