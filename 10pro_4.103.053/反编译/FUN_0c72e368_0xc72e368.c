// FUN_0c72e368 @ 0xc72e368  (thumb)

undefined4 FUN_0c72e368(void)

{
  undefined4 uVar1;
  uint uVar2;
  byte abStack_18 [12];
  
  FUN_0ca4ef40(6,0,0x2cc83814,0x2cc87ddc,0x2cdd8558);
  if (iRam2010c940 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uRam2010c932 = 1;
    FUN_0c9005fc(abStack_18,0xf);
    uVar2 = (uint)abStack_18[0];
    if (uVar2 == 1) {
      bRam2010c91c = abStack_18[0];
      uRam200df850 = uVar2;
      if (iRam2010c920 == 0) {
        iRam2010c920 = FUN_0ca57fd4(0x60);
        if (iRam2010c920 == 0) {
          FUN_0ca4ef40(3,0,0x2cbcb630,0x2cc87ddc,0x2cdd8538);
        }
        else {
          uVar1 = FUN_0c9012d4();
          FUN_0c2809d0(uVar1,iRam2010c920);
          FUN_0c280bc0(iRam2010c920,&UNK_0c72e59d,1000,0,0);
        }
      }
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_0c34ad3c(iRam2010c940,0x10);
    }
  }
  return uVar1;
}


