// FUN_0c992164 @ 0xc992164  (thumb)

void FUN_0c992164(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0c9913bc(1);
  bRam2011def8 = bRam2011def8 + 1;
  if (3 < bRam2011def8) {
    uRam2011db7c = 0;
    return;
  }
  iVar2 = 2;
  do {
    iVar1 = FUN_0c994df8(0x8001);
    if ((iVar1 != 0) || (iVar1 = FUN_0c98fa6c(), iVar1 != 0)) {
      return;
    }
    if ((uRam2011db38 >> 8 == 0x10) || (cRam2011e19f == ' ')) {
LAB_0c9921b2:
      bRam2011db05 = bRam2011db05 | 8;
      FUN_0c991e24();
      iVar1 = FUN_0c994df8(0x8002);
      if (iVar1 != 0) {
        bRam2011db05 = bRam2011db05 & 0xf7;
        uRam2011db7c = 0;
        return;
      }
      FUN_0c98f994();
      iVar1 = FUN_0c9913d0(uRam2011defd,uRam2011defe,1);
      FUN_0c98f9e0();
      bRam2011db05 = bRam2011db05 & 0xf7;
      if (iVar1 != 0) {
        uRam2011db7c = 0;
        return;
      }
      iVar1 = FUN_0c994d6c(0x2011e070,300,&UNK_0c992271,0);
      if (iVar1 != 0xd) {
        FUN_0c994c80();
        uRam2011db7c = 0;
        return;
      }
    }
    else if (uRam2011db38 >> 8 == 2) {
      if ((uRam2011e1ac - 0x11 < 2) || ((uRam2011e1ac & 0xf0) == 0xd0)) goto LAB_0c9921b2;
    }
    else if (iRam2011def0 == 0) goto LAB_0c9921b2;
    if (iVar2 == 1) {
      uRam2011db7c = 0;
      return;
    }
    iVar2 = 1;
  } while( true );
}


