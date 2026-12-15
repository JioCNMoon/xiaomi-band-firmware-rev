// FUN_0c69a248 @ 0xc69a248  (thumb)

void FUN_0c69a248(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (iRam20108b40 == 0) {
    uStack_1c = uRam2cdcf0e4;
    uStack_18 = uRam2cdcf0e8;
    uStack_14 = uRam2cdcf0ec;
    iVar1 = FUN_0c5f5674(&uStack_1c,0);
    if (iVar1 != 0) {
      iRam20108b40 = iVar1;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc64cd8,0x2cc65e90,0x2cdcf0d4);
  }
  return;
}


