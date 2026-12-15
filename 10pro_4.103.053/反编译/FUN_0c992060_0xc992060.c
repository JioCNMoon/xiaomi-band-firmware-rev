// FUN_0c992060 @ 0xc992060  (thumb)

int FUN_0c992060(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if ((iRam2011def0 == 0) && (iVar1 = FUN_0c98fa6c(), iVar1 != 0)) {
    FUN_0c98f9e0();
    return iVar1;
  }
  if ((uRam2011db38 >> 8 != 0x10) && (cRam2011e19f != ' ')) {
    if (uRam2011db38 >> 8 == 2) {
      if ((1 < uRam2011e1ac - 0x11) && ((uRam2011e1ac & 0xf0) != 0xd0)) {
        if (iRam2011def0 != 0) {
          return 0x3a;
        }
        FUN_0c98f9e0();
        return 0x3a;
      }
    }
    else if (iRam2011def0 != 0) {
      return 0x3a;
    }
  }
  bRam2011db05 = bRam2011db05 | 8;
  FUN_0c991e24();
  iVar1 = FUN_0c994df8(0x8002);
  if (iVar1 == 0) {
    FUN_0c98f994();
    iVar1 = FUN_0c9913d0(uRam2011defd,uRam2011defe,param_1,0x2011defc,param_4);
    FUN_0c98f9e0();
    bRam2011db05 = bRam2011db05 & 0xf7;
    if (iVar1 == 0) goto LAB_0c99211a;
  }
  else {
    iVar1 = 0xff;
    bRam2011db05 = bRam2011db05 & 0xf7;
  }
  iVar2 = FUN_0c994f84();
  if ((iVar2 != 1) || ((uRam2011e1ac & 0xf0) != 0xd0)) {
    if (uRam2011e1ac != 1) {
      return iVar1;
    }
    if (sRam2011e1ae != 0x10) {
      return iVar1;
    }
  }
LAB_0c99211a:
  iVar2 = FUN_0c994d6c(0x2011e070,300,&UNK_0c992271,0);
  if (iVar2 != 0xd) {
    FUN_0c994c80();
    iVar1 = 0xff;
  }
  return iVar1;
}


