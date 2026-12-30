// FUN_0c45ebfc @ 0xc45ebfc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c45ebfc(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  
  func_0x0c4c8980(0x20110af0,0);
  iVar1 = *unaff_r5;
  uRam20110a28 = (undefined1)unaff_r4;
  *_FUN_0c45eca8 = uRam20110a28;
  iRam20110a14 = unaff_r4;
  iRam20110a18 = unaff_r4;
  if (iVar1 != 0) {
    func_0x0c4c8c08();
    *unaff_r5 = unaff_r4;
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


