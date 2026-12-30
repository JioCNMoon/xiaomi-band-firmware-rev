// FUN_0c5e44bc @ 0xc5e44bc  (thumb)

void FUN_0c5e44bc(void)

{
  int iVar1;
  
  iVar1 = FUN_0c5e14b0();
  if (iVar1 != 4) {
    FUN_0c130d20(4,0x2cbf8e9c,0x2cbf71b0,0x2cd42fbc);
    return;
  }
  if (iRam20124498 != -1) {
    if ((-1 < iRam20124494) && (0 < iRam20124498)) {
      iVar1 = (int)(((float)(longlong)iRam20124494 * 100.0) / (float)(longlong)iRam20124498);
      if (99 < iVar1) {
        iVar1 = 100;
      }
      func_0x0c4c7ef0(uRam20124404,iVar1);
      return;
    }
    return;
  }
  func_0x0c4c7ef0(uRam20124404,0);
  return;
}


