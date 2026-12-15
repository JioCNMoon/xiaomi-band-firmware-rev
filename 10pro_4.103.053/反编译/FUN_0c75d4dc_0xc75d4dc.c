// FUN_0c75d4dc @ 0xc75d4dc  (thumb)

void FUN_0c75d4dc(void)

{
  FUN_0ca4ef40(6,0,0x2cc8a058,0x2cc87ddc,0x2cddb2fc);
  if (iRam2010d848 != 0) {
    if (*(int *)(iRam2010d848 + 0x1c) != 0) {
      FUN_0c88e50c();
    }
    FUN_0c739d9c(*(undefined4 *)(iRam2010d848 + 0x20));
    if ((*(int *)(iRam2010d848 + 4) == 0) || (func_0x0c5972e8(), iRam2010d848 != 0)) {
      func_0x0c596b38(iRam2010d848);
    }
    iRam2010d848 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb2fc,0x2cc8a078,0x2cc52434);
  return;
}


