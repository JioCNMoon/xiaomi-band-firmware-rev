// FUN_0c22f2c4 @ 0xc22f2c4  (thumb)

void FUN_0c22f2c4(void)

{
  undefined4 in_r3;
  
  if (iRam200cb940 != 0) {
    FUN_0c1d8698();
    iRam200cb940 = 0;
  }
  dateDayLow(0x2c6d53ef);
  FUN_0c3dca68(0x140000,300);
  FUN_0c06b0e8(6,0x2c6a1a57,0x2c6b1b91,0x2c6a46de,in_r3);
  uRam200cbae4 = bg_grad_stop(0x1f,&UNK_0c2af199,0);
  return;
}


