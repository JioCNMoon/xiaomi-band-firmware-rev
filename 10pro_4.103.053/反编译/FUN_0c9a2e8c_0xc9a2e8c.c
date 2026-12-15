// FUN_0c9a2e8c @ 0xc9a2e8c  (thumb)

void FUN_0c9a2e8c(void)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  undefined1 auStack_18 [8];
  
  if ((cRam2011eb54 != '\x03') ||
     (psVar2 = (short *)FUN_0c99ce64(0x2011eecc), psVar2 == (short *)0x0)) {
    return;
  }
  sRam2011ebda = psVar2[4];
  sVar1 = *psVar2;
  if (sVar1 == 0x510) {
    cRam2011ef09 = cRam2011ef09 + '\x01';
    FUN_0c9a4e6c(cRam2011ef09,auStack_18);
    FUN_0c9a5d50(1,1,8,auStack_18);
  }
  else {
    if (sVar1 == 0x511) {
      iVar3 = FUN_0c9a1e84();
    }
    else {
      if (sVar1 != 0x50f) goto LAB_0c9a2ed6;
      iVar3 = FUN_0c9a2cbc((char)sRam2011ebda);
    }
    if (iVar3 == 0) {
      return;
    }
  }
LAB_0c9a2ed6:
  FUN_0c99cc54(psVar2);
  return;
}


