// FUN_0c4bef26 @ 0xc4bef26  (thumb)

void FUN_0c4bef26(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_c = 0;
  uStack_8 = 0;
  if (iRam200d4900 < 0) {
    uStack_10 = 0;
    iRam200d4900 = FUN_0c22965c(0x2cd27ecc,0,&uStack_10,1,0);
    if (iRam200d4900 < 0) {
      FUN_0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
      return;
    }
  }
  uStack_8 = CONCAT22(uStack_8._2_2_,(short)param_2);
  uStack_c = param_1;
  FUN_0c130d20(6,0x2cbb1a6c,0x2cb7aa24,0x2cd26d28,param_1,param_2);
  FUN_0c2297a0(iRam200d4900,&uStack_c,uRam2cd27ed0);
  return;
}


