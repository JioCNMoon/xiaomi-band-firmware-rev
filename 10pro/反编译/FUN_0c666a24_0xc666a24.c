// FUN_0c666a24 @ 0xc666a24  (thumb)

void FUN_0c666a24(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  if ((cRam20127fe8 != '\x03') ||
     (psVar2 = (short *)FUN_0c660abc(0x20128360), psVar2 == (short *)0x0)) {
    return;
  }
  sRam2012806e = psVar2[4];
  sVar1 = *psVar2;
  if (sVar1 == 0x510) {
    cRam2012839d = cRam2012839d + '\x01';
    FUN_0c66899c(cRam2012839d,auStack_18);
    FUN_0c66987c(1,1,8,auStack_18);
  }
  else {
    if (sVar1 == 0x511) {
      iVar3 = FUN_0c665a28();
    }
    else {
      if (sVar1 != 0x50f) goto LAB_0c666a6e;
      iVar3 = FUN_0c666854((char)sRam2012806e);
    }
    if (iVar3 == 0) {
      return;
    }
  }
LAB_0c666a6e:
  FUN_0c6608d8(psVar2);
  return;
}


