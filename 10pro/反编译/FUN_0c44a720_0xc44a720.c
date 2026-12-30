// FUN_0c44a720 @ 0xc44a720  (thumb)

int FUN_0c44a720(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = iRam2011005c;
  if (iRam2011005c != 0) {
    iVar1 = OUT_LEFT_BOTTOM(iRam2011005c);
    if (iVar1 == 0) {
      FUN_0c130d20(4,0x2cb982c4,0x2cb98d18,0x2cd1f514);
    }
    else {
      iVar2 = FUN_0c99fb40(iVar2,0xf,iVar1);
      if (iVar2 == 1) {
        return iVar1;
      }
      FUN_0c3f6b34(iVar1);
    }
  }
  return 0;
}


