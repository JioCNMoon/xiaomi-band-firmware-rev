// FUN_0c9b2494 @ 0xc9b2494  (thumb)

void FUN_0c9b2494(uint param_1)

{
  uint uVar1;
  undefined1 auStack_38 [32];
  
  if (iRam2013f604 == 0) {
    if (bRam2013f3c8 == param_1) {
      return;
    }
  }
  else {
    iRam2013f604 = 0;
    FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,0);
    FUN_0c224a98(uRam2013f368,0x2ccada60,auStack_38,&UNK_0ca6fcf1,0);
    if (bRam2013f3c8 == param_1) {
      FUN_0c9b0e0c(0);
      return;
    }
  }
  uVar1 = param_1;
  if (param_1 != 0) {
    uVar1 = 1;
  }
  bRam2013f3c8 = (byte)param_1;
  uRam2013f424 = (undefined1)uVar1;
  FUN_0c12a8bc(auStack_38,0x20,0x2cb991f0,param_1);
  FUN_0c224a98(uRam2013f368,0x2ccadc88,auStack_38,&UNK_0ca6fcf1,0);
  FUN_0c9b0e0c(1);
  return;
}


