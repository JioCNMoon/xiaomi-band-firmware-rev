// FUN_0c9b264c @ 0xc9b264c  (thumb)

void FUN_0c9b264c(uint param_1)

{
  char cVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [36];
  
  if (iRam2013f6f4 == 0) {
    if (bRam2013f438 == param_1) {
      return;
    }
LAB_0c9b2670:
    bRam2013f438 = (char)param_1;
    FUN_0c12a8bc(auStack_40,0x20,0x2cb991f0,param_1);
    FUN_0c224a98(uRam2013f368,0x2ccadc10,auStack_40,&UNK_0ca6fcf1,0);
    FUN_0c9b14b4();
    return;
  }
  iRam2013f6f4 = 0;
  FUN_0c12a8bc(auStack_40,0x20,0x2cb991f0,0);
  FUN_0c224a98(uRam2013f368,0x2ccada80,auStack_40,&UNK_0ca6fcf1,0);
  cVar1 = cRam2013f439;
  if (param_1 != bRam2013f438) goto LAB_0c9b2670;
  if ((byte)sRam2013f6f8 != param_1) {
    sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,(char)param_1);
    FUN_0c981584(0x16,2,0);
  }
  if (cVar1 == sRam2013f6f8._1_1_) {
    if (iRam2013f8bc < 0) {
      return;
    }
  }
  else {
    sRam2013f6f8 = CONCAT11(cVar1,(byte)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
    if (iRam2013f8bc < 0) goto LAB_0c9b2752;
  }
  uVar3 = 0x2cb96a90;
  if ((byte)sRam2013f6f8 == '\0') {
    uVar4 = 0x2cb96a90;
  }
  else {
    uVar4 = 0x2cbab0a0;
  }
  if (sRam2013f6f8._1_1_ != '\0') {
    uVar3 = 0x2cbab0a0;
  }
  sVar2 = sRam2013f6f8;
  if (sRam2013f6f8 != 0) {
    sVar2 = 1;
  }
  auStack_40[0] = (undefined1)sVar2;
  FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar4,uVar3);
  FUN_0c1101a4(iRam2013f8bc,0x906,auStack_40);
LAB_0c9b2752:
  if (sRam2013f6f8._1_1_ != cVar1) {
    sRam2013f6f8 = CONCAT11(cVar1,(byte)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
  }
  return;
}


