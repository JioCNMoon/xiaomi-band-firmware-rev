// FUN_0cae70f8 @ 0xcae70f8  (thumb)

int FUN_0cae70f8(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (iRam2013ea58 == 0) {
    FUN_0caed17c(2,0xffffffff,0xdbf,0,param_4);
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_0caed064();
    iVar1 = iRam2013ea58;
    *(undefined1 *)(iRam2013ea58 + 0x679) = param_1;
    if (iVar2 != 0) {
      FUN_0caed17c(2,iVar2,0xdc3,iVar1,param_4);
    }
  }
  return iVar2;
}


