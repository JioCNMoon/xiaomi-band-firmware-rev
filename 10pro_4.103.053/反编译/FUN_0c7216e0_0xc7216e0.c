// FUN_0c7216e0 @ 0xc7216e0  (thumb)

void FUN_0c7216e0(void)

{
  undefined4 unaff_r4;
  
  FUN_0ca4ef40(6,0,0x2cc7fec4,0x2cc7e328,0x2cdd7524);
  if (cRam2010bedc == '\0') {
    cRam2010bedc = '\x01';
    if (iRam2010bee8 != 0) {
      (**(code **)(iRam2010bee8 + 0x10))(iRam2010bee8,uRam2010bee4);
    }
    func_0x0c596d60(0xc721129,0);
    if (cRam2010bed4 == '\0') {
      cRam2010bed4 = 1;
      FUN_0ca4ef40(6,0,0x2ccc50f8,0x2cc8ce00,0x2cdfb68c,0x2cc7e328,unaff_r4);
      uRam20116ec8 = 0;
      uRam20116ecc = 0;
      return;
    }
  }
  return;
}


