// FUN_0c9b14b4 @ 0xc9b14b4  (thumb)

void FUN_0c9b14b4(void)

{
  char cVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_19 [5];
  
  cRam2013f51e = cRam2013f43a;
  if ((cRam2013f43a != '\0') && (iVar3 = iRam2013f44c, iRam2013f44c != 0x2013f448)) {
    do {
      if (*(char *)(iVar3 + 0x11) != '\0') {
        cRam2013f51e = *(char *)(iVar3 + 0x11) == '\x01';
      }
      iVar3 = *(int *)(iVar3 + 4);
    } while (iVar3 != 0x2013f448);
  }
  uVar5 = 0x2cbab0a0;
  if ((char)uRam2013f438 == '\0') {
    uVar4 = 0x2cb96a90;
  }
  else {
    uVar4 = 0x2cbab0a0;
  }
  if ((uRam2013f438 & 0xff00) == 0) {
    uVar6 = 0x2cb96a90;
  }
  else {
    uVar6 = 0x2cbab0a0;
  }
  if (cRam2013f51e == '\0') {
    uVar5 = 0x2cb96a90;
  }
  uRam2013f51c = uRam2013f438;
  FUN_0c130d20(6,0x2ccad9b0,0x2ccad3b4,0x2cdbbe0c,uVar4,uVar6,uVar5);
  cVar1 = uRam2013f438._1_1_;
  if ((char)sRam2013f6f8 != (char)uRam2013f438) {
    sRam2013f6f8 = CONCAT11(sRam2013f6f8._1_1_,(char)uRam2013f438);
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
    if (iRam2013f8bc < 0) goto LAB_0c9b1590;
  }
  uVar4 = 0x2cbab0a0;
  if ((char)sRam2013f6f8 == '\0') {
    uVar6 = 0x2cb96a90;
  }
  else {
    uVar6 = 0x2cbab0a0;
  }
  if (sRam2013f6f8._1_1_ == '\0') {
    uVar4 = 0x2cb96a90;
  }
  sVar2 = sRam2013f6f8;
  if (sRam2013f6f8 != 0) {
    sVar2 = 1;
  }
  auStack_19[0] = (undefined1)sVar2;
  FUN_0c130d20(6,0x2ccada04,0x2ccad3b4,0x2cdbbdf4,uVar6,uVar4,uVar5);
  FUN_0c1101a4(iRam2013f8bc,0x906,auStack_19);
LAB_0c9b1590:
  if (sRam2013f6f8._1_1_ != cVar1) {
    sRam2013f6f8 = CONCAT11(cVar1,(char)sRam2013f6f8);
    FUN_0c981584(0x16,3,0);
  }
  return;
}


