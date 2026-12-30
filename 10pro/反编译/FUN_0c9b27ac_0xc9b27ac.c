// FUN_0c9b27ac @ 0xc9b27ac  (thumb)

void FUN_0c9b27ac(uint param_1)

{
  byte bVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 auStack_40 [36];
  
  if (iRam2013f6f4 == 0) {
    if (bRam2013f439 == param_1) {
      return;
    }
LAB_0c9b27d0:
    bRam2013f439 = (byte)param_1;
    FUN_0c12a8bc(auStack_40,0x20,0x2cb991f0,param_1);
    FUN_0c224a98(uRam2013f368,0x2ccadccc,auStack_40,&UNK_0ca6fcf1,0);
    FUN_0c9b14b4();
    return;
  }
  iRam2013f6f4 = 0;
  FUN_0c12a8bc(auStack_40,0x20,0x2cb991f0,0);
  FUN_0c224a98(uRam2013f368,0x2ccada80,auStack_40,&UNK_0ca6fcf1,0);
  bVar1 = bRam2013f439;
  uVar6 = (uint)bRam2013f439;
  if (param_1 != uVar6) goto LAB_0c9b27d0;
  if ((char)sRam2013f6f8 != cRam2013f438) {
    sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,cRam2013f438);
    FUN_0c981584(0x16,2,0);
  }
  uVar3 = (uint)sRam2013f6f8._1_1_;
  if (uVar3 == uVar6) {
    if (iRam2013f8bc < 0) {
      return;
    }
  }
  else {
    sRam2013f6f8 = CONCAT11(bVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
    if (iRam2013f8bc < 0) goto LAB_0c9b28b2;
    uVar3 = (uint)sRam2013f6f8._1_1_;
  }
  uVar4 = 0x2cb96a90;
  if ((char)sRam2013f6f8 == '\0') {
    uVar5 = 0x2cb96a90;
  }
  else {
    uVar5 = 0x2cbab0a0;
  }
  if (uVar3 != 0) {
    uVar4 = 0x2cbab0a0;
  }
  sVar2 = sRam2013f6f8;
  if (sRam2013f6f8 != 0) {
    sVar2 = 1;
  }
  auStack_40[0] = (undefined1)sVar2;
  FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar5,uVar4);
  FUN_0c1101a4(iRam2013f8bc,0x906,auStack_40);
LAB_0c9b28b2:
  if (sRam2013f6f8._1_1_ != uVar6) {
    sRam2013f6f8 = CONCAT11(bVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
  }
  return;
}


