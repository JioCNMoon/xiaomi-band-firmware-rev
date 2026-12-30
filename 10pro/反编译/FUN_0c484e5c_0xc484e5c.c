// FUN_0c484e5c @ 0xc484e5c  (thumb)

void FUN_0c484e5c(void)

{
  int iVar1;
  
  if (iRam20111700 != 0) {
    iVar1 = FUN_0c9b2f3c();
    if (iVar1 == 2) {
      iVar1 = FUN_0c9a12d0(*(undefined4 *)(iRam20111700 + 8));
      if (iVar1 != 0) {
        FUN_0c9a31d0(*(undefined4 *)(iRam20111700 + 8),0,1);
      }
    }
    else {
      iVar1 = FUN_0c9a12d0(*(undefined4 *)(iRam20111700 + 8));
      if (iVar1 != 0) {
        FUN_0c9a31d0(*(undefined4 *)(iRam20111700 + 8),0);
      }
      circlularInOut(0x2cba6410,0xc);
    }
    return;
  }
  FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd2395c,0x2cba5fa4);
  return;
}


