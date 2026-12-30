// FUN_0c03bacc @ 0xc03bacc  (thumb)

undefined4 FUN_0c03bacc(void)

{
  int extraout_r1;
  int iVar1;
  short sVar2;
  int iVar3;
  
  if ((iRam200b11d0 != 0) && (iRam200afb14 == 0)) {
    sVar2 = *(short *)(iRam200b11d0 + 0x20);
    iVar3 = (int)sVar2;
    iVar1 = iRam200b11d0;
    if (0x7e < iVar3) {
      FUN_0c064b8a(0x2c5d8e4a,0xf1);
      sVar2 = (short)iVar3;
      iVar1 = extraout_r1;
    }
    *(short *)(iVar1 + 0x20) = sVar2 + 1;
  }
  return 0;
}


