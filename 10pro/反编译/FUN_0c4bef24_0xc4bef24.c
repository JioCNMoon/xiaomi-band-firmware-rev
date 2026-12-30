// FUN_0c4bef24 @ 0xc4bef24  (thumb)

void FUN_0c4bef24(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = 0;
  if (iRam200d4900 < 0) {
    uStack_24 = 0;
    iRam200d4900 = FUN_0c22965c(0x2cd27ecc,0,&uStack_24,1,0);
    if (iRam200d4900 < 0) {
      FUN_0c130d20(3,0x2cbb1a40,0x2cb7aa24,0x2cd26d28);
      return;
    }
  }
  uStack_1c = CONCAT22(uStack_1c._2_2_,(short)param_2);
  uStack_20 = param_1;
  FUN_0c130d20(6,0x2cbb1a6c,0x2cb7aa24,0x2cd26d28,param_1,param_2);
  FUN_0c2297a0(iRam200d4900,&uStack_20,uRam2cd27ed0);
  return;
}


