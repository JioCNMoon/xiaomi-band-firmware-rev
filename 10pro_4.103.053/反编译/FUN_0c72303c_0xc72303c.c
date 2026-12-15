// FUN_0c72303c @ 0xc72303c  (thumb)

void FUN_0c72303c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (iRam2010bf0c == 0) {
    uStack_24 = uRam2cdd7608;
    uStack_20 = uRam2cdd760c;
    uStack_1c = uRam2cdd7610;
    uRam2010bf00 = param_1;
    uRam2010bf04 = param_2;
    uRam2010bf08 = param_3;
    iRam2010bf0c = FUN_0c5f5674(&uStack_24,0x2010bf00);
    if (iRam2010bf0c == 0) {
      FUN_0ca4ef40(3,0,0x2cc6f564,0x2cc7fff4,0x2cdd75f8);
    }
  }
  return;
}


