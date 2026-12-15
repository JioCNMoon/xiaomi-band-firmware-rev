// FUN_0c34984c @ 0xc34984c  (thumb)

int FUN_0c34984c(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c367338(7);
  if (iVar1 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfc784,0x2cd9fdd0,param_2,param_3);
  }
  FUN_0ca4584c(0x20101dec);
  if (cRam20101e08 == '\x04') {
    if ((bRam20101cb8 == param_2) && (bRam20101cb9 == param_3)) {
      iVar1 = 0;
    }
    else {
      iVar1 = FUN_0c35e708(0,param_2,param_3);
      if (iVar1 == 0) {
        bRam20101cb8 = (byte)param_2;
        bRam20101cb9 = (byte)param_3;
      }
    }
    iVar2 = FUN_0c367338(6);
  }
  else {
    iVar1 = 2;
    iVar2 = FUN_0c367338(6);
  }
  if (iVar2 == 0) {
    FUN_0ca458a8(0x20101dec);
    return iVar1;
  }
  FUN_0ca4ef40(6,0,0x2cbfc7b4,bRam20101cb8,bRam20101cb9);
  FUN_0ca458a8(0x20101dec);
  return iVar1;
}


