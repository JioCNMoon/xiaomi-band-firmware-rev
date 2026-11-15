// FUN_0c028296 @ 0xc028296  (FUN_0c3a2658)

void FUN_0c028296(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint extraout_r1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0c027fa0();
  FUN_0c027fa0(0);
  uStack_24 = extraout_r1;
  uStack_20 = param_3;
  do {
    iVar1 = func_0x0c0291c4();
  } while ((uint)(iVar1 - iRam200b278c) < 0x1333);
  func_0x0c023edc(0x3044,(int)&uStack_24 + 2);
  uStack_24 = uStack_24 & 0xff3fffff | 0x800000;
  func_0x0c023f8c(0x3044);
  func_0x0c0291dc(0x10);
  kBj(1);
  return;
}


