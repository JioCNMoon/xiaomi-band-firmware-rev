// FUN_0c74c788 @ 0xc74c788  (thumb)

void FUN_0c74c788(void)

{
  undefined4 *puVar1;
  
  if (iRam2010d244 != 0) {
    puVar1 = (undefined4 *)(iRam2010d244 + 4);
    *(undefined1 *)(iRam2010d244 + 0x78) = 0;
    FUN_0c88e50c(*puVar1);
    FUN_0c736b2c(*(undefined4 *)(iRam2010d244 + 0x70));
    if (iRam2010d244 != 0) {
      func_0x0c596b38();
    }
    iRam2010d244 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda1dc,0x2cc878a8,0x2cc52434);
  return;
}


