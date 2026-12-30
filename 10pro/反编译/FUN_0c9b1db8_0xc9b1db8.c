// FUN_0c9b1db8 @ 0xc9b1db8  (thumb)

void FUN_0c9b1db8(void)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  if ((cRam2013f515 != '\0') && (0 < iRam2013f524)) {
    uVar3 = FUN_0c9e4a1c();
    iVar2 = (int)((ulonglong)uVar3 >> 0x20);
    uVar1 = (uint)uVar3;
    if ((int)((iVar2 - iRam2013f704) - (uint)(uVar1 < uRam2013f700)) < 0 ==
        (SBORROW4(iVar2,iRam2013f704) != SBORROW4(iVar2 - iRam2013f704,(uint)(uVar1 < uRam2013f700))
        )) {
      if (cRam2013f431 != '\0') {
        FUN_0c130d20(6,0x2ccadb94,0x2ccad3b4,0x2cdbbbd0,0x2cb44434);
        cRam2013f431 = '\0';
        uRam2013f434 = 0;
        FUN_0c9b1a98();
        FUN_0c981584(0x16,4,0);
      }
    }
    else {
      FUN_0c21bd0c(uRam2013f368);
      FUN_0c223b84(0x2013f708,&UNK_0ca71db9,uRam2013f700 - uVar1,
                   (iRam2013f704 - iVar2) - (uint)(uRam2013f700 < uVar1),0);
    }
  }
  return;
}


