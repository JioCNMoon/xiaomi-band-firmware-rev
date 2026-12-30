// FUN_0c2420e4 @ 0xc2420e4  (thumb)

void FUN_0c2420e4(void)

{
  undefined4 in_r3;
  
  FUN_0c06b0e8(6,0x2c6a99dc,0x2c6a995f,0x2c6abb71,in_r3);
  if (iRam200cc054 != 0) {
    dateMonthLow();
    iRam200cc054 = 0;
    bg_img_opa(0x2201,3,1);
  }
  return;
}


