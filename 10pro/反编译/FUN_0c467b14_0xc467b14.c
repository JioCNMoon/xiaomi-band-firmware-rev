// FUN_0c467b14 @ 0xc467b14  (thumb)

void FUN_0c467b14(void)

{
  int iVar1;
  
  iVar1 = FUN_0c44c0e4();
  if (iVar1 != 0) {
    FUN_0c44c180(0);
  }
  if ((iRam20110ee8 == 0) || (iVar1 = FUN_0c9daefc(), iVar1 == 0)) {
    if (iRam20110ef4 == 0) {
      return;
    }
    func_0x0c4c8a30();
    iRam20110ee8 = 0;
    uRam20110ed0 = 0;
    FUN_0c467424(iRam20110ef4);
  }
  else {
    BuffRes(iRam20110ee8);
    if ((iRam20110eec != 0) && (iVar1 = func_0x0c4c81c0(iRam20110eec,1), iVar1 != 0)) {
      func_0x0c4c91b0(iRam20110eec,1);
    }
  }
  iVar1 = AidTimeError();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb9c264,0x2cb9d7e0,0x2cd21760,0x2cbcd084);
  }
  else if (0xfffffe20 < *(uint *)(iVar1 + 0x20)) {
    FUN_0c402704();
    return;
  }
  return;
}


