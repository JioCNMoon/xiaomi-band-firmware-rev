// FUN_0c45ebc8 @ 0xc45ebc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45ebc8(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = FUN_0c131664(0);
  if ((lRam20110b70 != 0) &&
     ((int)(uint)((uint)(lVar2 - lRam20110b70) < 2) <=
      (int)((ulonglong)(lVar2 - lRam20110b70) >> 0x20))) {
    FUN_0c9e43b4(0x2cb9adc0);
  }
  lRam20110b70 = 0;
  func_0x0c4c8980(0x20110af0,0,0x40);
  iVar1 = iRam20110b44;
  uRam20110a28 = 0;
  *_FUN_0c45eca8 = 0;
  uRam20110a18 = 0;
  uRam20110a14 = 0;
  if (iVar1 != 0) {
    func_0x0c4c8c08();
    iRam20110b44 = 0;
  }
  if (iRam20110b48 != 0) {
    func_0x0c4c8c08();
    iRam20110b48 = 0;
  }
  if (iRam20110b40 != 0) {
    func_0x0c4c8c08();
    iRam20110b40 = 0;
  }
  if (iRam20110b30 != 0) {
    FUN_0c98151c();
    iRam20110b30 = 0;
  }
  iVar1 = FUN_0c45b154();
  if (iVar1 == 0) {
    if (iRam20110a2c != 0) {
      FUN_0c98151c();
      iRam20110a2c = 0;
    }
    if (iRam20110a24 != 0) {
      FUN_0c9e5108();
      iRam20110a24 = 0;
    }
    if (iRam20110b34 != 0) {
      FUN_0c98151c();
      iRam20110b34 = 0;
    }
  }
  return;
}


