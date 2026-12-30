// FUN_0c4443e8 @ 0xc4443e8  (thumb)

void FUN_0c4443e8(void)

{
  int iVar1;
  undefined4 uStack_20;
  
  if (iRam2010fe60 == 0) {
    FUN_0c130d20(3,0x2cb96c18,0x2cc853e0,0x2cd1edb0);
    return;
  }
  iVar1 = FUN_0c442e90();
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_0c63ffd4();
  if (iVar1 != 0) {
    func_0x0c4c8cb8(iRam2010fe60,0xff873d,0);
    func_0x0c4c83f8(iRam2010fe60,0xff,0);
    return;
  }
  uStack_20 = uStack_20 & 0xff000000;
  func_0x0c4c8cb8(iRam2010fe60,uStack_20,0);
  return;
}


