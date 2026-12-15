// FUN_0c721688 @ 0xc721688  (thumb)

void FUN_0c721688(void)

{
  if (cRam2010bedc != '\0') {
    return;
  }
  cRam2010bedc = 1;
  if (iRam2010bee8 != 0) {
    (**(code **)(iRam2010bee8 + 0x10))(iRam2010bee8,uRam2010bee4);
  }
  func_0x0c596d60(0xc721129,0);
  if (cRam2010bed4 != '\0') {
    return;
  }
  cRam2010bed4 = 1;
  FUN_0ca4ef40(6,0,0x2ccc50f8,0x2cc8ce00,0x2cdfb68c,0x2cc7e328);
  uRam20116ec8 = 0;
  uRam20116ecc = 0;
  return;
}


