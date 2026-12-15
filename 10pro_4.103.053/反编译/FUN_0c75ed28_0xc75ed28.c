// FUN_0c75ed28 @ 0xc75ed28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c75ed28(void)

{
  undefined4 uVar1;
  code *unaff_r11;
  
  (*unaff_r11)();
  uVar1 = _FUN_0c75ed80;
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc87ddc,_FUN_0c75ed80);
  if (iRam2010d8bc != 0) {
    FUN_0c73a070(*(undefined4 *)(iRam2010d8bc + 0x14));
    if (iRam2010d8bc != 0) {
      func_0x0c596b38();
    }
    iRam2010d8bc = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar1,0x2cc8a448,0x2cc52434);
  return;
}


