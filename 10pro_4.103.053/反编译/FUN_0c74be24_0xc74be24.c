// FUN_0c74be24 @ 0xc74be24  (thumb)

void FUN_0c74be24(void)

{
  undefined4 *puVar1;
  
  if (iRam2010d240 != 0) {
    puVar1 = (undefined4 *)(iRam2010d240 + 0x94);
    *(undefined1 *)(iRam2010d240 + 0x9c) = 0;
    FUN_0c736b2c(*puVar1);
    if (iRam2010d240 != 0) {
      func_0x0c596b38();
    }
    iRam2010d240 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda0cc,0x2cc8786c,0x2cc52434);
  return;
}


