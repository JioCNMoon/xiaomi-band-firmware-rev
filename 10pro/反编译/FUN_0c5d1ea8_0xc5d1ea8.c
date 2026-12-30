// FUN_0c5d1ea8 @ 0xc5d1ea8  (thumb)

void FUN_0c5d1ea8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if (param_2 != 0x16) {
      if (param_2 == 0x12) {
        uVar1 = (**(code **)(iRam200eb688 + 0xc))();
        FUN_0c5d459c(uVar1,0);
      }
      return;
    }
    uRam2012215c = 0;
    uVar1 = 0x2cb96a90;
  }
  else {
    FUN_0c7a0608(&UNK_0c691d01,0);
    uRam2012215c = 1;
    uVar1 = 0x2cbab0a0;
  }
  FUN_0c130d20(6,0x2cbf5300,0x2cbb23e4,0x2cd419f0,uVar1);
  FUN_0c981584(0x430005,uRam2012215c,1);
  return;
}


