// FUN_0c685170 @ 0xc685170  (thumb)

void FUN_0c685170(void)

{
  undefined4 in_r3;
  
  if (iRam2010819c < 1) {
    iRam201081a0 = FUN_0c8ee498(0x2ce06864,0xc684fe1,0,iRam2010819c,in_r3);
    if (iRam201081a0 != 0) {
      iRam2010819c = 1;
      return;
    }
  }
  else {
    iRam2010819c = iRam2010819c + 1;
  }
  return;
}


