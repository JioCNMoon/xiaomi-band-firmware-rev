// FUN_0c591ccc @ 0xc591ccc  (thumb)

void FUN_0c591ccc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  uint uStack_dc;
  uint uStack_d8;
  
  SeApi_Set_DefaulCard_lower_layer(0x2cbe26dc);
  uStack_dc = (uint)bRam2011e9f2;
  uRam2011e9f0 = 0;
  if (uStack_dc == 0) {
    func_0x0c4c8a30(uRam2011ea04);
    uRam2011ea00 = uStack_dc;
    func_0x0c4c93c0(uRam2011ea04,0x1e,0);
    uVar1 = func_0x0c4c8d58(uRam2011ea04,0);
    func_0x0c4c7fa0(uVar1,0x2cb974dc);
    func_0x0c4c9188(uVar1,2,0,0x23);
    uVar1 = func_0x0c4c8f30(uRam2011ea04);
    FUN_0c3ff898(uVar1,0x2010cf28,0xff,0);
    func_0x0c4c8bf8(uVar1,0);
    func_0x0c4c8420(uVar1,0x172);
    func_0x0c4c8830(uVar1,2,0);
    func_0x0c4c9188(uVar1,1,0x30,0xb8);
    uVar2 = FUN_0c125c38(0x2cbe2840);
    func_0x0c4c9490(uVar1,uVar2);
    uVar2 = func_0x0c4c8f30(uRam2011ea04);
    FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
    func_0x0c4c8bf8(uVar2,0);
    uStack_e4 = CONCAT13(uStack_e4._3_1_,0x990000);
    uStack_e4 = CONCAT22(uStack_e4._2_2_,0x9999);
    func_0x0c4c8a70(uVar2,uStack_e4,0);
    func_0x0c4c8420(uVar2,0x172);
    func_0x0c4c8830(uVar2,2,0);
    func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0);
    uVar1 = FUN_0c125c38(0x2cbe2854);
    func_0x0c4c9490(uVar2,uVar1);
    uStack_e0 = 4;
    uStack_d8 = uStack_dc;
    FUN_0c9e0aac(&uStack_e0);
  }
  else {
    if (bRam2011e9ed < 3) {
      func_0x0c4c8a30(uRam2011ea04);
      uRam2011ea00 = 0;
      func_0x0c4c93c0(uRam2011ea04,0x1e,0);
      uVar1 = func_0x0c4c8f30(uRam2011ea04);
      FUN_0c3ff898(uVar1,0x2010cf34,0xff,0);
      func_0x0c4c8bf8(uVar1,0);
      func_0x0c4c8420(uVar1,0x198);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c9188(uVar1,1,0x24,0xa8);
      if (bRam2011e9ed == 1) {
        uVar2 = 0x2cbe27b0;
      }
      else {
        uVar2 = 0x2cbe27c8;
      }
      uVar2 = FUN_0c125c38(uVar2);
      func_0x0c4c9490(uVar1,uVar2);
      uVar2 = func_0x0c4c8f30(uRam2011ea04);
      FUN_0c3ff898(uVar2,0x2010cf10,0xff,0);
      func_0x0c4c8bf8(uVar2,0);
      func_0x0c4c8420(uVar2,0x198);
      func_0x0c4c8830(uVar2,2,0);
      if (bRam2011e9ed == 1) {
        uVar3 = 0x2cbe27e0;
      }
      else {
        uVar3 = 0x2cbe27f8;
      }
      uVar3 = FUN_0c125c38(uVar3);
      func_0x0c4c9490(uVar2,uVar3);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,8);
    }
    else {
      func_0x0c4c8a30(uRam2011ea04);
      uRam2011ea00 = 0;
      func_0x0c4c93c0(uRam2011ea04,0x1e,0);
      uVar1 = func_0x0c4c8d58(uRam2011ea04,0);
      func_0x0c4c7fa0(uVar1,0x2cba1d0c);
      func_0x0c4c9188(uVar1,2,0,0x23);
      uVar2 = func_0x0c4c8f30(uRam2011ea04);
      FUN_0c3ff898(uVar2,0x2010cf28,0xff,0);
      func_0x0c4c8bf8(uVar2,0);
      func_0x0c4c8420(uVar2,0x198);
      func_0x0c4c8a70(uVar2,0x999999,0);
      func_0x0c4c8830(uVar2,2,0);
      func_0x0c4c8ef0(uVar2,uVar1,0xe,0,0x18);
      uVar1 = FUN_0c125c38(0x2cbe2810);
      func_0x0c4c9490(uVar2,uVar1);
      uVar1 = FUN_0c9a7fe0(uRam2011ea04);
      uVar3 = FUN_0c125c38(0x2cbe1760);
      FUN_0c9a80bc(uVar1,uVar3);
      func_0x0c4c8a70(uVar1,0xffffff,0);
      func_0x0c4c8ef0(uVar1,uVar2,0xe,0,0x25);
      func_0x0c4c83f0(uVar1,&UNK_0c6518e1,7,0);
      FUN_0c31ae44(0x2cbe282c,1);
    }
    uStack_dc = 0;
    uStack_d8 = 0;
    uStack_e0 = 3;
    FUN_0c9e0aac(&uStack_e0);
  }
  func_0x0c4c8980(&uStack_e0,0,0xc0);
  uStack_e0 = CONCAT31(uStack_e0._1_3_,0xb);
  uStack_d8 = CONCAT22(uStack_d8._2_2_,0x701);
  PcCmd(&uStack_e0);
  FUN_0c9aea98(uRam2011e9e4);
  if (bRam2011e9f2 == 0) {
    FUN_0c59507c(4);
    return;
  }
  FUN_0c59507c(3);
  return;
}


