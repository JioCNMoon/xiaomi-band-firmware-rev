// FUN_0c571ee0 @ 0xc571ee0  (thumb)

void FUN_0c571ee0(void)

{
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uRam2011d210 = 0;
  (*pcRam200eb69c)(0x30001);
  if (iRam2011d1cc == 1) {
    lRam2011d200 = FUN_0c9e4aec();
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    lRam2011d208 = lRam2011d200 - CONCAT44(uRam2011d1fc,uRam2011d1f8);
    uStack_30 = 7;
    FUN_0c9e447c(0x20,(int)((ulonglong)lRam2011d200 >> 0x20),uRam2011d1d8,uRam2011d1dc,
                 (int)lRam2011d208,&uStack_30,6);
    return;
  }
  if (iRam2011d1cc != 2) {
    return;
  }
  lRam2011d1e8 = FUN_0c9e4aec();
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  lRam2011d1f0 = lRam2011d1e8 - CONCAT44(uRam2011d1e4,uRam2011d1e0);
  uStack_30 = 8;
  FUN_0c9e447c(0x20,(int)((ulonglong)lRam2011d1e8 >> 0x20),uRam2011d1d0,uRam2011d1d4,
               (int)lRam2011d1f0,&uStack_30,6);
  return;
}


