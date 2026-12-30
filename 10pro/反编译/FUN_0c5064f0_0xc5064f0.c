// FUN_0c5064f0 @ 0xc5064f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c5064f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puStack_174;
  undefined4 auStack_148 [8];
  undefined4 auStack_128 [65];
  
  func_0x0c4c91b0(param_1,0x10);
  if (param_2 == 0) {
    uVar3 = func_0x0c4c81e0(param_1,0);
    uRam201175b4 = uVar3;
    func_0x0c4c89c0(uVar3,0,0);
    func_0x0c4c7c60(uVar3,0,0);
    func_0x0c4c80a0(uVar3,0,0);
    func_0x0c4c93c0(uVar3,0,0);
    func_0x0c4c8900(uRam201175b4,0,0);
    func_0x0c4c8628(uRam201175b4,0x144,0x1e0);
    func_0x0c4c9188(uRam201175b4,2,0,0x38);
    func_0x0c4c83f8(uRam201175b4,0,0);
    func_0x0c4c8960(uRam201175b4,0x10);
    func_0x0c4c84c8(uRam201175b4,0xc);
    uRam201175b8 = func_0x0c4c8d58(uRam201175b4,0);
    func_0x0c4c8628(uRam201175b8,0x50);
    func_0x0c4c7fa0(uRam201175b8,0x2cbc0620);
    iRam201175b0 = func_0x0c4c8f30(uRam201175b4);
    iRam201175ac = FUN_0c988474(param_1);
    uRam201175a8 = func_0x0c4c8d58(param_1,0);
    func_0x0c4c8980(auStack_128,0,0x20);
    uVar3 = lcdc_ldefaultcolor();
    uVar4 = FUN_0c67ddfc(uVar3);
    FUN_0c12a8bc(auStack_128,0x20,0x2cb3b35c,1,uVar4);
    uVar3 = FUN_0c99fd64(param_1);
    puStack_174 = _FUN_0c506af0;
    *_FUN_0c506af0 = uVar3;
    uVar2 = Keyboard(0x2010cdcc);
    FUN_0c99fdf8(uVar3,uVar2,auStack_128);
    uRam201175a0 = func_0x0c4c8f30(param_1);
    func_0x0c4c8420(uRam201175a0,0x130);
    func_0x0c4c8bf8(uRam201175a0,3);
    uVar3 = uRam201175a0;
    uVar2 = Keyboard(0x2010cf28);
    func_0x0c4c8e78(uVar3,uVar2,0);
    uVar3 = uRam201175a0;
    uVar2 = FUN_0c125c38(0x2cbc064c);
    func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
    uRam2011759c = func_0x0c4c8f30(param_1);
    FUN_0c3ff898(uRam2011759c,0x2010cef8,0xff,0);
    func_0x0c4c8e30(uRam2011759c,0xcc,0);
    uRam20117598 = FUN_0c988474(param_1);
  }
  else {
    puStack_174 = (undefined4 *)0x201175a4;
  }
  if ((bRam201174d8 - 1 < 5) && (-1 < (int)((uint)(fRam201174d4 < 0.0) << 0x1f))) {
    func_0x0c4c8960(uRam201175b8,1);
    func_0x0c4c8960(iRam201175b0,1);
    func_0x0c4c8960(uRam201175b4,1);
    func_0x0c4c8960(iRam201175ac,1);
    func_0x0c4c91b0(uRam201175a8,1);
    func_0x0c4c91b0(*puStack_174,1);
    func_0x0c4c91b0(uRam201175a0,1);
    func_0x0c4c91b0(uRam2011759c,1);
    func_0x0c4c91b0(uRam20117598,1);
    func_0x0c4c8628(uRam201175a8,0x130,0x3e);
    func_0x0c4c9188(uRam201175a8,2,0,0xd1);
    func_0x0c4c8980(auStack_148,0,0x20);
    uVar3 = lcdc_ldefaultcolor();
    uVar4 = FUN_0c67ddfc(uVar3);
    FUN_0c12a8bc(auStack_148,0x20,0x2cb3b35c,1,uVar4);
    FUN_0c99fd80(*puStack_174,0,auStack_148);
    switch(bRam201174d8) {
    case 1:
      func_0x0c4c7fa0(uRam201175a8,0x2cbc06a4);
      uVar3 = uRam201175a0;
      uVar2 = FUN_0c125c38(0x2cbc064c);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
      FUN_0c99fdcc(*puStack_174,0,0x4cbfff);
      func_0x0c4c8a70(uRam201175a0,0x4cbfff,0);
      break;
    case 2:
      func_0x0c4c7fa0(uRam201175a8,0x2cbc06d8);
      uVar3 = uRam201175a0;
      uVar2 = FUN_0c125c38(0x2cbc070c);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
      FUN_0c99fdcc(*puStack_174,0,0x2fff7b);
      func_0x0c4c8a70(uRam201175a0,0x2fff7b,0);
      break;
    case 3:
      func_0x0c4c7fa0(uRam201175a8,0x2cbc0730);
      uVar3 = uRam201175a0;
      uVar2 = FUN_0c125c38(0x2cbc0768);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
      FUN_0c99fdcc(*puStack_174,0,0xffe61b);
      func_0x0c4c8a70(uRam201175a0,0xffe61b,0);
      break;
    case 4:
      func_0x0c4c7fa0(uRam201175a8,0x2cbc078c);
      uVar3 = uRam201175a0;
      uVar2 = FUN_0c125c38(0x2cbc07c0);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
      FUN_0c99fdcc(*puStack_174,0,0xff8b4a);
      func_0x0c4c8a70(uRam201175a0,0xff8b4a,0);
      break;
    case 5:
      func_0x0c4c7fa0(uRam201175a8,0x2cbc07e4);
      uVar3 = uRam201175a0;
      uVar2 = FUN_0c125c38(0x2cbc0818);
      func_0x0c4c8d60(uVar3,0x2cb417c4,uVar2);
      FUN_0c99fdcc(*puStack_174,0,0xff5454);
      func_0x0c4c8a70(uRam201175a0,0xff5454,0);
    }
    func_0x0c4c8830(*puStack_174,2,0);
    func_0x0c4c8830(uRam201175a0,2,0);
    func_0x0c4c9188(*puStack_174,2,0,0x50);
    func_0x0c4c9188(uRam201175a0,2,0,0x89);
    func_0x0c4c8980(auStack_128,0,0x100);
    if (cRam2011755c == '\0') {
      uVar3 = 0x2cbc085c;
    }
    else {
      uVar3 = 0x2cbc0838;
    }
    uVar3 = FUN_0c125c38(uVar3);
    FUN_0c67ddfc(uRam201174dc);
    FUN_0c12a8bc(auStack_128,0x100,uVar3);
    func_0x0c4c9490(uRam2011759c,auStack_128);
    func_0x0c4c8420(uRam2011759c,0x130);
    func_0x0c4c8bf8(uRam2011759c,0);
    func_0x0c4c8830(uRam2011759c,2,0);
    func_0x0c4c8090(uRam2011759c);
    iVar1 = func_0x0c4c79b0(uRam2011759c);
    if (0x6e < iVar1) {
      iVar1 = 0x6f;
    }
    func_0x0c4c9188(uRam2011759c,2,0,(0x6f - iVar1 >> 1) + 0x11f);
    func_0x0c4c83f8(uRam20117598,0);
    func_0x0c4c8628(uRam20117598,0x30);
    func_0x0c4c9188(uRam20117598,5,0,0xfffffff8);
    FUN_0c9884ec(uRam20117598,0x2cbc028c);
    func_0x0c4c83f0(uRam20117598,&UNK_0c5c636d,7,0);
    return;
  }
  if (iRam201175b0 != 0) {
    func_0x0c4c93c0(iRam201175b0,0);
    iVar1 = iRam201175b0;
    uVar3 = Keyboard(0x2010ce74);
    func_0x0c4c8e78(iVar1,uVar3,0);
    iVar1 = iRam201175b0;
    uVar3 = FUN_0c125c38(0x2cbc066c);
    func_0x0c4c9490(iVar1,uVar3);
    func_0x0c4c8420(iRam201175b0,0x144);
    func_0x0c4c8bf8(iRam201175b0,0);
    func_0x0c4c8830(iRam201175b0,2,0);
    auStack_148[0] = CONCAT13(auStack_148[0]._3_1_,0xaa0000);
    auStack_148[0] = CONCAT22(auStack_148[0]._2_2_,0xaaaa);
    func_0x0c4c8a70(iRam201175b0,auStack_148[0],0);
    func_0x0c4c8090(iRam201175b0);
    iVar1 = func_0x0c4c79b0(iRam201175b0);
    iVar1 = iVar1 + 0x60;
    if (0x14b < iVar1) {
      iVar1 = 0x14c;
    }
    func_0x0c4c9188(uRam201175b8,2,0,0x14c - iVar1 >> 1);
    func_0x0c4c8ef0(iRam201175b0,uRam201175b8,0xe,0,8);
    func_0x0c4c93c0(iRam201175b0,0x92,0);
  }
  if (iRam201175ac != 0) {
    func_0x0c4c8628(iRam201175ac,0x144,0x58);
    func_0x0c4c9188(iRam201175ac,5,0,0xfffffffc);
    iVar1 = iRam201175ac;
    uVar3 = FUN_0c125c38(0x2cbc068c);
    FUN_0c988688(iVar1,uVar3);
    auStack_128[0] = CONCAT13(auStack_128[0]._3_1_,0x222222);
    func_0x0c4c8cb8(iRam201175ac,auStack_128[0],0);
    func_0x0c4c83f0(iRam201175ac,&UNK_0c5c63a1,7,0);
  }
  func_0x0c4c91b0(uRam201175b4,1);
  func_0x0c4c91b0(uRam201175b8,1);
  func_0x0c4c91b0(iRam201175b0,1);
  func_0x0c4c91b0(iRam201175ac,1);
  func_0x0c4c8960(uRam201175a8,1);
  func_0x0c4c8960(*puStack_174,1);
  func_0x0c4c8960(uRam201175a0,1);
  func_0x0c4c8960(uRam2011759c,1);
  func_0x0c4c8960(uRam20117598,1);
  return;
}


