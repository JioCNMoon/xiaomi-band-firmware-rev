// FUN_0c9b15e8 @ 0xc9b15e8  (thumb)

void FUN_0c9b15e8(void)

{
  char cVar1;
  int iVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auStack_38 [36];
  
  iVar2 = FUN_0c9dcfc8();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2ccada9c,0x2ccad3b4,0x2cdbbab4,0x2cb96a90);
    if (cRam2013f6fa == '\0') {
      return;
    }
    uRam2013f528 = uRam2013f528 & 0xfffffffe;
    uRam2013f604 = uRam2013f604 & 0xfffffffe;
    cRam2013f6fa = 0;
    uRam2013f6f4 = uRam2013f6f4 & 0xfffffffe;
  }
  else {
    FUN_0c130d20(6,0x2ccada9c,0x2ccad3b4,0x2cdbbab4,0x2cbab0a0);
    if (cRam2013f6fa != '\0') {
      return;
    }
    uRam2013f528 = uRam2013f528 | 1;
    uRam2013f604 = uRam2013f604 | 1;
    uRam2013f6f4 = uRam2013f6f4 | 1;
    cRam2013f6fa = 1;
  }
  FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0);
  FUN_0c224a98(uRam2013f368,0x2ccada48,auStack_38,&UNK_0ca6fcf1,0);
  FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,uRam2013f604);
  FUN_0c224a98(uRam2013f368,0x2ccada60,auStack_38,&UNK_0ca6fcf1,0);
  FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,uRam2013f6f4);
  FUN_0c224a98(uRam2013f368,0x2ccada80,auStack_38,&UNK_0ca6fcf1,0);
  FUN_0c9b1108(0);
  FUN_0c9b0e0c(0);
  cVar1 = cRam2013f439;
  if ((char)sRam2013f6f8 != cRam2013f438) {
    sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,cRam2013f438);
    FUN_0c981584(0x16,2,0);
  }
  if (cVar1 == sRam2013f6f8._1_1_) {
    if (iRam2013f8bc < 0) {
      return;
    }
  }
  else {
    sRam2013f6f8 = CONCAT11(cVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
    if (iRam2013f8bc < 0) goto LAB_0c9b1758;
  }
  uVar4 = 0x2cb96a90;
  if ((char)sRam2013f6f8 == '\0') {
    uVar5 = 0x2cb96a90;
  }
  else {
    uVar5 = 0x2cbab0a0;
  }
  if (sRam2013f6f8._1_1_ != '\0') {
    uVar4 = 0x2cbab0a0;
  }
  sVar3 = sRam2013f6f8;
  if (sRam2013f6f8 != 0) {
    sVar3 = 1;
  }
  auStack_38[0] = (undefined1)sVar3;
  FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar5,uVar4);
  FUN_0c1101a4(iRam2013f8bc,0x906,auStack_38);
LAB_0c9b1758:
  if (sRam2013f6f8._1_1_ != cVar1) {
    sRam2013f6f8 = CONCAT11(cVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
  }
  return;
}


