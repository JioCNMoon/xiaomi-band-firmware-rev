// FUN_0c44a720 @ 0xc44a720  (FUN_0c3a2658)

int FUN_0c44a720(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam2011005c;
  if (iRam2011005c != 0) {
    iVar1 = FUN_0c3f6aa4(iRam2011005c);
    if (iVar1 == 0) {
      func_0x0c130d20(4,0x2cb982c4,0x2cb98d18,0x2cd1f514);
    }
    else {
      iVar2 = func_0x0c99fb40(iVar2,0xf,iVar1);
      if (iVar2 == 1) {
        return iVar1;
      }
      func_0x0c3f6b34(iVar1);
    }
  }
  return 0;
}


