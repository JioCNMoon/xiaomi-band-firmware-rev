// FUN_0c4e2928 @ 0xc4e2928  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4e2928(void)

{
  longlong lVar1;
  
  uRam20114c3c = 0;
  func_0x0c4c9520(0x20114c1c,0,0x20);
  FUN_0c4e1d20();
  uRam20114c44 = 0;
  if (iRam20114c40 != 0) {
    FUN_0c130d20(6,0x2cbbaf48,0x2cbb0238,_FUN_0c4e29a4);
    func_0x0c4c8c08(iRam20114c40);
    iRam20114c40 = 0;
  }
  lVar1 = FUN_0c131664(0);
  if ((iRam20114c48 != 0 || iRam20114c4c != 0) &&
     (lVar1 = lVar1 - CONCAT44(iRam20114c4c,iRam20114c48),
     (int)(uint)((uint)lVar1 < 2) <= (int)((ulonglong)lVar1 >> 0x20))) {
    FUN_0c9e43b4(0x2cbbaf5c);
    return;
  }
  return;
}


