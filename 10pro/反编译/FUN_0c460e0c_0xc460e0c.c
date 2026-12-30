// FUN_0c460e0c @ 0xc460e0c  (thumb)

void FUN_0c460e0c(void)

{
  int iVar1;
  
  if ((((iRam20110c18 == 0) || (iRam20110c14 == 0)) || (iRam20110c0c == 0)) ||
     ((iRam20110c1c == 0 || (iRam20110c10 == 0)))) {
    if ((iRam20110c98 != 0) && (iVar1 = FUN_0c9dca9c(), iVar1 != 0)) {
      FUN_0c130d20(3,0x2cb9c0bc,0x2cb9bfcc,0x2cd20f70);
      return;
    }
  }
  else {
    iVar1 = func_0x0c4c8fb0();
    if (((iVar1 != 0) && (iVar1 = func_0x0c4c8fb0(iRam20110c14), iVar1 != 0)) &&
       ((iVar1 = func_0x0c4c8fb0(iRam20110c0c), iVar1 != 0 &&
        ((iVar1 = func_0x0c4c8fb0(iRam20110c1c), iVar1 != 0 &&
         (iVar1 = func_0x0c4c8fb0(iRam20110c10), iVar1 != 0)))))) {
      FUN_0c460af0();
      FUN_0c130d20(6,0x2cb9c0e4,0x2cb9bfcc,0x2cd20f70);
    }
  }
  return;
}


